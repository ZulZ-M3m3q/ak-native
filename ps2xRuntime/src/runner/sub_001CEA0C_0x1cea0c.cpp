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

// Function: sub_001CEA0C
// Address: 0x1cea0c - 0x1ceac8
void sub_001CEA0C_0x1cea0c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEA0C_0x1cea0c");
#endif

    switch (ctx->pc) {
        case 0x1cea0cu: goto label_1cea0c;
        case 0x1cea10u: goto label_1cea10;
        case 0x1cea14u: goto label_1cea14;
        case 0x1cea18u: goto label_1cea18;
        case 0x1cea1cu: goto label_1cea1c;
        case 0x1cea20u: goto label_1cea20;
        case 0x1cea24u: goto label_1cea24;
        case 0x1cea28u: goto label_1cea28;
        case 0x1cea2cu: goto label_1cea2c;
        case 0x1cea30u: goto label_1cea30;
        case 0x1cea34u: goto label_1cea34;
        case 0x1cea38u: goto label_1cea38;
        case 0x1cea3cu: goto label_1cea3c;
        case 0x1cea40u: goto label_1cea40;
        case 0x1cea44u: goto label_1cea44;
        case 0x1cea48u: goto label_1cea48;
        case 0x1cea4cu: goto label_1cea4c;
        case 0x1cea50u: goto label_1cea50;
        case 0x1cea54u: goto label_1cea54;
        case 0x1cea58u: goto label_1cea58;
        case 0x1cea5cu: goto label_1cea5c;
        case 0x1cea60u: goto label_1cea60;
        case 0x1cea64u: goto label_1cea64;
        case 0x1cea68u: goto label_1cea68;
        case 0x1cea6cu: goto label_1cea6c;
        case 0x1cea70u: goto label_1cea70;
        case 0x1cea74u: goto label_1cea74;
        case 0x1cea78u: goto label_1cea78;
        case 0x1cea7cu: goto label_1cea7c;
        case 0x1cea80u: goto label_1cea80;
        case 0x1cea84u: goto label_1cea84;
        case 0x1cea88u: goto label_1cea88;
        case 0x1cea8cu: goto label_1cea8c;
        case 0x1cea90u: goto label_1cea90;
        case 0x1cea94u: goto label_1cea94;
        case 0x1cea98u: goto label_1cea98;
        case 0x1cea9cu: goto label_1cea9c;
        case 0x1ceaa0u: goto label_1ceaa0;
        case 0x1ceaa4u: goto label_1ceaa4;
        case 0x1ceaa8u: goto label_1ceaa8;
        case 0x1ceaacu: goto label_1ceaac;
        case 0x1ceab0u: goto label_1ceab0;
        case 0x1ceab4u: goto label_1ceab4;
        case 0x1ceab8u: goto label_1ceab8;
        case 0x1ceabcu: goto label_1ceabc;
        case 0x1ceac0u: goto label_1ceac0;
        case 0x1ceac4u: goto label_1ceac4;
        default: break;
    }

    ctx->pc = 0x1cea0cu;

label_1cea0c:
    // 0x1cea0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cea0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1cea10:
    // 0x1cea10: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cea10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1cea14:
    // 0x1cea14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1cea18:
    // 0x1cea18: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cea18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cea1c:
    // 0x1cea1c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cea20:
    // 0x1cea20: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cea24:
    // 0x1cea24: 0xc073b70  jal         func_1CEDC0
label_1cea28:
    if (ctx->pc == 0x1CEA28u) {
        ctx->pc = 0x1CEA2Cu;
        goto label_1cea2c;
    }
    ctx->pc = 0x1CEA24u;
    SET_GPR_U32(ctx, 31, 0x1CEA2Cu);
    ctx->pc = 0x1CEDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDC0u, 0x1CEA24u, 0x1CEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA2Cu;
label_1cea2c:
    // 0x1cea2c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cea2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cea30:
    // 0x1cea30: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cea30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cea34:
    // 0x1cea34: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cea34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cea38:
    // 0x1cea38: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1cea3c:
    if (ctx->pc == 0x1CEA3Cu) {
        ctx->pc = 0x1CEA40u;
        goto label_1cea40;
    }
    ctx->pc = 0x1CEA38u;
    {
        const bool branch_taken_0x1cea38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cea38) {
            ctx->pc = 0x1CEA5Cu;
            goto label_1cea5c;
        }
    }
    ctx->pc = 0x1CEA40u;
label_1cea40:
    // 0x1cea40: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cea40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1cea44:
    // 0x1cea44: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cea44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cea48:
    // 0x1cea48: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cea48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cea4c:
    // 0x1cea4c: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cea4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
label_1cea50:
    // 0x1cea50: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cea50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cea54:
    // 0x1cea54: 0x10000015  b           . + 4 + (0x15 << 2)
label_1cea58:
    if (ctx->pc == 0x1CEA58u) {
        ctx->pc = 0x1CEA5Cu;
        goto label_1cea5c;
    }
    ctx->pc = 0x1CEA54u;
    {
        const bool branch_taken_0x1cea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea54) {
            ctx->pc = 0x1CEAACu;
            goto label_1ceaac;
        }
    }
    ctx->pc = 0x1CEA5Cu;
label_1cea5c:
    // 0x1cea5c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cea5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cea60:
    // 0x1cea60: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1cea60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1cea64:
    // 0x1cea64: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cea64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cea68:
    // 0x1cea68: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1cea68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cea6c:
    // 0x1cea6c: 0x1e0f809  jalr        $t7
label_1cea70:
    if (ctx->pc == 0x1CEA70u) {
        ctx->pc = 0x1CEA74u;
        goto label_1cea74;
    }
    ctx->pc = 0x1CEA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CEA74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEA6Cu, 0x1CEA74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CEA74u;
label_1cea74:
    // 0x1cea74: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cea74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cea78:
    // 0x1cea78: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cea78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cea7c:
    // 0x1cea7c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cea7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cea80:
    // 0x1cea80: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1cea84:
    if (ctx->pc == 0x1CEA84u) {
        ctx->pc = 0x1CEA88u;
        goto label_1cea88;
    }
    ctx->pc = 0x1CEA80u;
    {
        const bool branch_taken_0x1cea80 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cea80) {
            ctx->pc = 0x1CEA98u;
            goto label_1cea98;
        }
    }
    ctx->pc = 0x1CEA88u;
label_1cea88:
    // 0x1cea88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cea88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cea8c:
    // 0x1cea8c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cea90:
    // 0x1cea90: 0x10000006  b           . + 4 + (0x6 << 2)
label_1cea94:
    if (ctx->pc == 0x1CEA94u) {
        ctx->pc = 0x1CEA98u;
        goto label_1cea98;
    }
    ctx->pc = 0x1CEA90u;
    {
        const bool branch_taken_0x1cea90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea90) {
            ctx->pc = 0x1CEAACu;
            goto label_1ceaac;
        }
    }
    ctx->pc = 0x1CEA98u;
label_1cea98:
    // 0x1cea98: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1cea98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cea9c:
    // 0x1cea9c: 0xc073b99  jal         func_1CEE64
label_1ceaa0:
    if (ctx->pc == 0x1CEAA0u) {
        ctx->pc = 0x1CEAA4u;
        goto label_1ceaa4;
    }
    ctx->pc = 0x1CEA9Cu;
    SET_GPR_U32(ctx, 31, 0x1CEAA4u);
    ctx->pc = 0x1CEE64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE64u, 0x1CEA9Cu, 0x1CEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAA4u;
label_1ceaa4:
    // 0x1ceaa4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ceaa4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ceaa8:
    // 0x1ceaa8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ceaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ceaac:
    // 0x1ceaac: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1ceaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ceab0:
    // 0x1ceab0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ceab0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ceab4:
    // 0x1ceab4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ceab4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ceab8:
    // 0x1ceab8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ceab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ceabc:
    // 0x1ceabc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ceabcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ceac0:
    // 0x1ceac0: 0x3e00008  jr          $ra
label_1ceac4:
    if (ctx->pc == 0x1CEAC4u) {
        ctx->pc = 0x1CEAC8u;
        goto label_fallthrough_0x1ceac0;
    }
    ctx->pc = 0x1CEAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ceac0:
    ctx->pc = 0x1CEAC8u;
}
