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

// Function: sub_001C4AF0
// Address: 0x1c4af0 - 0x1c4b74
void sub_001C4AF0_0x1c4af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4AF0_0x1c4af0");
#endif

    switch (ctx->pc) {
        case 0x1c4b38u: goto label_1c4b38;
        default: break;
    }

    ctx->pc = 0x1c4af0u;

    // 0x1c4af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c4af4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c4af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c4af8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c4af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c4afc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4afcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b00: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4b00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c4b04: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4b04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c4b08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4b0c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c4b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c4b10: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c4b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c4b14: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c4b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c4b18: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1c4b18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c4b1c: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x1c4b1cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c4b20: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c4b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c4b24: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1c4b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c4b28: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x1c4b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1c4b2c: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x1c4b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1c4b30: 0xc071310  jal         func_1C4C40
    ctx->pc = 0x1C4B30u;
    SET_GPR_U32(ctx, 31, 0x1C4B38u);
    ctx->pc = 0x1C4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4C40u, 0x1C4B30u, 0x1C4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B38u;
label_1c4b38:
    // 0x1c4b38: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4b38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b3c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c4b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c4b40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4b44: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c4b44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c4b48: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c4b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c4b4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4b50: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c4b50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c4b54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4b54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c4b58: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b5c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4b5cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b60: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c4b60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4b64: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c4b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c4b68: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c4b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B74u;
}
