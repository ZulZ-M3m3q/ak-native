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

// Function: sub_001C5AC4
// Address: 0x1c5ac4 - 0x1c5b50
void sub_001C5AC4_0x1c5ac4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5AC4_0x1c5ac4");
#endif

    switch (ctx->pc) {
        case 0x1c5ac4u: goto label_1c5ac4;
        case 0x1c5ac8u: goto label_1c5ac8;
        case 0x1c5accu: goto label_1c5acc;
        case 0x1c5ad0u: goto label_1c5ad0;
        case 0x1c5ad4u: goto label_1c5ad4;
        case 0x1c5ad8u: goto label_1c5ad8;
        case 0x1c5adcu: goto label_1c5adc;
        case 0x1c5ae0u: goto label_1c5ae0;
        case 0x1c5ae4u: goto label_1c5ae4;
        case 0x1c5ae8u: goto label_1c5ae8;
        case 0x1c5aecu: goto label_1c5aec;
        case 0x1c5af0u: goto label_1c5af0;
        case 0x1c5af4u: goto label_1c5af4;
        case 0x1c5af8u: goto label_1c5af8;
        case 0x1c5afcu: goto label_1c5afc;
        case 0x1c5b00u: goto label_1c5b00;
        case 0x1c5b04u: goto label_1c5b04;
        case 0x1c5b08u: goto label_1c5b08;
        case 0x1c5b0cu: goto label_1c5b0c;
        case 0x1c5b10u: goto label_1c5b10;
        case 0x1c5b14u: goto label_1c5b14;
        case 0x1c5b18u: goto label_1c5b18;
        case 0x1c5b1cu: goto label_1c5b1c;
        case 0x1c5b20u: goto label_1c5b20;
        case 0x1c5b24u: goto label_1c5b24;
        case 0x1c5b28u: goto label_1c5b28;
        case 0x1c5b2cu: goto label_1c5b2c;
        case 0x1c5b30u: goto label_1c5b30;
        case 0x1c5b34u: goto label_1c5b34;
        case 0x1c5b38u: goto label_1c5b38;
        case 0x1c5b3cu: goto label_1c5b3c;
        case 0x1c5b40u: goto label_1c5b40;
        case 0x1c5b44u: goto label_1c5b44;
        case 0x1c5b48u: goto label_1c5b48;
        case 0x1c5b4cu: goto label_1c5b4c;
        default: break;
    }

    ctx->pc = 0x1c5ac4u;

label_1c5ac4:
    // 0x1c5ac4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5ac4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c5ac8:
    // 0x1c5ac8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c5ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c5acc:
    // 0x1c5acc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c5accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c5ad0:
    // 0x1c5ad0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5ad0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c5ad4:
    // 0x1c5ad4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c5ad8:
    // 0x1c5ad8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c5ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c5adc:
    // 0x1c5adc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5ae0:
    // 0x1c5ae0: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c5ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c5ae4:
    // 0x1c5ae4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c5ae4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c5ae8:
    // 0x1c5ae8: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c5ae8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c5aec:
    // 0x1c5aec: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c5af0:
    if (ctx->pc == 0x1C5AF0u) {
        ctx->pc = 0x1C5AF4u;
        goto label_1c5af4;
    }
    ctx->pc = 0x1C5AECu;
    {
        const bool branch_taken_0x1c5aec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5aec) {
            ctx->pc = 0x1C5B04u;
            goto label_1c5b04;
        }
    }
    ctx->pc = 0x1C5AF4u;
label_1c5af4:
    // 0x1c5af4: 0x240e0070  addiu       $t6, $zero, 0x70
    ctx->pc = 0x1c5af4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_1c5af8:
    // 0x1c5af8: 0xafce0008  sw          $t6, 0x8($fp)
    ctx->pc = 0x1c5af8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 14));
label_1c5afc:
    // 0x1c5afc: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5b00:
    if (ctx->pc == 0x1C5B00u) {
        ctx->pc = 0x1C5B04u;
        goto label_1c5b04;
    }
    ctx->pc = 0x1C5AFCu;
    {
        const bool branch_taken_0x1c5afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5afc) {
            ctx->pc = 0x1C5B0Cu;
            goto label_1c5b0c;
        }
    }
    ctx->pc = 0x1C5B04u;
label_1c5b04:
    // 0x1c5b04: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1c5b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1c5b08:
    // 0x1c5b08: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5b08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5b0c:
    // 0x1c5b0c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5b10:
    // 0x1c5b10: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c5b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c5b14:
    // 0x1c5b14: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c5b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5b18:
    // 0x1c5b18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5b1c:
    // 0x1c5b1c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c5b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c5b20:
    // 0x1c5b20: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5b24:
    // 0x1c5b24: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c5b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5b28:
    // 0x1c5b28: 0x1e0f809  jalr        $t7
label_1c5b2c:
    if (ctx->pc == 0x1C5B2Cu) {
        ctx->pc = 0x1C5B30u;
        goto label_1c5b30;
    }
    ctx->pc = 0x1C5B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5B30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5B28u, 0x1C5B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5B30u;
label_1c5b30:
    // 0x1c5b30: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5b30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5b34:
    // 0x1c5b34: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c5b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5b38:
    // 0x1c5b38: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5b38u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c5b3c:
    // 0x1c5b3c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c5b3cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5b40:
    // 0x1c5b40: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c5b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c5b44:
    // 0x1c5b44: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c5b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c5b48:
    // 0x1c5b48: 0x3e00008  jr          $ra
label_1c5b4c:
    if (ctx->pc == 0x1C5B4Cu) {
        ctx->pc = 0x1C5B50u;
        goto label_fallthrough_0x1c5b48;
    }
    ctx->pc = 0x1C5B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5b48:
    ctx->pc = 0x1C5B50u;
}
