#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0019F598
// Address: 0x19f598 - 0x19f630
void sub_0019F598_0x19f598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F598_0x19f598");
#endif

    switch (ctx->pc) {
        case 0x19f5b0u: goto label_19f5b0;
        case 0x19f5c0u: goto label_19f5c0;
        case 0x19f5e8u: goto label_19f5e8;
        case 0x19f610u: goto label_19f610;
        default: break;
    }

    ctx->pc = 0x19f598u;

    // 0x19f598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f59c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f5a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f5a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f5a8: 0xc067d2e  jal         func_19F4B8
    ctx->pc = 0x19F5A8u;
    SET_GPR_U32(ctx, 31, 0x19F5B0u);
    ctx->pc = 0x19F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5A8u;
    // 0x19f5ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4B8u, 0x19F5A8u, 0x19F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5B0u;
label_19f5b0:
    // 0x19f5b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19f5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5b8: 0xc067cd4  jal         func_19F350
    ctx->pc = 0x19F5B8u;
    SET_GPR_U32(ctx, 31, 0x19F5C0u);
    ctx->pc = 0x19F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5B8u;
    // 0x19f5bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F350u, 0x19F5B8u, 0x19F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5C0u;
label_19f5c0:
    // 0x19f5c0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x19f5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x19f5c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x19f5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x19f5c8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F5C8u;
    {
        const bool branch_taken_0x19f5c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5C8u;
        // 0x19f5cc: 0x20f2823  subu        $a1, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5c8) {
            ctx->pc = 0x19F5ECu;
            goto label_19f5ec;
        }
    }
    ctx->pc = 0x19F5D0u;
    // 0x19f5d0: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x19f5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x19f5d4: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F5D4u;
    {
        const bool branch_taken_0x19f5d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f5d4) {
            ctx->pc = 0x19F5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F5D4u;
            // 0x19f5d8: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F5F0u;
            goto label_19f5f0;
        }
    }
    ctx->pc = 0x19F5DCu;
    // 0x19f5dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19f5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5e0: 0xc067d00  jal         func_19F400
    ctx->pc = 0x19F5E0u;
    SET_GPR_U32(ctx, 31, 0x19F5E8u);
    ctx->pc = 0x19F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5E0u;
    // 0x19f5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F400u, 0x19F5E0u, 0x19F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5E8u;
label_19f5e8:
    // 0x19f5e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f5ec:
    // 0x19f5ec: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x19f5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19f5f0:
    // 0x19f5f0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F5F0u;
    {
        const bool branch_taken_0x19f5f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5F0u;
        // 0x19f5f4: 0x20f3021  addu        $a2, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5f0) {
            ctx->pc = 0x19F614u;
            goto label_19f614;
        }
    }
    ctx->pc = 0x19F5F8u;
    // 0x19f5f8: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x19f5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x19f5fc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F5FCu;
    {
        const bool branch_taken_0x19f5fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5FCu;
        // 0x19f600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5fc) {
            ctx->pc = 0x19F618u;
            goto label_19f618;
        }
    }
    ctx->pc = 0x19F604u;
    // 0x19f604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f608: 0xc067d00  jal         func_19F400
    ctx->pc = 0x19F608u;
    SET_GPR_U32(ctx, 31, 0x19F610u);
    ctx->pc = 0x19F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F608u;
    // 0x19f60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F400u, 0x19F608u, 0x19F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F610u;
label_19f610:
    // 0x19f610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f614:
    // 0x19f614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19f614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19f618:
    // 0x19f618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f620: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f620u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f624: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f628: 0x8067d26  j           func_19F498
    ctx->pc = 0x19F628u;
    ctx->pc = 0x19F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F628u;
    // 0x19f62c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F498u, 0x19F628u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19F630u;
}
