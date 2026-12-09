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

// Function: sub_001C25E0
// Address: 0x1c25e0 - 0x1c2680
void sub_001C25E0_0x1c25e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C25E0_0x1c25e0");
#endif

    switch (ctx->pc) {
        case 0x1c25f8u: goto label_1c25f8;
        case 0x1c2650u: goto label_1c2650;
        case 0x1c265cu: goto label_1c265c;
        default: break;
    }

    ctx->pc = 0x1c25e0u;

label_1c25e0:
    // 0x1c25e0: 0x948e0002  lhu         $t6, 0x2($a0)
    ctx->pc = 0x1c25e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c25e4: 0x24820018  addiu       $v0, $a0, 0x18
    ctx->pc = 0x1c25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1c25e8: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1c25e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c25ec: 0x1cf280b  movn        $a1, $t6, $t7
    ctx->pc = 0x1c25ecu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 14));
    // 0x1c25f0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C25F0u;
    {
        const bool branch_taken_0x1c25f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25F0u;
        // 0x1c25f4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25f0) {
            ctx->pc = 0x1C2614u;
            goto label_1c2614;
        }
    }
    ctx->pc = 0x1C25F8u;
label_1c25f8:
    // 0x1c25f8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1c25f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1c25fc: 0x1a5782b  sltu        $t7, $t5, $a1
    ctx->pc = 0x1c25fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c2600: 0x0  nop
    ctx->pc = 0x1c2600u;
    // NOP
    // 0x1c2604: 0x0  nop
    ctx->pc = 0x1c2604u;
    // NOP
    // 0x1c2608: 0x0  nop
    ctx->pc = 0x1c2608u;
    // NOP
    // 0x1c260c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C260Cu;
    {
        const bool branch_taken_0x1c260c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C260Cu;
        // 0x1c2610: 0x24420028  addiu       $v0, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c260c) {
            ctx->pc = 0x1C25F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c25f8;
        }
    }
    ctx->pc = 0x1C2614u;
label_1c2614:
    // 0x1c2614: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C261Cu;
    // 0x1c261c: 0x0  nop
    ctx->pc = 0x1c261cu;
    // NOP
    // 0x1c2620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c2624: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x1c2624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1c2628: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c262c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c262cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c2630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2634: 0x948e000a  lhu         $t6, 0xA($a0)
    ctx->pc = 0x1c2634u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1c2638: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1c2638u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c263c: 0x1cf280b  movn        $a1, $t6, $t7
    ctx->pc = 0x1c263cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 14));
    // 0x1c2640: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2640u;
    {
        const bool branch_taken_0x1c2640 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2640u;
        // 0x1c2644: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2640) {
            ctx->pc = 0x1C2668u;
            goto label_1c2668;
        }
    }
    ctx->pc = 0x1C2648u;
    // 0x1c2648: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c2648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c264c: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x1c264cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1c2650:
    // 0x1c2650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2654: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C2654u;
    SET_GPR_U32(ctx, 31, 0x1C265Cu);
    ctx->pc = 0x1C2658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2654u;
    // 0x1c2658: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    goto label_1c25e0;
    ctx->pc = 0x1C265Cu;
label_1c265c:
    // 0x1c265c: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c265cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c2660: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C2660u;
    {
        const bool branch_taken_0x1c2660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2660) {
            ctx->pc = 0x1C2664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2660u;
            // 0x1c2664: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2650;
        }
    }
    ctx->pc = 0x1C2668u;
label_1c2668:
    // 0x1c2668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c266c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c266cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2674: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2674u;
        // 0x1c2678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C267Cu;
    // 0x1c267c: 0x0  nop
    ctx->pc = 0x1c267cu;
    // NOP
    ctx->pc = 0x1c2680u;
}
