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

// Function: sub_001CD6C4
// Address: 0x1cd6c4 - 0x1cd798
void sub_001CD6C4_0x1cd6c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD6C4_0x1cd6c4");
#endif

    switch (ctx->pc) {
        case 0x1cd6e8u: goto label_1cd6e8;
        case 0x1cd710u: goto label_1cd710;
        case 0x1cd758u: goto label_1cd758;
        case 0x1cd76cu: goto label_1cd76c;
        default: break;
    }

    ctx->pc = 0x1cd6c4u;

    // 0x1cd6c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd6c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd6c8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd6cc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd6d0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd6d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd6d4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd6d8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cd6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cd6dc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cd6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cd6e0: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD6E0u;
    SET_GPR_U32(ctx, 31, 0x1CD6E8u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD6E0u, 0x1CD6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6E8u;
label_1cd6e8:
    // 0x1cd6e8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd6e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd6ec: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD6ECu;
    {
        const bool branch_taken_0x1cd6ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd6ec) {
            ctx->pc = 0x1CD710u;
            goto label_1cd710;
        }
    }
    ctx->pc = 0x1CD6F4u;
    // 0x1cd6f4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd6f8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd6fc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cd6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd700: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd704: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd704u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd708: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1CD708u;
    {
        const bool branch_taken_0x1cd708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd708) {
            ctx->pc = 0x1CD77Cu;
            goto label_1cd77c;
        }
    }
    ctx->pc = 0x1CD710u;
label_1cd710:
    // 0x1cd710: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd714: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd718: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd71c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd720: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1cd720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cd724: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd724u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cd728: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd72c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cd72cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cd730: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd734: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1cd734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd738: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cd738u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd73c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd73cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd740: 0x2484ed28  addiu       $a0, $a0, -0x12D8
    ctx->pc = 0x1cd740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962472));
    // 0x1cd744: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd748: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cd748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cd74c: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cd74cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cd750: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD750u;
    SET_GPR_U32(ctx, 31, 0x1CD758u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD750u, 0x1CD758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD758u;
label_1cd758:
    // 0x1cd758: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cd758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd75c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd760: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1cd760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd764: 0xc07462d  jal         func_1D18B4
    ctx->pc = 0x1CD764u;
    SET_GPR_U32(ctx, 31, 0x1CD76Cu);
    ctx->pc = 0x1D18B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D18B4u, 0x1CD764u, 0x1CD76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD76Cu;
label_1cd76c:
    // 0x1cd76c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd76cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd770: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd770u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cd774: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cd774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd778: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd778u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1cd77c:
    // 0x1cd77c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cd77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd780: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd780u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd784: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd784u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd788: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cd78c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd790: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD798u;
}
