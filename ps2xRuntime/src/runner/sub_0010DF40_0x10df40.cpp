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

// Function: sub_0010DF40
// Address: 0x10df40 - 0x10e010
void sub_0010DF40_0x10df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010DF40_0x10df40");
#endif

    switch (ctx->pc) {
        case 0x10df70u: goto label_10df70;
        case 0x10df80u: goto label_10df80;
        case 0x10df9cu: goto label_10df9c;
        case 0x10dfb8u: goto label_10dfb8;
        case 0x10dfe4u: goto label_10dfe4;
        default: break;
    }

    ctx->pc = 0x10df40u;

    // 0x10df40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10df44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10df44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10df48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10df48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10df4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10df50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10df50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df54: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10df58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10df58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df5c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10df5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10df60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10df60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df64: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10df64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x10df68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10df68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df6c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10df6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_10df70:
    // 0x10df70: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x10df70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10df74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10df74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df78: 0xc0808a0  jal         func_202280
    ctx->pc = 0x10DF78u;
    SET_GPR_U32(ctx, 31, 0x10DF80u);
    ctx->pc = 0x10DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DF78u;
    // 0x10df7c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x10DF78u, 0x10DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DF80u;
label_10df80:
    // 0x10df80: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10DF80u;
    {
        const bool branch_taken_0x10df80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF80u;
        // 0x10df84: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df80) {
            ctx->pc = 0x10DFB8u;
            goto label_10dfb8;
        }
    }
    ctx->pc = 0x10DF88u;
    // 0x10df88: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x10df88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10df8c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10DF8Cu;
    {
        const bool branch_taken_0x10df8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF8Cu;
        // 0x10df90: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df8c) {
            ctx->pc = 0x10DF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10df70;
        }
    }
    ctx->pc = 0x10DF94u;
    // 0x10df94: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x10df94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10df98: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x10df98u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10df9c:
    // 0x10df9c: 0x820f0004  lb          $t7, 0x4($s0)
    ctx->pc = 0x10df9cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x10dfa0: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x10DFA0u;
    {
        const bool branch_taken_0x10dfa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFA0u;
        // 0x10dfa4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfa0) {
            ctx->pc = 0x10DFE4u;
            goto label_10dfe4;
        }
    }
    ctx->pc = 0x10DFA8u;
    // 0x10dfa8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x10dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10dfac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10dfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dfb0: 0xc08090e  jal         func_202438
    ctx->pc = 0x10DFB0u;
    SET_GPR_U32(ctx, 31, 0x10DFB8u);
    ctx->pc = 0x10DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DFB0u;
    // 0x10dfb4: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x10DFB0u, 0x10DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DFB8u;
label_10dfb8:
    // 0x10dfb8: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x10dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10dfbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10dfbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10dfc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10dfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dfc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10dfc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10dfc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10dfc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dfcc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x10dfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10dfd0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10dfd0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10dfd4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10dfd4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10dfd8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10dfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10dfdc: 0x808090e  j           func_202438
    ctx->pc = 0x10DFDCu;
    ctx->pc = 0x10DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DFDCu;
    // 0x10dfe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    sub_00202438_0x202438(rdram, ctx, runtime); return;
    ctx->pc = 0x10DFE4u;
label_10dfe4:
    // 0x10dfe4: 0x2dcf0010  sltiu       $t7, $t6, 0x10
    ctx->pc = 0x10dfe4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10dfe8: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x10DFE8u;
    {
        const bool branch_taken_0x10dfe8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFE8u;
        // 0x10dfec: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfe8) {
            ctx->pc = 0x10DF9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10df9c;
        }
    }
    ctx->pc = 0x10DFF0u;
    // 0x10dff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10dff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10dff4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10dff4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10dff8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10dff8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dffc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10dffcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10e000: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10e000u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e004: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10e004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10e008: 0x3e00008  jr          $ra
    ctx->pc = 0x10E008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E008u;
        // 0x10e00c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E010u;
}
