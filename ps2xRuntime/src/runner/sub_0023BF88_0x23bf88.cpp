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

// Function: sub_0023BF88
// Address: 0x23bf88 - 0x23c008
void sub_0023BF88_0x23bf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BF88_0x23bf88");
#endif

    switch (ctx->pc) {
        case 0x23bfd0u: goto label_23bfd0;
        case 0x23bfdcu: goto label_23bfdc;
        case 0x23bfe4u: goto label_23bfe4;
        default: break;
    }

    ctx->pc = 0x23bf88u;

    // 0x23bf88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23bf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23bf8c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23bf8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23bf90: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23bf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x23bf94: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23bf94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23bf98: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23bf9c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23bf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23bfa0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23bfa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23bfa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfa8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23bfac: 0x24920014  addiu       $s2, $a0, 0x14
    ctx->pc = 0x23bfacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x23bfb0: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x23bfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23bfb4: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23bfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x23bfb8: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x23bfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfbc: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x23bfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x23bfc0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23bfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23bfc4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x23bfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x23bfc8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23BFC8u;
    SET_GPR_U32(ctx, 31, 0x23BFD0u);
    ctx->pc = 0x23BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFC8u;
    // 0x23bfcc: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BFC8u, 0x23BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFD0u;
label_23bfd0:
    // 0x23bfd0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23bfd4: 0xc08f042  jal         func_23C108
    ctx->pc = 0x23BFD4u;
    SET_GPR_U32(ctx, 31, 0x23BFDCu);
    ctx->pc = 0x23BFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFD4u;
    // 0x23bfd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C108u, 0x23BFD4u, 0x23BFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFDCu;
label_23bfdc:
    // 0x23bfdc: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23BFDCu;
    SET_GPR_U32(ctx, 31, 0x23BFE4u);
    ctx->pc = 0x23BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFDCu;
    // 0x23bfe0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BFDCu, 0x23BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFE4u;
label_23bfe4:
    // 0x23bfe4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23bfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23bfe8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23bfe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bfec: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23bfecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23bff0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23bff0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bff4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x23bff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x23bff8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x23bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23bffc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23bffcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23c000: 0x3e00008  jr          $ra
    ctx->pc = 0x23C000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C000u;
        // 0x23c004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C008u;
}
