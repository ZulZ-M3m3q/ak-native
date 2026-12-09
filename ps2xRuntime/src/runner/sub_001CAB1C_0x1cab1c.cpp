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

// Function: sub_001CAB1C
// Address: 0x1cab1c - 0x1cbdec
void sub_001CAB1C_0x1cab1c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAB1C_0x1cab1c");
#endif

    switch (ctx->pc) {
        case 0x1cab60u: goto label_1cab60;
        case 0x1cab68u: goto label_1cab68;
        case 0x1caba0u: goto label_1caba0;
        case 0x1cabe0u: goto label_1cabe0;
        case 0x1cabf4u: goto label_1cabf4;
        case 0x1cac18u: goto label_1cac18;
        case 0x1cac3cu: goto label_1cac3c;
        case 0x1cac74u: goto label_1cac74;
        case 0x1cacb8u: goto label_1cacb8;
        case 0x1cacdcu: goto label_1cacdc;
        case 0x1cad08u: goto label_1cad08;
        case 0x1cad40u: goto label_1cad40;
        case 0x1cad9cu: goto label_1cad9c;
        case 0x1cadc0u: goto label_1cadc0;
        case 0x1cadecu: goto label_1cadec;
        case 0x1cae24u: goto label_1cae24;
        case 0x1cae80u: goto label_1cae80;
        case 0x1caea4u: goto label_1caea4;
        case 0x1caed0u: goto label_1caed0;
        case 0x1caf08u: goto label_1caf08;
        case 0x1caf64u: goto label_1caf64;
        case 0x1caf88u: goto label_1caf88;
        case 0x1cafacu: goto label_1cafac;
        case 0x1cafe4u: goto label_1cafe4;
        case 0x1cb028u: goto label_1cb028;
        case 0x1cb04cu: goto label_1cb04c;
        case 0x1cb074u: goto label_1cb074;
        case 0x1cb0acu: goto label_1cb0ac;
        case 0x1cb0fcu: goto label_1cb0fc;
        case 0x1cb120u: goto label_1cb120;
        case 0x1cb144u: goto label_1cb144;
        case 0x1cb17cu: goto label_1cb17c;
        case 0x1cb1c0u: goto label_1cb1c0;
        case 0x1cb1e4u: goto label_1cb1e4;
        case 0x1cb208u: goto label_1cb208;
        case 0x1cb240u: goto label_1cb240;
        case 0x1cb284u: goto label_1cb284;
        case 0x1cb2a8u: goto label_1cb2a8;
        case 0x1cb2d0u: goto label_1cb2d0;
        case 0x1cb308u: goto label_1cb308;
        case 0x1cb358u: goto label_1cb358;
        case 0x1cb37cu: goto label_1cb37c;
        case 0x1cb3c4u: goto label_1cb3c4;
        case 0x1cb3ccu: goto label_1cb3cc;
        case 0x1cb404u: goto label_1cb404;
        case 0x1cb454u: goto label_1cb454;
        case 0x1cb478u: goto label_1cb478;
        case 0x1cb4bcu: goto label_1cb4bc;
        case 0x1cb4c4u: goto label_1cb4c4;
        case 0x1cb4fcu: goto label_1cb4fc;
        case 0x1cb540u: goto label_1cb540;
        case 0x1cb564u: goto label_1cb564;
        case 0x1cb588u: goto label_1cb588;
        case 0x1cb5c0u: goto label_1cb5c0;
        case 0x1cb604u: goto label_1cb604;
        case 0x1cb628u: goto label_1cb628;
        case 0x1cb64cu: goto label_1cb64c;
        case 0x1cb684u: goto label_1cb684;
        case 0x1cb6c8u: goto label_1cb6c8;
        case 0x1cb6ecu: goto label_1cb6ec;
        case 0x1cb714u: goto label_1cb714;
        case 0x1cb74cu: goto label_1cb74c;
        case 0x1cb79cu: goto label_1cb79c;
        case 0x1cb7c0u: goto label_1cb7c0;
        case 0x1cb7ecu: goto label_1cb7ec;
        case 0x1cb824u: goto label_1cb824;
        case 0x1cb880u: goto label_1cb880;
        case 0x1cb8a4u: goto label_1cb8a4;
        case 0x1cb8ccu: goto label_1cb8cc;
        case 0x1cb904u: goto label_1cb904;
        case 0x1cb954u: goto label_1cb954;
        case 0x1cb978u: goto label_1cb978;
        case 0x1cb9a0u: goto label_1cb9a0;
        case 0x1cb9d8u: goto label_1cb9d8;
        case 0x1cba28u: goto label_1cba28;
        case 0x1cba4cu: goto label_1cba4c;
        case 0x1cba74u: goto label_1cba74;
        case 0x1cbaacu: goto label_1cbaac;
        case 0x1cbafcu: goto label_1cbafc;
        case 0x1cbb20u: goto label_1cbb20;
        case 0x1cbb68u: goto label_1cbb68;
        case 0x1cbb70u: goto label_1cbb70;
        case 0x1cbba8u: goto label_1cbba8;
        case 0x1cbbf8u: goto label_1cbbf8;
        case 0x1cbc1cu: goto label_1cbc1c;
        case 0x1cbc60u: goto label_1cbc60;
        case 0x1cbc68u: goto label_1cbc68;
        case 0x1cbca0u: goto label_1cbca0;
        case 0x1cbce4u: goto label_1cbce4;
        case 0x1cbd08u: goto label_1cbd08;
        case 0x1cbd34u: goto label_1cbd34;
        case 0x1cbd6cu: goto label_1cbd6c;
        case 0x1cbdc8u: goto label_1cbdc8;
        default: break;
    }

    ctx->pc = 0x1cab1cu;

    // 0x1cab1c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cab1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cab20: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cab20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cab24: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cab24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cab28: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cab28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab2c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cab30: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cab30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cab34: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cab34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cab38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cab38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cab3c: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAB3Cu;
    {
        const bool branch_taken_0x1cab3c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cab3c) {
            ctx->pc = 0x1CAB60u;
            goto label_1cab60;
        }
    }
    ctx->pc = 0x1CAB44u;
    // 0x1cab44: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cab44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cab48: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cab48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cab4c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cab4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cab50: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1cab50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1cab54: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cab54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cab58: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1CAB58u;
    {
        const bool branch_taken_0x1cab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cab58) {
            ctx->pc = 0x1CABFCu;
            goto label_1cabfc;
        }
    }
    ctx->pc = 0x1CAB60u;
label_1cab60:
    // 0x1cab60: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAB60u;
    SET_GPR_U32(ctx, 31, 0x1CAB68u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAB60u, 0x1CAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAB68u;
label_1cab68:
    // 0x1cab68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cab68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab6c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cab6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cab70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cab70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cab74: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cab74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cab78: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cab78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cab7c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAB7Cu;
    {
        const bool branch_taken_0x1cab7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cab7c) {
            ctx->pc = 0x1CABA0u;
            goto label_1caba0;
        }
    }
    ctx->pc = 0x1CAB84u;
    // 0x1cab84: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cab84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cab88: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cab88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cab8c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cab8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cab90: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cab90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cab94: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cab94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cab98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CAB98u;
    {
        const bool branch_taken_0x1cab98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cab98) {
            ctx->pc = 0x1CABFCu;
            goto label_1cabfc;
        }
    }
    ctx->pc = 0x1CABA0u;
label_1caba0:
    // 0x1caba0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1caba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1caba4: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1caba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1caba8: 0x25efc218  addiu       $t7, $t7, -0x3DE8
    ctx->pc = 0x1caba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951448));
    // 0x1cabac: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cabacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cabb0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cabb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cabb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cabb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cabb8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cabb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cabbc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cabbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cabc0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cabc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cabc4: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cabc4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cabc8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cabc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cabcc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cabccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cabd0: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cabd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cabd4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cabd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cabd8: 0xc0727d4  jal         func_1C9F50
    ctx->pc = 0x1CABD8u;
    SET_GPR_U32(ctx, 31, 0x1CABE0u);
    ctx->pc = 0x1C9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9F50u, 0x1CABD8u, 0x1CABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABE0u;
label_1cabe0:
    // 0x1cabe0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cabe0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabe4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cabe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cabe8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cabe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabec: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CABECu;
    SET_GPR_U32(ctx, 31, 0x1CABF4u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CABECu, 0x1CABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CABF4u;
label_1cabf4:
    // 0x1cabf4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cabf4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cabf8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cabf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cabfc:
    // 0x1cabfc: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cabfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cac00: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cac00u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cac04: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cac04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cac08: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cac08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cac0c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cac0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cac10: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC18u;
label_1cac18:
    // 0x1cac18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cac18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cac1c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cac1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cac20: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cac20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cac24: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cac24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cac28: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cac28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cac2c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cac30: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cac30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cac34: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAC34u;
    SET_GPR_U32(ctx, 31, 0x1CAC3Cu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAC34u, 0x1CAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAC3Cu;
label_1cac3c:
    // 0x1cac3c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cac3cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cac40: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cac40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cac44: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cac44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cac48: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cac48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cac4c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cac4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cac50: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAC50u;
    {
        const bool branch_taken_0x1cac50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cac50) {
            ctx->pc = 0x1CAC74u;
            goto label_1cac74;
        }
    }
    ctx->pc = 0x1CAC58u;
    // 0x1cac58: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cac58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cac5c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cac60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cac60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cac64: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cac64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cac68: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cac68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cac6c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CAC6Cu;
    {
        const bool branch_taken_0x1cac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cac6c) {
            ctx->pc = 0x1CACC0u;
            goto label_1cacc0;
        }
    }
    ctx->pc = 0x1CAC74u;
label_1cac74:
    // 0x1cac74: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cac74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cac78: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cac78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cac7c: 0x25efc2d4  addiu       $t7, $t7, -0x3D2C
    ctx->pc = 0x1cac7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951636));
    // 0x1cac80: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cac80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cac84: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cac84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cac88: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cac88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cac8c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cac90: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cac90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cac94: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cac94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cac98: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cac98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cac9c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cac9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1caca0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1caca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1caca4: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1caca4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1caca8: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1caca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cacac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cacacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cacb0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CACB0u;
    SET_GPR_U32(ctx, 31, 0x1CACB8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CACB0u, 0x1CACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CACB8u;
label_1cacb8:
    // 0x1cacb8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cacb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cacbc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cacbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cacc0:
    // 0x1cacc0: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cacc4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cacc4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cacc8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cacc8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1caccc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cacccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cacd0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cacd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cacd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CACD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CACD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CACDCu;
label_1cacdc:
    // 0x1cacdc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cacdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cace0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cace0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cace4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cace4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cace8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cace8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cacec: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cacecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cacf0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cacf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cacf4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cacf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cacf8: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cacf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cacfc: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1cacfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1cad00: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAD00u;
    SET_GPR_U32(ctx, 31, 0x1CAD08u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAD00u, 0x1CAD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD08u;
label_1cad08:
    // 0x1cad08: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cad08u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cad0c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cad0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cad10: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cad10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cad14: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cad14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cad18: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cad18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad1c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAD1Cu;
    {
        const bool branch_taken_0x1cad1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cad1c) {
            ctx->pc = 0x1CAD40u;
            goto label_1cad40;
        }
    }
    ctx->pc = 0x1CAD24u;
    // 0x1cad24: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cad24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cad28: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cad28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cad2c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cad2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cad30: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cad30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cad34: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cad34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cad38: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CAD38u;
    {
        const bool branch_taken_0x1cad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad38) {
            ctx->pc = 0x1CADA4u;
            goto label_1cada4;
        }
    }
    ctx->pc = 0x1CAD40u;
label_1cad40:
    // 0x1cad40: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad44: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cad44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cad48: 0x25efc390  addiu       $t7, $t7, -0x3C70
    ctx->pc = 0x1cad48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951824));
    // 0x1cad4c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cad50: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cad54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cad58: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cad58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cad5c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad60: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cad60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cad64: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cad64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cad68: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad6c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cad6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cad70: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cad70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cad74: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad78: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cad78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cad7c: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cad80: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cad80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cad84: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cad84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cad88: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1cad88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1cad8c: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cad90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cad90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cad94: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CAD94u;
    SET_GPR_U32(ctx, 31, 0x1CAD9Cu);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CAD94u, 0x1CAD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD9Cu;
label_1cad9c:
    // 0x1cad9c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cad9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cada0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cada0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cada4:
    // 0x1cada4: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cada8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cada8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cadac: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cadacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cadb0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cadb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cadb4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cadb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cadb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CADB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CADC0u;
label_1cadc0:
    // 0x1cadc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cadc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cadc4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cadc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cadc8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cadc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cadcc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cadccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cadd0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cadd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cadd4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cadd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cadd8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cadd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1caddc: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1caddcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cade0: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1cade0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1cade4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CADE4u;
    SET_GPR_U32(ctx, 31, 0x1CADECu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CADE4u, 0x1CADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADECu;
label_1cadec:
    // 0x1cadec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cadecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cadf0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cadf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cadf4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cadf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cadf8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cadf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cadfc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cadfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae00: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAE00u;
    {
        const bool branch_taken_0x1cae00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cae00) {
            ctx->pc = 0x1CAE24u;
            goto label_1cae24;
        }
    }
    ctx->pc = 0x1CAE08u;
    // 0x1cae08: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cae08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cae0c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cae10: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cae10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cae14: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cae14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cae18: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cae18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cae1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CAE1Cu;
    {
        const bool branch_taken_0x1cae1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cae1c) {
            ctx->pc = 0x1CAE88u;
            goto label_1cae88;
        }
    }
    ctx->pc = 0x1CAE24u;
label_1cae24:
    // 0x1cae24: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae28: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cae28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cae2c: 0x25efc45c  addiu       $t7, $t7, -0x3BA4
    ctx->pc = 0x1cae2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952028));
    // 0x1cae30: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cae30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cae34: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cae38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cae3c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cae40: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae44: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cae44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cae48: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cae48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cae4c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae50: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cae50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cae54: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cae54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cae58: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae5c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cae5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cae60: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cae60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cae64: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cae64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cae68: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cae68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cae6c: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1cae6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1cae70: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cae70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cae74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cae74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cae78: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CAE78u;
    SET_GPR_U32(ctx, 31, 0x1CAE80u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CAE78u, 0x1CAE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE80u;
label_1cae80:
    // 0x1cae80: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cae80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae84: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cae84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cae88:
    // 0x1cae88: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cae88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cae8c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cae8cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae90: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cae90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cae94: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cae94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cae98: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cae98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cae9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAEA4u;
label_1caea4:
    // 0x1caea4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1caea4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1caea8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1caea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1caeac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1caeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1caeb0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1caeb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caeb4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1caeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1caeb8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1caeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1caebc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1caebcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1caec0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1caec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1caec4: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1caec4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1caec8: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAEC8u;
    SET_GPR_U32(ctx, 31, 0x1CAED0u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAEC8u, 0x1CAED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAED0u;
label_1caed0:
    // 0x1caed0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1caed0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caed4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1caed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1caed8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1caed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1caedc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1caedcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1caee0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1caee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caee4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAEE4u;
    {
        const bool branch_taken_0x1caee4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caee4) {
            ctx->pc = 0x1CAF08u;
            goto label_1caf08;
        }
    }
    ctx->pc = 0x1CAEECu;
    // 0x1caeec: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1caeecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1caef0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caef0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caef4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1caef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1caef8: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1caef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1caefc: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caefcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caf00: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CAF00u;
    {
        const bool branch_taken_0x1caf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caf00) {
            ctx->pc = 0x1CAF6Cu;
            goto label_1caf6c;
        }
    }
    ctx->pc = 0x1CAF08u;
label_1caf08:
    // 0x1caf08: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf0c: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1caf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1caf10: 0x25efc528  addiu       $t7, $t7, -0x3AD8
    ctx->pc = 0x1caf10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952232));
    // 0x1caf14: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1caf14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1caf18: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1caf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1caf20: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1caf20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1caf24: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf28: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1caf28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1caf2c: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1caf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1caf30: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf34: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1caf34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1caf38: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1caf38u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1caf3c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf40: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1caf40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1caf44: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1caf44u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1caf48: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caf48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caf4c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1caf4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1caf50: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1caf50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1caf54: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1caf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1caf58: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1caf58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1caf5c: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CAF5Cu;
    SET_GPR_U32(ctx, 31, 0x1CAF64u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CAF5Cu, 0x1CAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF64u;
label_1caf64:
    // 0x1caf64: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1caf64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf68: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caf68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1caf6c:
    // 0x1caf6c: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1caf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1caf70: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1caf70u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf74: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1caf74u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1caf78: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1caf78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1caf7c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1caf7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1caf80: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAF88u;
label_1caf88:
    // 0x1caf88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1caf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1caf8c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1caf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1caf90: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1caf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1caf94: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1caf94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caf98: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1caf98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1caf9c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1caf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cafa0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cafa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cafa4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAFA4u;
    SET_GPR_U32(ctx, 31, 0x1CAFACu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAFA4u, 0x1CAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAFACu;
label_1cafac:
    // 0x1cafac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cafacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafb0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cafb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cafb4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cafb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cafb8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cafb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cafbc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cafbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cafc0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAFC0u;
    {
        const bool branch_taken_0x1cafc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cafc0) {
            ctx->pc = 0x1CAFE4u;
            goto label_1cafe4;
        }
    }
    ctx->pc = 0x1CAFC8u;
    // 0x1cafc8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cafc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cafcc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cafccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cafd0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cafd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cafd4: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cafd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cafd8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cafd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cafdc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CAFDCu;
    {
        const bool branch_taken_0x1cafdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cafdc) {
            ctx->pc = 0x1CB030u;
            goto label_1cb030;
        }
    }
    ctx->pc = 0x1CAFE4u;
label_1cafe4:
    // 0x1cafe4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cafe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cafe8: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cafe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cafec: 0x25efc5f4  addiu       $t7, $t7, -0x3A0C
    ctx->pc = 0x1cafecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952436));
    // 0x1caff0: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1caff0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1caff4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1caff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1caff8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1caff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1caffc: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1caffcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb000: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb004: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb008: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb008u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb00c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb010: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb014: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb014u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb018: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb01c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb020: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB020u;
    SET_GPR_U32(ctx, 31, 0x1CB028u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB020u, 0x1CB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB028u;
label_1cb028:
    // 0x1cb028: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb028u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb02c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb02cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb030:
    // 0x1cb030: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb034: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb034u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb038: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb038u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb03c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb040: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb044: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB04Cu;
label_1cb04c:
    // 0x1cb04c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb04cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb050: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb054: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb058: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb058u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb05c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb05cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb060: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb064: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb064u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb068: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb068u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb06c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB06Cu;
    SET_GPR_U32(ctx, 31, 0x1CB074u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB06Cu, 0x1CB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB074u;
label_1cb074:
    // 0x1cb074: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb074u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb078: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb078u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb07c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb080: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb080u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb084: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb088: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB088u;
    {
        const bool branch_taken_0x1cb088 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb088) {
            ctx->pc = 0x1CB0ACu;
            goto label_1cb0ac;
        }
    }
    ctx->pc = 0x1CB090u;
    // 0x1cb090: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb094: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb094u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb098: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb09c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb0a0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb0a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB0A4u;
    {
        const bool branch_taken_0x1cb0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb0a4) {
            ctx->pc = 0x1CB104u;
            goto label_1cb104;
        }
    }
    ctx->pc = 0x1CB0ACu;
label_1cb0ac:
    // 0x1cb0ac: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb0acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb0b0: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb0b4: 0x25efc6b0  addiu       $t7, $t7, -0x3950
    ctx->pc = 0x1cb0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952624));
    // 0x1cb0b8: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb0bc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb0c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb0c4: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb0c8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb0cc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb0d0: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb0d4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb0d8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb0dc: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb0e0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb0e4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb0e8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb0ec: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cb0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb0f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb0f4: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB0F4u;
    SET_GPR_U32(ctx, 31, 0x1CB0FCu);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB0F4u, 0x1CB0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0FCu;
label_1cb0fc:
    // 0x1cb0fc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb0fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb100: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb100u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cb104:
    // 0x1cb104: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cb104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb108: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb108u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb10c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb10cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb110: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb114: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb118: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB120u;
label_1cb120:
    // 0x1cb120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb124: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb128: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb12c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb12cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb130: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb130u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb134: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb138: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb13c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB13Cu;
    SET_GPR_U32(ctx, 31, 0x1CB144u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB13Cu, 0x1CB144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB144u;
label_1cb144:
    // 0x1cb144: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb144u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb148: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cb148u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cb14c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb150: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb150u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb154: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb158: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB158u;
    {
        const bool branch_taken_0x1cb158 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb158) {
            ctx->pc = 0x1CB17Cu;
            goto label_1cb17c;
        }
    }
    ctx->pc = 0x1CB160u;
    // 0x1cb160: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb164: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb164u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb168: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb16c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb16cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb170: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb170u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb174: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CB174u;
    {
        const bool branch_taken_0x1cb174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb174) {
            ctx->pc = 0x1CB1C8u;
            goto label_1cb1c8;
        }
    }
    ctx->pc = 0x1CB17Cu;
label_1cb17c:
    // 0x1cb17c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb180: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb180u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb184: 0x25efc774  addiu       $t7, $t7, -0x388C
    ctx->pc = 0x1cb184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952820));
    // 0x1cb188: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb188u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb18c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb18cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb190: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb194: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb194u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb198: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb19c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb19cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb1a0: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb1a4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb1a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb1a8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb1ac: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb1acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb1b0: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb1b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb1b8: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB1B8u;
    SET_GPR_U32(ctx, 31, 0x1CB1C0u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB1B8u, 0x1CB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1C0u;
label_1cb1c0:
    // 0x1cb1c0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb1c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb1c4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb1c8:
    // 0x1cb1c8: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb1cc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb1ccu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb1d0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb1d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb1d4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb1d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB1E4u;
label_1cb1e4:
    // 0x1cb1e4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb1e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb1e8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb1ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb1f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb1f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb1f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb1f8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb1fc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb200: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB200u;
    SET_GPR_U32(ctx, 31, 0x1CB208u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB200u, 0x1CB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB208u;
label_1cb208:
    // 0x1cb208: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb208u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb20c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cb20cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cb210: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb214: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb214u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb218: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb21c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB21Cu;
    {
        const bool branch_taken_0x1cb21c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb21c) {
            ctx->pc = 0x1CB240u;
            goto label_1cb240;
        }
    }
    ctx->pc = 0x1CB224u;
    // 0x1cb224: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb224u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb228: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb228u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb22c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb230: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb234: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb234u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb238: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CB238u;
    {
        const bool branch_taken_0x1cb238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb238) {
            ctx->pc = 0x1CB28Cu;
            goto label_1cb28c;
        }
    }
    ctx->pc = 0x1CB240u;
label_1cb240:
    // 0x1cb240: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb244: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb244u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb248: 0x25efc830  addiu       $t7, $t7, -0x37D0
    ctx->pc = 0x1cb248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953008));
    // 0x1cb24c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb24cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb250: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb254: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb258: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb258u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb25c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb260: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb264: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb264u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb268: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb268u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb26c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb26cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb270: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb270u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb274: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb278: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb27c: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB27Cu;
    SET_GPR_U32(ctx, 31, 0x1CB284u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB27Cu, 0x1CB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB284u;
label_1cb284:
    // 0x1cb284: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb284u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb288: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb288u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb28c:
    // 0x1cb28c: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb290: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb290u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb294: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb294u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb298: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb29c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb29cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB2A8u;
label_1cb2a8:
    // 0x1cb2a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb2ac: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb2b0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb2b4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb2b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb2b8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb2bc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb2c0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb2c4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb2c8: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB2C8u;
    SET_GPR_U32(ctx, 31, 0x1CB2D0u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB2C8u, 0x1CB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB2D0u;
label_1cb2d0:
    // 0x1cb2d0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb2d0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb2d4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb2d8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb2dc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb2e0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb2e4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB2E4u;
    {
        const bool branch_taken_0x1cb2e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb2e4) {
            ctx->pc = 0x1CB308u;
            goto label_1cb308;
        }
    }
    ctx->pc = 0x1CB2ECu;
    // 0x1cb2ec: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb2f0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb2f4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb2f8: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb2f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb2fc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb300: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB300u;
    {
        const bool branch_taken_0x1cb300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb300) {
            ctx->pc = 0x1CB360u;
            goto label_1cb360;
        }
    }
    ctx->pc = 0x1CB308u;
label_1cb308:
    // 0x1cb308: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb30c: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb30cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb310: 0x25efc8ec  addiu       $t7, $t7, -0x3714
    ctx->pc = 0x1cb310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953196));
    // 0x1cb314: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb314u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb318: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb31c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb320: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb320u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb324: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb328: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb32c: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb32cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb330: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb334: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb338: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb338u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb33c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb33cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb340: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb344: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb344u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb348: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cb348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb34c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb350: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB350u;
    SET_GPR_U32(ctx, 31, 0x1CB358u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB350u, 0x1CB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB358u;
label_1cb358:
    // 0x1cb358: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb358u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb35c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb35cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cb360:
    // 0x1cb360: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cb360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb364: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb364u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb368: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb368u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb36c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb370: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb374: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB37Cu;
label_1cb37c:
    // 0x1cb37c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb37cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb380: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb384: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb388: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb388u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb38c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb38cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb390: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb390u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb394: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb398: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb398u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb39c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb39cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb3a0: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB3A0u;
    {
        const bool branch_taken_0x1cb3a0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cb3a0) {
            ctx->pc = 0x1CB3C4u;
            goto label_1cb3c4;
        }
    }
    ctx->pc = 0x1CB3A8u;
    // 0x1cb3a8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb3ac: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb3b0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb3b4: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cb3b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cb3b8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb3bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1CB3BCu;
    {
        const bool branch_taken_0x1cb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3bc) {
            ctx->pc = 0x1CB45Cu;
            goto label_1cb45c;
        }
    }
    ctx->pc = 0x1CB3C4u;
label_1cb3c4:
    // 0x1cb3c4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB3C4u;
    SET_GPR_U32(ctx, 31, 0x1CB3CCu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB3C4u, 0x1CB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3CCu;
label_1cb3cc:
    // 0x1cb3cc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb3ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3d0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb3d4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb3d8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb3dc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb3e0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB3E0u;
    {
        const bool branch_taken_0x1cb3e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3e0) {
            ctx->pc = 0x1CB404u;
            goto label_1cb404;
        }
    }
    ctx->pc = 0x1CB3E8u;
    // 0x1cb3e8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb3ec: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb3f0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb3f4: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb3f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb3f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb3fc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB3FCu;
    {
        const bool branch_taken_0x1cb3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3fc) {
            ctx->pc = 0x1CB45Cu;
            goto label_1cb45c;
        }
    }
    ctx->pc = 0x1CB404u;
label_1cb404:
    // 0x1cb404: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb408: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb40c: 0x25efc9b0  addiu       $t7, $t7, -0x3650
    ctx->pc = 0x1cb40cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953392));
    // 0x1cb410: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb410u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb414: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb418: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb41c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb41cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb420: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb424: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb428: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb428u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb42c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb430: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb434: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb434u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb438: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb43c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb440: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb440u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb444: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cb444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb448: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb44c: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB44Cu;
    SET_GPR_U32(ctx, 31, 0x1CB454u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB44Cu, 0x1CB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB454u;
label_1cb454:
    // 0x1cb454: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb454u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb458: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb458u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cb45c:
    // 0x1cb45c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cb45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb460: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb460u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb464: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb464u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb468: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb46c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb470: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB478u;
label_1cb478:
    // 0x1cb478: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb47c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb480: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb484: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb488: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb48c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb48cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb490: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb490u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb494: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb498: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB498u;
    {
        const bool branch_taken_0x1cb498 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cb498) {
            ctx->pc = 0x1CB4BCu;
            goto label_1cb4bc;
        }
    }
    ctx->pc = 0x1CB4A0u;
    // 0x1cb4a0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb4a4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb4a8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb4ac: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cb4acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cb4b0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb4b4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1CB4B4u;
    {
        const bool branch_taken_0x1cb4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb4b4) {
            ctx->pc = 0x1CB548u;
            goto label_1cb548;
        }
    }
    ctx->pc = 0x1CB4BCu;
label_1cb4bc:
    // 0x1cb4bc: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB4BCu;
    SET_GPR_U32(ctx, 31, 0x1CB4C4u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB4BCu, 0x1CB4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB4C4u;
label_1cb4c4:
    // 0x1cb4c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb4c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb4c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cb4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cb4cc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb4d0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb4d4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb4d8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB4D8u;
    {
        const bool branch_taken_0x1cb4d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb4d8) {
            ctx->pc = 0x1CB4FCu;
            goto label_1cb4fc;
        }
    }
    ctx->pc = 0x1CB4E0u;
    // 0x1cb4e0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb4e4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb4e8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb4ec: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb4ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb4f0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb4f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CB4F4u;
    {
        const bool branch_taken_0x1cb4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb4f4) {
            ctx->pc = 0x1CB548u;
            goto label_1cb548;
        }
    }
    ctx->pc = 0x1CB4FCu;
label_1cb4fc:
    // 0x1cb4fc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb500: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb504: 0x25efca74  addiu       $t7, $t7, -0x358C
    ctx->pc = 0x1cb504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953588));
    // 0x1cb508: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb508u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb50c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb50cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb510: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb514: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb514u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb518: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb51c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb520: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb520u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb524: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb528: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb52c: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb52cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb530: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb534: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb538: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB538u;
    SET_GPR_U32(ctx, 31, 0x1CB540u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB538u, 0x1CB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB540u;
label_1cb540:
    // 0x1cb540: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb540u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb544: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb544u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb548:
    // 0x1cb548: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb54c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb54cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb550: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb550u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb554: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb558: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB564u;
label_1cb564:
    // 0x1cb564: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb568: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb56c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb570: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb570u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb574: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb578: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb57c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb57cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb580: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB580u;
    SET_GPR_U32(ctx, 31, 0x1CB588u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB580u, 0x1CB588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB588u;
label_1cb588:
    // 0x1cb588: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb588u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb58c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cb58cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cb590: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb594: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb594u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb598: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb59c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB59Cu;
    {
        const bool branch_taken_0x1cb59c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb59c) {
            ctx->pc = 0x1CB5C0u;
            goto label_1cb5c0;
        }
    }
    ctx->pc = 0x1CB5A4u;
    // 0x1cb5a4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb5a8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb5ac: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb5acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb5b0: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb5b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb5b4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb5b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CB5B8u;
    {
        const bool branch_taken_0x1cb5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb5b8) {
            ctx->pc = 0x1CB60Cu;
            goto label_1cb60c;
        }
    }
    ctx->pc = 0x1CB5C0u;
label_1cb5c0:
    // 0x1cb5c0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb5c4: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb5c8: 0x25efcb30  addiu       $t7, $t7, -0x34D0
    ctx->pc = 0x1cb5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953776));
    // 0x1cb5cc: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb5d0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb5d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb5d4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb5d8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb5dc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb5e0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb5e4: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb5e8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb5e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb5ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb5f0: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb5f4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb5f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb5fc: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB5FCu;
    SET_GPR_U32(ctx, 31, 0x1CB604u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB5FCu, 0x1CB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB604u;
label_1cb604:
    // 0x1cb604: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb604u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb608: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb608u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb60c:
    // 0x1cb60c: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb610: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb610u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb614: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb614u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb618: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb61c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb61cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb620: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB628u;
label_1cb628:
    // 0x1cb628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb62c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb630: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb634: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb634u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb638: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb638u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb63c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb63cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb640: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb640u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb644: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB644u;
    SET_GPR_U32(ctx, 31, 0x1CB64Cu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB644u, 0x1CB64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB64Cu;
label_1cb64c:
    // 0x1cb64c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb64cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb650: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cb650u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cb654: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb658: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb658u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb65c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb660: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB660u;
    {
        const bool branch_taken_0x1cb660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb660) {
            ctx->pc = 0x1CB684u;
            goto label_1cb684;
        }
    }
    ctx->pc = 0x1CB668u;
    // 0x1cb668: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb668u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb66c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb66cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb670: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb674: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb678: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb678u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb67c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CB67Cu;
    {
        const bool branch_taken_0x1cb67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb67c) {
            ctx->pc = 0x1CB6D0u;
            goto label_1cb6d0;
        }
    }
    ctx->pc = 0x1CB684u;
label_1cb684:
    // 0x1cb684: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb688: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb68c: 0x25efcbec  addiu       $t7, $t7, -0x3414
    ctx->pc = 0x1cb68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953964));
    // 0x1cb690: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb690u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb694: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb698: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb69c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb69cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb6a0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb6a4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb6a8: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb6ac: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cb6acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb6b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb6b4: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb6b8: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cb6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb6bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb6c0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB6C0u;
    SET_GPR_U32(ctx, 31, 0x1CB6C8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB6C0u, 0x1CB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6C8u;
label_1cb6c8:
    // 0x1cb6c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb6c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6cc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cb6d0:
    // 0x1cb6d0: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cb6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb6d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb6d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6d8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb6d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb6dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb6e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB6ECu;
label_1cb6ec:
    // 0x1cb6ec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb6ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb6f0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb6f4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb6f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb6f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb700: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb700u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb704: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb704u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb708: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb708u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb70c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB70Cu;
    SET_GPR_U32(ctx, 31, 0x1CB714u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB70Cu, 0x1CB714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB714u;
label_1cb714:
    // 0x1cb714: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb714u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb718: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb71c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb720: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb720u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb724: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb728: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB728u;
    {
        const bool branch_taken_0x1cb728 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb728) {
            ctx->pc = 0x1CB74Cu;
            goto label_1cb74c;
        }
    }
    ctx->pc = 0x1CB730u;
    // 0x1cb730: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb734: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb734u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb738: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb73c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb73cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb740: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb740u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb744: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB744u;
    {
        const bool branch_taken_0x1cb744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb744) {
            ctx->pc = 0x1CB7A4u;
            goto label_1cb7a4;
        }
    }
    ctx->pc = 0x1CB74Cu;
label_1cb74c:
    // 0x1cb74c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb74cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb750: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb754: 0x25efcca8  addiu       $t7, $t7, -0x3358
    ctx->pc = 0x1cb754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954152));
    // 0x1cb758: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb758u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb75c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb75cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb760: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb764: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb764u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb768: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb76c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb770: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb770u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb774: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb778: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb77c: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb77cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb780: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb784: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb788: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb788u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb78c: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cb78cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb790: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb794: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB794u;
    SET_GPR_U32(ctx, 31, 0x1CB79Cu);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB794u, 0x1CB79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB79Cu;
label_1cb79c:
    // 0x1cb79c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb79cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7a0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cb7a4:
    // 0x1cb7a4: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cb7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb7a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb7a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7ac: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb7acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb7b0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb7b4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb7b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB7C0u;
label_1cb7c0:
    // 0x1cb7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb7c4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb7c8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb7cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb7ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7d0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb7d4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb7d8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb7dc: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb7e0: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1cb7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1cb7e4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB7E4u;
    SET_GPR_U32(ctx, 31, 0x1CB7ECu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB7E4u, 0x1CB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB7ECu;
label_1cb7ec:
    // 0x1cb7ec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb7ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7f0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb7f4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb7f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb7fc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb800: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB800u;
    {
        const bool branch_taken_0x1cb800 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb800) {
            ctx->pc = 0x1CB824u;
            goto label_1cb824;
        }
    }
    ctx->pc = 0x1CB808u;
    // 0x1cb808: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb80c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cb80cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cb810: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cb810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cb814: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb814u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb818: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cb818u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cb81c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CB81Cu;
    {
        const bool branch_taken_0x1cb81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb81c) {
            ctx->pc = 0x1CB888u;
            goto label_1cb888;
        }
    }
    ctx->pc = 0x1CB824u;
label_1cb824:
    // 0x1cb824: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb828: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb82c: 0x25efcd68  addiu       $t7, $t7, -0x3298
    ctx->pc = 0x1cb82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954344));
    // 0x1cb830: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb830u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb834: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb838: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb83c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb83cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb840: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb840u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb844: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb848: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb848u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb84c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb84cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb850: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb854: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb854u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb858: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb85c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb860: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb860u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb864: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cb864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb868: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb86c: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1cb86cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1cb870: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cb870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb874: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb878: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB878u;
    SET_GPR_U32(ctx, 31, 0x1CB880u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB878u, 0x1CB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB880u;
label_1cb880:
    // 0x1cb880: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb880u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb884: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cb884u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cb888:
    // 0x1cb888: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cb888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cb88c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb88cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb890: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb890u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb894: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb898: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb89c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB8A4u;
label_1cb8a4:
    // 0x1cb8a4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb8a8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb8ac: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb8b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb8b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb8b4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb8b8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb8bc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb8c0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb8c4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB8C4u;
    SET_GPR_U32(ctx, 31, 0x1CB8CCu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB8C4u, 0x1CB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8CCu;
label_1cb8cc:
    // 0x1cb8cc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb8ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb8d0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb8d4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb8d8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb8dc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb8e0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB8E0u;
    {
        const bool branch_taken_0x1cb8e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8e0) {
            ctx->pc = 0x1CB904u;
            goto label_1cb904;
        }
    }
    ctx->pc = 0x1CB8E8u;
    // 0x1cb8e8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb8ec: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb8f0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb8f4: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb8f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb8f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb8fc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB8FCu;
    {
        const bool branch_taken_0x1cb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8fc) {
            ctx->pc = 0x1CB95Cu;
            goto label_1cb95c;
        }
    }
    ctx->pc = 0x1CB904u;
label_1cb904:
    // 0x1cb904: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb908: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb908u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb90c: 0x25efce34  addiu       $t7, $t7, -0x31CC
    ctx->pc = 0x1cb90cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954548));
    // 0x1cb910: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb910u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb914: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb918: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb91c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb91cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb920: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb924: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb928: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb928u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cb92c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb92cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb930: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cb930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cb934: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cb934u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cb938: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb93c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cb93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cb940: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cb940u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cb944: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cb944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb948: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb94c: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CB94Cu;
    SET_GPR_U32(ctx, 31, 0x1CB954u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CB94Cu, 0x1CB954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB954u;
label_1cb954:
    // 0x1cb954: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb954u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb958: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb958u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cb95c:
    // 0x1cb95c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cb95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb960: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cb960u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb964: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cb964u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb968: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cb968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cb96c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cb96cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb970: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB978u;
label_1cb978:
    // 0x1cb978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb97c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cb97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cb980: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cb980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cb984: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cb984u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb988: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cb988u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cb98c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cb98cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cb990: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cb990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cb994: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cb994u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cb998: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CB998u;
    SET_GPR_U32(ctx, 31, 0x1CB9A0u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CB998u, 0x1CB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9A0u;
label_1cb9a0:
    // 0x1cb9a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cb9a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9a4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cb9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cb9a8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cb9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cb9ac: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cb9acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cb9b0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cb9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb9b4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB9B4u;
    {
        const bool branch_taken_0x1cb9b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9b4) {
            ctx->pc = 0x1CB9D8u;
            goto label_1cb9d8;
        }
    }
    ctx->pc = 0x1CB9BCu;
    // 0x1cb9bc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cb9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cb9c0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb9c4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cb9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cb9c8: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cb9c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cb9cc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cb9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cb9d0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB9D0u;
    {
        const bool branch_taken_0x1cb9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9d0) {
            ctx->pc = 0x1CBA30u;
            goto label_1cba30;
        }
    }
    ctx->pc = 0x1CB9D8u;
label_1cb9d8:
    // 0x1cb9d8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb9dc: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cb9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cb9e0: 0x25efcef8  addiu       $t7, $t7, -0x3108
    ctx->pc = 0x1cb9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954744));
    // 0x1cb9e4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cb9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cb9e8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb9e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb9ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cb9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cb9f0: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cb9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cb9f4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cb9f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cb9f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cb9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cb9fc: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cb9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cba00: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cba00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cba04: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cba04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cba08: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cba08u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cba0c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cba0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cba10: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cba10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cba14: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cba14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cba18: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cba18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cba1c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cba1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cba20: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CBA20u;
    SET_GPR_U32(ctx, 31, 0x1CBA28u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CBA20u, 0x1CBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA28u;
label_1cba28:
    // 0x1cba28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cba28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba2c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cba2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cba30:
    // 0x1cba30: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cba34: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cba34u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba38: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cba38u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cba3c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cba3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cba40: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cba44: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBA4Cu;
label_1cba4c:
    // 0x1cba4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cba4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cba50: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cba50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cba54: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cba58: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cba58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba5c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cba60: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cba60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cba64: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cba64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cba68: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cba68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cba6c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CBA6Cu;
    SET_GPR_U32(ctx, 31, 0x1CBA74u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CBA6Cu, 0x1CBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA74u;
label_1cba74:
    // 0x1cba74: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cba74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba78: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cba78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cba7c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cba7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cba80: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cba80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cba84: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cba84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cba88: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBA88u;
    {
        const bool branch_taken_0x1cba88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cba88) {
            ctx->pc = 0x1CBAACu;
            goto label_1cbaac;
        }
    }
    ctx->pc = 0x1CBA90u;
    // 0x1cba90: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cba90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cba94: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cba94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cba98: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cba98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cba9c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cba9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cbaa0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbaa4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CBAA4u;
    {
        const bool branch_taken_0x1cbaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbaa4) {
            ctx->pc = 0x1CBB04u;
            goto label_1cbb04;
        }
    }
    ctx->pc = 0x1CBAACu;
label_1cbaac:
    // 0x1cbaac: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbaacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbab0: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cbab0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cbab4: 0x25efcfbc  addiu       $t7, $t7, -0x3044
    ctx->pc = 0x1cbab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954940));
    // 0x1cbab8: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cbab8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cbabc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbabcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbac0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbac4: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cbac4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cbac8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbac8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbacc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbaccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cbad0: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cbad0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cbad4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbad8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cbadc: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cbadcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cbae0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbae4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cbae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cbae8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cbae8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cbaec: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cbaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbaf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cbaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbaf4: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CBAF4u;
    SET_GPR_U32(ctx, 31, 0x1CBAFCu);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CBAF4u, 0x1CBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAFCu;
label_1cbafc:
    // 0x1cbafc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbafcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb00: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cbb04:
    // 0x1cbb04: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cbb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbb08: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbb08u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb0c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbb0cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbb10: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cbb14: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbb14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbb18: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBB20u;
label_1cbb20:
    // 0x1cbb20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cbb24: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cbb28: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cbb2c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbb2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb30: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbb30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cbb34: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cbb34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cbb38: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cbb38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cbb3c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cbb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cbb40: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbb40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbb44: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBB44u;
    {
        const bool branch_taken_0x1cbb44 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cbb44) {
            ctx->pc = 0x1CBB68u;
            goto label_1cbb68;
        }
    }
    ctx->pc = 0x1CBB4Cu;
    // 0x1cbb4c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cbb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cbb50: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbb54: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbb58: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cbb58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cbb5c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbb60: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1CBB60u;
    {
        const bool branch_taken_0x1cbb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb60) {
            ctx->pc = 0x1CBC00u;
            goto label_1cbc00;
        }
    }
    ctx->pc = 0x1CBB68u;
label_1cbb68:
    // 0x1cbb68: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CBB68u;
    SET_GPR_U32(ctx, 31, 0x1CBB70u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CBB68u, 0x1CBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB70u;
label_1cbb70:
    // 0x1cbb70: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbb70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb74: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cbb74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cbb78: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cbb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbb7c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbb80: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cbb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbb84: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBB84u;
    {
        const bool branch_taken_0x1cbb84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb84) {
            ctx->pc = 0x1CBBA8u;
            goto label_1cbba8;
        }
    }
    ctx->pc = 0x1CBB8Cu;
    // 0x1cbb8c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cbb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cbb90: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbb94: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbb98: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cbb98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cbb9c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbba0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CBBA0u;
    {
        const bool branch_taken_0x1cbba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbba0) {
            ctx->pc = 0x1CBC00u;
            goto label_1cbc00;
        }
    }
    ctx->pc = 0x1CBBA8u;
label_1cbba8:
    // 0x1cbba8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbba8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbbac: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cbbacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cbbb0: 0x25efd080  addiu       $t7, $t7, -0x2F80
    ctx->pc = 0x1cbbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955136));
    // 0x1cbbb4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cbbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cbbb8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbbb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbbbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbbc0: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cbbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cbbc4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbbc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbbc8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cbbcc: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cbbccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cbbd0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbbd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbbd4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cbbd8: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cbbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cbbdc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cbbdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbbe0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cbbe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cbbe4: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cbbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cbbe8: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1cbbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbbec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cbbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbbf0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CBBF0u;
    SET_GPR_U32(ctx, 31, 0x1CBBF8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CBBF0u, 0x1CBBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBF8u;
label_1cbbf8:
    // 0x1cbbf8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbbf8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbbfc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cbc00:
    // 0x1cbc00: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cbc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbc04: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbc04u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc08: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbc08u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbc0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cbc10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbc14: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBC1Cu;
label_1cbc1c:
    // 0x1cbc1c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbc1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cbc20: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cbc24: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cbc28: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbc28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc2c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cbc30: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cbc30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cbc34: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cbc34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cbc38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbc38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbc3c: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBC3Cu;
    {
        const bool branch_taken_0x1cbc3c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cbc3c) {
            ctx->pc = 0x1CBC60u;
            goto label_1cbc60;
        }
    }
    ctx->pc = 0x1CBC44u;
    // 0x1cbc44: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cbc44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cbc48: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbc4c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbc50: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cbc50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cbc54: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbc58: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1CBC58u;
    {
        const bool branch_taken_0x1cbc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc58) {
            ctx->pc = 0x1CBCECu;
            goto label_1cbcec;
        }
    }
    ctx->pc = 0x1CBC60u;
label_1cbc60:
    // 0x1cbc60: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CBC60u;
    SET_GPR_U32(ctx, 31, 0x1CBC68u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CBC60u, 0x1CBC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC68u;
label_1cbc68:
    // 0x1cbc68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbc68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc6c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cbc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cbc70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cbc70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cbc74: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cbc74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cbc78: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cbc78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbc7c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBC7Cu;
    {
        const bool branch_taken_0x1cbc7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc7c) {
            ctx->pc = 0x1CBCA0u;
            goto label_1cbca0;
        }
    }
    ctx->pc = 0x1CBC84u;
    // 0x1cbc84: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cbc84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cbc88: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbc8c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbc90: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cbc90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cbc94: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbc94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbc98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CBC98u;
    {
        const bool branch_taken_0x1cbc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc98) {
            ctx->pc = 0x1CBCECu;
            goto label_1cbcec;
        }
    }
    ctx->pc = 0x1CBCA0u;
label_1cbca0:
    // 0x1cbca0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cbca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbca4: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cbca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cbca8: 0x25efd144  addiu       $t7, $t7, -0x2EBC
    ctx->pc = 0x1cbca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955332));
    // 0x1cbcac: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cbcacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cbcb0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cbcb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbcb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbcb8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cbcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cbcbc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cbcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbcc0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cbcc4: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cbcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cbcc8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1cbcc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbccc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbcccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cbcd0: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cbcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cbcd4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cbcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cbcd8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cbcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbcdc: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CBCDCu;
    SET_GPR_U32(ctx, 31, 0x1CBCE4u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CBCDCu, 0x1CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCE4u;
label_1cbce4:
    // 0x1cbce4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbce4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbce8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbce8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cbcec:
    // 0x1cbcec: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cbcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbcf0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbcf0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbcf4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbcf4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbcf8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cbcfc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbcfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbd00: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBD08u;
label_1cbd08:
    // 0x1cbd08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cbd0c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cbd10: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cbd14: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbd14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd18: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbd18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cbd1c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cbd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cbd20: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cbd20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cbd24: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cbd24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cbd28: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1cbd28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1cbd2c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CBD2Cu;
    SET_GPR_U32(ctx, 31, 0x1CBD34u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CBD2Cu, 0x1CBD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD34u;
label_1cbd34:
    // 0x1cbd34: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbd34u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd38: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cbd38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cbd3c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cbd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbd40: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cbd40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cbd44: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cbd44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbd48: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBD48u;
    {
        const bool branch_taken_0x1cbd48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd48) {
            ctx->pc = 0x1CBD6Cu;
            goto label_1cbd6c;
        }
    }
    ctx->pc = 0x1CBD50u;
    // 0x1cbd50: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cbd50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cbd54: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cbd54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cbd58: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cbd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cbd5c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1cbd5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1cbd60: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cbd60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cbd64: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CBD64u;
    {
        const bool branch_taken_0x1cbd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd64) {
            ctx->pc = 0x1CBDD0u;
            goto label_1cbdd0;
        }
    }
    ctx->pc = 0x1CBD6Cu;
label_1cbd6c:
    // 0x1cbd6c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbd6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbd70: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1cbd70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1cbd74: 0x25efd200  addiu       $t7, $t7, -0x2E00
    ctx->pc = 0x1cbd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955520));
    // 0x1cbd78: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cbd78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cbd7c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbd80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbd80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cbd84: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1cbd84u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1cbd88: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbd8c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cbd90: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1cbd90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1cbd94: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbd98: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cbd9c: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1cbd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1cbda0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbda0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbda4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cbda4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cbda8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1cbda8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1cbdac: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cbdacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cbdb0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cbdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cbdb4: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1cbdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1cbdb8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cbdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cbdbc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cbdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cbdc0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CBDC0u;
    SET_GPR_U32(ctx, 31, 0x1CBDC8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CBDC0u, 0x1CBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBDC8u;
label_1cbdc8:
    // 0x1cbdc8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbdc8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdcc: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cbdccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cbdd0:
    // 0x1cbdd0: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cbdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cbdd4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbdd4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdd8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbdd8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbddc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cbde0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cbde4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBDECu;
}
