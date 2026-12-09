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

// Function: sub_001CD3E8
// Address: 0x1cd3e8 - 0x1cd52c
void sub_001CD3E8_0x1cd3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD3E8_0x1cd3e8");
#endif

    switch (ctx->pc) {
        case 0x1cd418u: goto label_1cd418;
        case 0x1cd440u: goto label_1cd440;
        case 0x1cd45cu: goto label_1cd45c;
        case 0x1cd488u: goto label_1cd488;
        case 0x1cd4acu: goto label_1cd4ac;
        case 0x1cd4d8u: goto label_1cd4d8;
        default: break;
    }

    ctx->pc = 0x1cd3e8u;

    // 0x1cd3e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cd3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cd3ec: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1cd3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1cd3f0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1cd3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1cd3f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd3f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd3f8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd3fc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cd3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cd400: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cd400u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cd404: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1cd404u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1cd408: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1cd408u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1cd40c: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1cd40cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x1cd410: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD410u;
    SET_GPR_U32(ctx, 31, 0x1CD418u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD410u, 0x1CD418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD418u;
label_1cd418:
    // 0x1cd418: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd418u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd41c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD41Cu;
    {
        const bool branch_taken_0x1cd41c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd41c) {
            ctx->pc = 0x1CD440u;
            goto label_1cd440;
        }
    }
    ctx->pc = 0x1CD424u;
    // 0x1cd424: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd428: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1cd428u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1cd42c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1cd42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1cd430: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd430u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd434: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1cd434u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1cd438: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1CD438u;
    {
        const bool branch_taken_0x1cd438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd438) {
            ctx->pc = 0x1CD510u;
            goto label_1cd510;
        }
    }
    ctx->pc = 0x1CD440u;
label_1cd440:
    // 0x1cd440: 0x27cf001c  addiu       $t7, $fp, 0x1C
    ctx->pc = 0x1cd440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x1cd444: 0x27ce0020  addiu       $t6, $fp, 0x20
    ctx->pc = 0x1cd444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1cd448: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cd448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd44c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd450: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1cd450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd454: 0xc0737ed  jal         func_1CDFB4
    ctx->pc = 0x1CD454u;
    SET_GPR_U32(ctx, 31, 0x1CD45Cu);
    ctx->pc = 0x1CDFB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFB4u, 0x1CD454u, 0x1CD45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD45Cu;
label_1cd45c:
    // 0x1cd45c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd45cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd460: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd460u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd464: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cd464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cd468: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd46c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd470: 0x2484ecc0  addiu       $a0, $a0, -0x1340
    ctx->pc = 0x1cd470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962368));
    // 0x1cd474: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd478: 0x8fc60020  lw          $a2, 0x20($fp)
    ctx->pc = 0x1cd478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1cd47c: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1cd47cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd480: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD480u;
    SET_GPR_U32(ctx, 31, 0x1CD488u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD480u, 0x1CD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD488u;
label_1cd488:
    // 0x1cd488: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1cd488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cd48c: 0x8fc50020  lw          $a1, 0x20($fp)
    ctx->pc = 0x1cd48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1cd490: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x1cd490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd494: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x1cd494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd498: 0x8fc8000c  lw          $t0, 0xC($fp)
    ctx->pc = 0x1cd498u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd49c: 0x8fc90010  lw          $t1, 0x10($fp)
    ctx->pc = 0x1cd49cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd4a0: 0x8fca0014  lw          $t2, 0x14($fp)
    ctx->pc = 0x1cd4a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd4a4: 0xc0743a8  jal         func_1D0EA0
    ctx->pc = 0x1CD4A4u;
    SET_GPR_U32(ctx, 31, 0x1CD4ACu);
    ctx->pc = 0x1D0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EA0u, 0x1CD4A4u, 0x1CD4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4ACu;
label_1cd4ac:
    // 0x1cd4ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd4acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd4b0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cd4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cd4b4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cd4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cd4b8: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd4bc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd4c0: 0x2484ecd8  addiu       $a0, $a0, -0x1328
    ctx->pc = 0x1cd4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962392));
    // 0x1cd4c4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd4c8: 0x8fc60020  lw          $a2, 0x20($fp)
    ctx->pc = 0x1cd4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1cd4cc: 0x8fc70018  lw          $a3, 0x18($fp)
    ctx->pc = 0x1cd4ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd4d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD4D0u;
    SET_GPR_U32(ctx, 31, 0x1CD4D8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD4D0u, 0x1CD4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4D8u;
label_1cd4d8:
    // 0x1cd4d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd4dc: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cd4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cd4e0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1cd4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1cd4e4: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cd4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cd4e8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cd4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd4ec: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cd4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cd4f0: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cd4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cd4f4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1cd4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cd4f8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cd4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1cd4fc: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1cd4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1cd500: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1cd500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1cd504: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1cd504u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1cd508: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cd508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cd50c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1cd50cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1cd510:
    // 0x1cd510: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1cd510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1cd514: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd514u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd518: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1cd518u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd51c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1cd51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cd520: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cd520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cd524: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD52Cu;
}
