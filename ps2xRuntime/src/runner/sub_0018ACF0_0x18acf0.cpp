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

// Function: sub_0018ACF0
// Address: 0x18acf0 - 0x18ada0
void sub_0018ACF0_0x18acf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018ACF0_0x18acf0");
#endif

    switch (ctx->pc) {
        case 0x18ad28u: goto label_18ad28;
        case 0x18ad2cu: goto label_18ad2c;
        case 0x18ad44u: goto label_18ad44;
        case 0x18ad4cu: goto label_18ad4c;
        case 0x18ad60u: goto label_18ad60;
        case 0x18ad6cu: goto label_18ad6c;
        case 0x18ad98u: goto label_18ad98;
        default: break;
    }

    ctx->pc = 0x18acf0u;

    // 0x18acf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18acf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18acf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18acf8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18acf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18acfc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18acfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18ad00: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18ad00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18ad04: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x18ad04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18ad08: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x18AD08u;
    {
        const bool branch_taken_0x18ad08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD08u;
        // 0x18ad0c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad08) {
            ctx->pc = 0x18AD28u;
            goto label_18ad28;
        }
    }
    ctx->pc = 0x18AD10u;
    // 0x18ad10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18ad10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ad14: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18AD14u;
    {
        const bool branch_taken_0x18ad14 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD14u;
        // 0x18ad18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad14) {
            ctx->pc = 0x18AD44u;
            goto label_18ad44;
        }
    }
    ctx->pc = 0x18AD1Cu;
    // 0x18ad1c: 0xa08e114c  sb          $t6, 0x114C($a0)
    ctx->pc = 0x18ad1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4428), (uint8_t)GPR_U32(ctx, 14));
    // 0x18ad20: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18AD20u;
    SET_GPR_U32(ctx, 31, 0x18AD28u);
    ctx->pc = 0x18AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD20u;
    // 0x18ad24: 0x240600ae  addiu       $a2, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18AD20u, 0x18AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD28u;
label_18ad28:
    // 0x18ad28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ad28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18ad2c:
    // 0x18ad2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ad2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ad30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ad30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ad34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ad34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ad38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18ad38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ad3c: 0x3e00008  jr          $ra
    ctx->pc = 0x18AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD3Cu;
        // 0x18ad40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AD44u;
label_18ad44:
    // 0x18ad44: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18AD44u;
    SET_GPR_U32(ctx, 31, 0x18AD4Cu);
    ctx->pc = 0x18AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD44u;
    // 0x18ad48: 0x240600b2  addiu       $a2, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18AD44u, 0x18AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD4Cu;
label_18ad4c:
    // 0x18ad4c: 0x820f115c  lb          $t7, 0x115C($s0)
    ctx->pc = 0x18ad4cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4444)));
    // 0x18ad50: 0x19e0000b  blez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18AD50u;
    {
        const bool branch_taken_0x18ad50 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD50u;
        // 0x18ad54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad50) {
            ctx->pc = 0x18AD80u;
            goto label_18ad80;
        }
    }
    ctx->pc = 0x18AD58u;
    // 0x18ad58: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x18ad58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ad5c: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x18ad5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_18ad60:
    // 0x18ad60: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x18ad60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18ad64: 0xc0620f6  jal         func_1883D8
    ctx->pc = 0x18AD64u;
    SET_GPR_U32(ctx, 31, 0x18AD6Cu);
    ctx->pc = 0x18AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD64u;
    // 0x18ad68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1883D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1883D8u, 0x18AD64u, 0x18AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD6Cu;
label_18ad6c:
    // 0x18ad6c: 0x824f115c  lb          $t7, 0x115C($s2)
    ctx->pc = 0x18ad6cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4444)));
    // 0x18ad70: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x18ad70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18ad74: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18AD74u;
    {
        const bool branch_taken_0x18ad74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD74u;
        // 0x18ad78: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad74) {
            ctx->pc = 0x18AD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ad60;
        }
    }
    ctx->pc = 0x18AD7Cu;
    // 0x18ad7c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x18ad7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18ad80:
    // 0x18ad80: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18ad84: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x18ad84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x18ad88: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18ad88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ad8c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18ad8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ad90: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18AD90u;
    SET_GPR_U32(ctx, 31, 0x18AD98u);
    ctx->pc = 0x18AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD90u;
    // 0x18ad94: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18AD90u, 0x18AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD98u;
label_18ad98:
    // 0x18ad98: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x18AD98u;
    {
        const bool branch_taken_0x18ad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD98u;
        // 0x18ad9c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad98) {
            ctx->pc = 0x18AD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ad2c;
        }
    }
    ctx->pc = 0x18ADA0u;
}
