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

// Function: sub_001C4A00
// Address: 0x1c4a00 - 0x1c4a8c
void sub_001C4A00_0x1c4a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4A00_0x1c4a00");
#endif

    switch (ctx->pc) {
        case 0x1c4a44u: goto label_1c4a44;
        case 0x1c4a6cu: goto label_1c4a6c;
        default: break;
    }

    ctx->pc = 0x1c4a00u;

    // 0x1c4a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4a04: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c4a08: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c4a0c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4a0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a10: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c4a14: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4a14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c4a18: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4a1c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c4a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c4a20: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1c4a20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a24: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a28: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c4a28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c4a2c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c4a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a30: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x1c4a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1c4a34: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c4a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a38: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1c4a38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c4a3c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C4A3Cu;
    SET_GPR_U32(ctx, 31, 0x1C4A44u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C4A3Cu, 0x1C4A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A44u;
label_1c4a44:
    // 0x1c4a44: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1c4a44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a48: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a4c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c4a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4a50: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1c4a50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c4a54: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c4a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c4a58: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1c4a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1c4a5c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x1c4a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1c4a60: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c4a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a64: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C4A64u;
    SET_GPR_U32(ctx, 31, 0x1C4A6Cu);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C4A64u, 0x1C4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A6Cu;
label_1c4a6c:
    // 0x1c4a6c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4a70: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a74: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4a74u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a78: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4a78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4a7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c4a80: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4A8Cu;
}
