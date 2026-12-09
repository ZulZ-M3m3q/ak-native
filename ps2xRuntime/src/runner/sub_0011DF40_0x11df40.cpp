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

// Function: sub_0011DF40
// Address: 0x11df40 - 0x11dfc8
void sub_0011DF40_0x11df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DF40_0x11df40");
#endif

    switch (ctx->pc) {
        case 0x11df60u: goto label_11df60;
        case 0x11df9cu: goto label_11df9c;
        default: break;
    }

    ctx->pc = 0x11df40u;

    // 0x11df40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11df44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11df48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11df4c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11df50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11df50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11df54: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11df54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11df58: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11DF58u;
    SET_GPR_U32(ctx, 31, 0x11DF60u);
    ctx->pc = 0x11DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DF58u;
    // 0x11df5c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11DF58u, 0x11DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DF60u;
label_11df60:
    // 0x11df60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11df60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df64: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11DF64u;
    {
        const bool branch_taken_0x11df64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF64u;
        // 0x11df68: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df64) {
            ctx->pc = 0x11DFB8u;
            goto label_11dfb8;
        }
    }
    ctx->pc = 0x11DF6Cu;
    // 0x11df6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11df6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11df70: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11df70u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11df74: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x11df74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x11df78: 0x25cedf00  addiu       $t6, $t6, -0x2100
    ctx->pc = 0x11df78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958848));
    // 0x11df7c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x11df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x11df80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11df80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11df84: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x11df84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x11df88: 0x248472b8  addiu       $a0, $a0, 0x72B8
    ctx->pc = 0x11df88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29368));
    // 0x11df8c: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11df8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11df90: 0x25efde88  addiu       $t7, $t7, -0x2178
    ctx->pc = 0x11df90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958728));
    // 0x11df94: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11DF94u;
    SET_GPR_U32(ctx, 31, 0x11DF9Cu);
    ctx->pc = 0x11DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DF94u;
    // 0x11df98: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11DF94u, 0x11DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DF9Cu;
label_11df9c:
    // 0x11df9c: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11dfa0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11dfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11dfa4: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11dfa8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x11dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x11dfac: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x11dfacu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x11dfb0: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x11dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x11dfb4: 0xaf908644  sw          $s0, -0x79BC($gp)
    ctx->pc = 0x11dfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936132), GPR_U32(ctx, 16));
label_11dfb8:
    // 0x11dfb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11dfb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dfbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11dfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x11DFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DFC0u;
        // 0x11dfc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DFC8u;
}
