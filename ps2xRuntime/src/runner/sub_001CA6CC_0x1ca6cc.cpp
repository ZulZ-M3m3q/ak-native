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

// Function: sub_001CA6CC
// Address: 0x1ca6cc - 0x1ca7c8
void sub_001CA6CC_0x1ca6cc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA6CC_0x1ca6cc");
#endif

    switch (ctx->pc) {
        case 0x1ca710u: goto label_1ca710;
        case 0x1ca718u: goto label_1ca718;
        case 0x1ca750u: goto label_1ca750;
        case 0x1ca790u: goto label_1ca790;
        case 0x1ca7a4u: goto label_1ca7a4;
        default: break;
    }

    ctx->pc = 0x1ca6ccu;

    // 0x1ca6cc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca6ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca6d0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ca6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1ca6d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ca6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ca6d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca6d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6dc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca6e0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ca6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ca6e4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ca6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1ca6e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca6ec: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA6ECu;
    {
        const bool branch_taken_0x1ca6ec = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ca6ec) {
            ctx->pc = 0x1CA710u;
            goto label_1ca710;
        }
    }
    ctx->pc = 0x1CA6F4u;
    // 0x1ca6f4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca6f8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca6fc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ca6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca700: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1ca700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1ca704: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca704u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca708: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1CA708u;
    {
        const bool branch_taken_0x1ca708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca708) {
            ctx->pc = 0x1CA7ACu;
            goto label_1ca7ac;
        }
    }
    ctx->pc = 0x1CA710u;
label_1ca710:
    // 0x1ca710: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CA710u;
    SET_GPR_U32(ctx, 31, 0x1CA718u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CA710u, 0x1CA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA718u;
label_1ca718:
    // 0x1ca718: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca718u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca71c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ca71cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1ca720: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca724: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ca724u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ca728: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ca728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca72c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA72Cu;
    {
        const bool branch_taken_0x1ca72c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca72c) {
            ctx->pc = 0x1CA750u;
            goto label_1ca750;
        }
    }
    ctx->pc = 0x1CA734u;
    // 0x1ca734: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca738: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca738u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca73c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ca73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca740: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1ca740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1ca744: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca744u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca748: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CA748u;
    {
        const bool branch_taken_0x1ca748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca748) {
            ctx->pc = 0x1CA7ACu;
            goto label_1ca7ac;
        }
    }
    ctx->pc = 0x1CA750u;
label_1ca750:
    // 0x1ca750: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1ca750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca754: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1ca754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1ca758: 0x25efbee8  addiu       $t7, $t7, -0x4118
    ctx->pc = 0x1ca758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950632));
    // 0x1ca75c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1ca75cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1ca760: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1ca760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca764: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca768: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1ca768u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1ca76c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1ca76cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca770: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca774: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1ca774u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1ca778: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1ca778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca77c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca780: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1ca780u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1ca784: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ca784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca788: 0xc0727d4  jal         func_1C9F50
    ctx->pc = 0x1CA788u;
    SET_GPR_U32(ctx, 31, 0x1CA790u);
    ctx->pc = 0x1C9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9F50u, 0x1CA788u, 0x1CA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA790u;
label_1ca790:
    // 0x1ca790: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca790u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca794: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1ca794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca798: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ca798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca79c: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CA79Cu;
    SET_GPR_U32(ctx, 31, 0x1CA7A4u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CA79Cu, 0x1CA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA7A4u;
label_1ca7a4:
    // 0x1ca7a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca7a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7a8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1ca7ac:
    // 0x1ca7ac: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1ca7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca7b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca7b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7b4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ca7b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca7b8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ca7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ca7bc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ca7bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA7C8u;
}
