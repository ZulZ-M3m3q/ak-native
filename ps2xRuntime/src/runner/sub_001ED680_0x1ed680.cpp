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

// Function: sub_001ED680
// Address: 0x1ed680 - 0x1ed718
void sub_001ED680_0x1ed680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED680_0x1ed680");
#endif

    switch (ctx->pc) {
        case 0x1ed680u: goto label_1ed680;
        case 0x1ed684u: goto label_1ed684;
        case 0x1ed688u: goto label_1ed688;
        case 0x1ed68cu: goto label_1ed68c;
        case 0x1ed690u: goto label_1ed690;
        case 0x1ed694u: goto label_1ed694;
        case 0x1ed698u: goto label_1ed698;
        case 0x1ed69cu: goto label_1ed69c;
        case 0x1ed6a0u: goto label_1ed6a0;
        case 0x1ed6a4u: goto label_1ed6a4;
        case 0x1ed6a8u: goto label_1ed6a8;
        case 0x1ed6acu: goto label_1ed6ac;
        case 0x1ed6b0u: goto label_1ed6b0;
        case 0x1ed6b4u: goto label_1ed6b4;
        case 0x1ed6b8u: goto label_1ed6b8;
        case 0x1ed6bcu: goto label_1ed6bc;
        case 0x1ed6c0u: goto label_1ed6c0;
        case 0x1ed6c4u: goto label_1ed6c4;
        case 0x1ed6c8u: goto label_1ed6c8;
        case 0x1ed6ccu: goto label_1ed6cc;
        case 0x1ed6d0u: goto label_1ed6d0;
        case 0x1ed6d4u: goto label_1ed6d4;
        case 0x1ed6d8u: goto label_1ed6d8;
        case 0x1ed6dcu: goto label_1ed6dc;
        case 0x1ed6e0u: goto label_1ed6e0;
        case 0x1ed6e4u: goto label_1ed6e4;
        case 0x1ed6e8u: goto label_1ed6e8;
        case 0x1ed6ecu: goto label_1ed6ec;
        case 0x1ed6f0u: goto label_1ed6f0;
        case 0x1ed6f4u: goto label_1ed6f4;
        case 0x1ed6f8u: goto label_1ed6f8;
        case 0x1ed6fcu: goto label_1ed6fc;
        case 0x1ed700u: goto label_1ed700;
        case 0x1ed704u: goto label_1ed704;
        case 0x1ed708u: goto label_1ed708;
        case 0x1ed70cu: goto label_1ed70c;
        case 0x1ed710u: goto label_1ed710;
        case 0x1ed714u: goto label_1ed714;
        default: break;
    }

    ctx->pc = 0x1ed680u;

label_1ed680:
    // 0x1ed680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ed684:
    // 0x1ed684: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ed688:
    // 0x1ed688: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ed688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1ed68c:
    // 0x1ed68c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ed690:
    // 0x1ed690: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ed694:
    // 0x1ed694: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ed694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1ed698:
    // 0x1ed698: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1ed698u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1ed69c:
    // 0x1ed69c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_1ed6a0:
    if (ctx->pc == 0x1ED6A0u) {
        ctx->pc = 0x1ED6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED69Cu;
        // 0x1ed6a0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6A4u;
        goto label_1ed6a4;
    }
    ctx->pc = 0x1ED69Cu;
    {
        const bool branch_taken_0x1ed69c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED69Cu;
        // 0x1ed6a0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed69c) {
            ctx->pc = 0x1ED6C4u;
            goto label_1ed6c4;
        }
    }
    ctx->pc = 0x1ED6A4u;
label_1ed6a4:
    // 0x1ed6a4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1ed6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ed6a8:
    // 0x1ed6a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ed6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ed6ac:
    // 0x1ed6ac: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1ed6acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1ed6b0:
    // 0x1ed6b0: 0x1e0f809  jalr        $t7
label_1ed6b4:
    if (ctx->pc == 0x1ED6B4u) {
        ctx->pc = 0x1ED6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6B0u;
        // 0x1ed6b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6B8u;
        goto label_1ed6b8;
    }
    ctx->pc = 0x1ED6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1ED6B8u);
        ctx->pc = 0x1ED6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6B0u;
        // 0x1ed6b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED6B0u, 0x1ED6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED6B8u;
label_1ed6b8:
    // 0x1ed6b8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1ed6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ed6bc:
    // 0x1ed6bc: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_1ed6c0:
    if (ctx->pc == 0x1ED6C0u) {
        ctx->pc = 0x1ED6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6BCu;
        // 0x1ed6c0: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6C4u;
        goto label_1ed6c4;
    }
    ctx->pc = 0x1ED6BCu;
    {
        const bool branch_taken_0x1ed6bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed6bc) {
            ctx->pc = 0x1ED6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED6BCu;
            // 0x1ed6c0: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed6a8;
        }
    }
    ctx->pc = 0x1ED6C4u;
label_1ed6c4:
    // 0x1ed6c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed6c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed6c8:
    // 0x1ed6c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed6c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ed6cc:
    // 0x1ed6cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ed6ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ed6d0:
    // 0x1ed6d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ed6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ed6d4:
    // 0x1ed6d4: 0x3e00008  jr          $ra
label_1ed6d8:
    if (ctx->pc == 0x1ED6D8u) {
        ctx->pc = 0x1ED6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6D4u;
        // 0x1ed6d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6DCu;
        goto label_1ed6dc;
    }
    ctx->pc = 0x1ED6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6D4u;
        // 0x1ed6d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED6DCu;
label_1ed6dc:
    // 0x1ed6dc: 0xc07c63c  jal         func_1F18F0
label_1ed6e0:
    if (ctx->pc == 0x1ED6E0u) {
        ctx->pc = 0x1ED6E4u;
        goto label_1ed6e4;
    }
    ctx->pc = 0x1ED6DCu;
    SET_GPR_U32(ctx, 31, 0x1ED6E4u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1ED6DCu, 0x1ED6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED6E4u;
label_1ed6e4:
    // 0x1ed6e4: 0xc07c654  jal         func_1F1950
label_1ed6e8:
    if (ctx->pc == 0x1ED6E8u) {
        ctx->pc = 0x1ED6ECu;
        goto label_1ed6ec;
    }
    ctx->pc = 0x1ED6E4u;
    SET_GPR_U32(ctx, 31, 0x1ED6ECu);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1ED6E4u, 0x1ED6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED6ECu;
label_1ed6ec:
    // 0x1ed6ec: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1ed6f0:
    if (ctx->pc == 0x1ED6F0u) {
        ctx->pc = 0x1ED6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6ECu;
        // 0x1ed6f0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED6F4u;
        goto label_1ed6f4;
    }
    ctx->pc = 0x1ED6ECu;
    {
        const bool branch_taken_0x1ed6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6ECu;
        // 0x1ed6f0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6ec) {
            ctx->pc = 0x1ED6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed6bc;
        }
    }
    ctx->pc = 0x1ED6F4u;
label_1ed6f4:
    // 0x1ed6f4: 0x0  nop
    ctx->pc = 0x1ed6f4u;
    // NOP
label_1ed6f8:
    // 0x1ed6f8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ed6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ed6fc:
    // 0x1ed6fc: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
label_1ed700:
    if (ctx->pc == 0x1ED700u) {
        ctx->pc = 0x1ED704u;
        goto label_1ed704;
    }
    ctx->pc = 0x1ED6FCu;
    {
        const bool branch_taken_0x1ed6fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ed6fc) {
            ctx->pc = 0x1ED70Cu;
            goto label_1ed70c;
        }
    }
    ctx->pc = 0x1ED704u;
label_1ed704:
    // 0x1ed704: 0xc07e820  jal         func_1FA080
label_1ed708:
    if (ctx->pc == 0x1ED708u) {
        ctx->pc = 0x1ED70Cu;
        goto label_1ed70c;
    }
    ctx->pc = 0x1ED704u;
    SET_GPR_U32(ctx, 31, 0x1ED70Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED704u, 0x1ED70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED70Cu;
label_1ed70c:
    // 0x1ed70c: 0xc07ae44  jal         func_1EB910
label_1ed710:
    if (ctx->pc == 0x1ED710u) {
        ctx->pc = 0x1ED714u;
        goto label_1ed714;
    }
    ctx->pc = 0x1ED70Cu;
    SET_GPR_U32(ctx, 31, 0x1ED714u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1ED70Cu, 0x1ED714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED714u;
label_1ed714:
    // 0x1ed714: 0x0  nop
    ctx->pc = 0x1ed714u;
    // NOP
    ctx->pc = 0x1ed718u;
}
