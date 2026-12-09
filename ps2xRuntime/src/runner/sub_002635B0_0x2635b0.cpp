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

// Function: sub_002635B0
// Address: 0x2635b0 - 0x263658
void sub_002635B0_0x2635b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002635B0_0x2635b0");
#endif

    switch (ctx->pc) {
        case 0x2635d0u: goto label_2635d0;
        case 0x2635e0u: goto label_2635e0;
        case 0x2635e4u: goto label_2635e4;
        case 0x2635ecu: goto label_2635ec;
        case 0x2635fcu: goto label_2635fc;
        case 0x263600u: goto label_263600;
        case 0x263608u: goto label_263608;
        case 0x263618u: goto label_263618;
        case 0x26361cu: goto label_26361c;
        case 0x263630u: goto label_263630;
        case 0x263638u: goto label_263638;
        case 0x263640u: goto label_263640;
        case 0x263648u: goto label_263648;
        default: break;
    }

    ctx->pc = 0x2635b0u;

    // 0x2635b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2635b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2635b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2635b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2635b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2635b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2635bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2635bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2635c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2635c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2635c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635c8: 0xc097540  jal         func_25D500
    ctx->pc = 0x2635C8u;
    SET_GPR_U32(ctx, 31, 0x2635D0u);
    ctx->pc = 0x2635CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635C8u;
    // 0x2635cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D500u, 0x2635C8u, 0x2635D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635D0u;
label_2635d0:
    // 0x2635d0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2635D0u;
    {
        const bool branch_taken_0x2635d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2635D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635D0u;
        // 0x2635d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635d0) {
            ctx->pc = 0x263640u;
            goto label_263640;
        }
    }
    ctx->pc = 0x2635D8u;
    // 0x2635d8: 0xc07bb68  jal         func_1EEDA0
    ctx->pc = 0x2635D8u;
    SET_GPR_U32(ctx, 31, 0x2635E0u);
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x2635D8u, 0x2635E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635E0u;
label_2635e0:
    // 0x2635e0: 0xae2200c8  sw          $v0, 0xC8($s1)
    ctx->pc = 0x2635e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 2));
label_2635e4:
    // 0x2635e4: 0xc0975b0  jal         func_25D6C0
    ctx->pc = 0x2635E4u;
    SET_GPR_U32(ctx, 31, 0x2635ECu);
    ctx->pc = 0x2635E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635E4u;
    // 0x2635e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D6C0u, 0x2635E4u, 0x2635ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635ECu;
label_2635ec:
    // 0x2635ec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2635ECu;
    {
        const bool branch_taken_0x2635ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2635F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635ECu;
        // 0x2635f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635ec) {
            ctx->pc = 0x263638u;
            goto label_263638;
        }
    }
    ctx->pc = 0x2635F4u;
    // 0x2635f4: 0xc097428  jal         func_25D0A0
    ctx->pc = 0x2635F4u;
    SET_GPR_U32(ctx, 31, 0x2635FCu);
    ctx->pc = 0x25D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D0A0u, 0x2635F4u, 0x2635FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635FCu;
label_2635fc:
    // 0x2635fc: 0xae2200cc  sw          $v0, 0xCC($s1)
    ctx->pc = 0x2635fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 2));
label_263600:
    // 0x263600: 0xc0975cc  jal         func_25D730
    ctx->pc = 0x263600u;
    SET_GPR_U32(ctx, 31, 0x263608u);
    ctx->pc = 0x263604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263600u;
    // 0x263604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D730u, 0x263600u, 0x263608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263608u;
label_263608:
    // 0x263608: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x263608u;
    {
        const bool branch_taken_0x263608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263608u;
        // 0x26360c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263608) {
            ctx->pc = 0x263630u;
            goto label_263630;
        }
    }
    ctx->pc = 0x263610u;
    // 0x263610: 0xc097444  jal         func_25D110
    ctx->pc = 0x263610u;
    SET_GPR_U32(ctx, 31, 0x263618u);
    ctx->pc = 0x25D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D110u, 0x263610u, 0x263618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263618u;
label_263618:
    // 0x263618: 0xae2200d0  sw          $v0, 0xD0($s1)
    ctx->pc = 0x263618u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 2));
label_26361c:
    // 0x26361c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26361cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263620: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x263620u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263628: 0x3e00008  jr          $ra
    ctx->pc = 0x263628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263628u;
        // 0x26362c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263630u;
label_263630:
    // 0x263630: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x263630u;
    {
        const bool branch_taken_0x263630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263630u;
        // 0x263634: 0xae2000d0  sw          $zero, 0xD0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263630) {
            ctx->pc = 0x26361Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26361c;
        }
    }
    ctx->pc = 0x263638u;
label_263638:
    // 0x263638: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x263638u;
    {
        const bool branch_taken_0x263638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263638u;
        // 0x26363c: 0xae2000cc  sw          $zero, 0xCC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263638) {
            ctx->pc = 0x263600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263600;
        }
    }
    ctx->pc = 0x263640u;
label_263640:
    // 0x263640: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x263640u;
    {
        const bool branch_taken_0x263640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263640u;
        // 0x263644: 0xae2000c8  sw          $zero, 0xC8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263640) {
            ctx->pc = 0x2635E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2635e4;
        }
    }
    ctx->pc = 0x263648u;
label_263648:
    // 0x263648: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x263648u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x26364c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x26364cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x263650: 0x3e00008  jr          $ra
    ctx->pc = 0x263650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263650u;
        // 0x263654: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263658u;
}
