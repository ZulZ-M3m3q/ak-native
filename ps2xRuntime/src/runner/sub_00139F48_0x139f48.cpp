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

// Function: sub_00139F48
// Address: 0x139f48 - 0x139fc8
void sub_00139F48_0x139f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139F48_0x139f48");
#endif

    switch (ctx->pc) {
        case 0x139f5cu: goto label_139f5c;
        case 0x139f9cu: goto label_139f9c;
        default: break;
    }

    ctx->pc = 0x139f48u;

    // 0x139f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139f4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x139f50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x139f54: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x139F54u;
    SET_GPR_U32(ctx, 31, 0x139F5Cu);
    ctx->pc = 0x139F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139F54u;
    // 0x139f58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x139F54u, 0x139F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F5Cu;
label_139f5c:
    // 0x139f5c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x139f60: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x139f60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x139f64: 0x25ef63f0  addiu       $t7, $t7, 0x63F0
    ctx->pc = 0x139f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25584));
    // 0x139f68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x139f6c: 0x25ee0048  addiu       $t6, $t7, 0x48
    ctx->pc = 0x139f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x139f70: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x139f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x139f74: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x139f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    // 0x139f78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x139F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F7Cu;
        // 0x139f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139F84u;
    // 0x139f84: 0x0  nop
    ctx->pc = 0x139f84u;
    // NOP
    // 0x139f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139f8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x139f90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x139f94: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x139F94u;
    SET_GPR_U32(ctx, 31, 0x139F9Cu);
    ctx->pc = 0x139F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139F94u;
    // 0x139f98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x139F94u, 0x139F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139F9Cu;
label_139f9c:
    // 0x139f9c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x139fa0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x139fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x139fa4: 0x25ef63f0  addiu       $t7, $t7, 0x63F0
    ctx->pc = 0x139fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25584));
    // 0x139fa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x139fac: 0x25ee0048  addiu       $t6, $t7, 0x48
    ctx->pc = 0x139facu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x139fb0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x139fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x139fb4: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x139fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    // 0x139fb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x139FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FBCu;
        // 0x139fc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139FC4u;
    // 0x139fc4: 0x0  nop
    ctx->pc = 0x139fc4u;
    // NOP
    ctx->pc = 0x139fc8u;
}
