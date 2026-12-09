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

// Function: sub_00247EA0
// Address: 0x247ea0 - 0x247f20
void sub_00247EA0_0x247ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247EA0_0x247ea0");
#endif

    switch (ctx->pc) {
        case 0x247ed4u: goto label_247ed4;
        case 0x247ef4u: goto label_247ef4;
        case 0x247f00u: goto label_247f00;
        default: break;
    }

    ctx->pc = 0x247ea0u;

    // 0x247ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x247ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x247ea4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x247ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x247ea8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x247ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x247eac: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x247eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x247eb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x247eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247eb4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x247eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x247eb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x247eb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ebc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ec0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x247ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ec4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x247ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ec8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x247ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x247ecc: 0xc092076  jal         func_2481D8
    ctx->pc = 0x247ECCu;
    SET_GPR_U32(ctx, 31, 0x247ED4u);
    ctx->pc = 0x247ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247ECCu;
    // 0x247ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2481D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2481D8u, 0x247ECCu, 0x247ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247ED4u;
label_247ed4:
    // 0x247ed4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x247ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247ed8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x247ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247edc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x247edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x247ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ee4: 0x8d0ffff4  lw          $t7, -0xC($t0)
    ctx->pc = 0x247ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967284)));
    // 0x247ee8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x247ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247eec: 0xc08e9a2  jal         func_23A688
    ctx->pc = 0x247EECu;
    SET_GPR_U32(ctx, 31, 0x247EF4u);
    ctx->pc = 0x247EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EECu;
    // 0x247ef0: 0x10f4021  addu        $t0, $t0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A688u, 0x247EECu, 0x247EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EF4u;
label_247ef4:
    // 0x247ef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x247ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ef8: 0xc08f056  jal         func_23C158
    ctx->pc = 0x247EF8u;
    SET_GPR_U32(ctx, 31, 0x247F00u);
    ctx->pc = 0x247EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247EF8u;
    // 0x247efc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x247EF8u, 0x247F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F00u;
label_247f00:
    // 0x247f00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f04: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x247f04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x247f08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x247f08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247f0c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x247f0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247f10: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x247f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x247f14: 0x3e00008  jr          $ra
    ctx->pc = 0x247F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F14u;
        // 0x247f18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247F1Cu;
    // 0x247f1c: 0x0  nop
    ctx->pc = 0x247f1cu;
    // NOP
    ctx->pc = 0x247f20u;
}
