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

// Function: sub_00142348
// Address: 0x142348 - 0x142980
void sub_00142348_0x142348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142348_0x142348");
#endif

    switch (ctx->pc) {
        case 0x142388u: goto label_142388;
        case 0x1423c4u: goto label_1423c4;
        case 0x1423d8u: goto label_1423d8;
        case 0x142400u: goto label_142400;
        case 0x142414u: goto label_142414;
        case 0x14245cu: goto label_14245c;
        case 0x1424a8u: goto label_1424a8;
        case 0x1424d4u: goto label_1424d4;
        case 0x142518u: goto label_142518;
        case 0x142520u: goto label_142520;
        case 0x142530u: goto label_142530;
        case 0x142548u: goto label_142548;
        case 0x142560u: goto label_142560;
        case 0x142590u: goto label_142590;
        case 0x14259cu: goto label_14259c;
        case 0x1425a8u: goto label_1425a8;
        case 0x1425b0u: goto label_1425b0;
        case 0x1425c4u: goto label_1425c4;
        case 0x1425c8u: goto label_1425c8;
        case 0x1425ecu: goto label_1425ec;
        case 0x142600u: goto label_142600;
        case 0x142614u: goto label_142614;
        case 0x142620u: goto label_142620;
        case 0x142638u: goto label_142638;
        case 0x142650u: goto label_142650;
        case 0x142668u: goto label_142668;
        case 0x142670u: goto label_142670;
        case 0x142684u: goto label_142684;
        case 0x1426a0u: goto label_1426a0;
        case 0x1426a8u: goto label_1426a8;
        case 0x1426bcu: goto label_1426bc;
        case 0x1426d8u: goto label_1426d8;
        case 0x1426ecu: goto label_1426ec;
        case 0x142700u: goto label_142700;
        case 0x142724u: goto label_142724;
        case 0x14273cu: goto label_14273c;
        case 0x142754u: goto label_142754;
        case 0x14277cu: goto label_14277c;
        case 0x142794u: goto label_142794;
        case 0x1427a8u: goto label_1427a8;
        case 0x1427bcu: goto label_1427bc;
        case 0x1427d0u: goto label_1427d0;
        case 0x1427e4u: goto label_1427e4;
        case 0x142810u: goto label_142810;
        case 0x142820u: goto label_142820;
        case 0x142830u: goto label_142830;
        case 0x14283cu: goto label_14283c;
        case 0x14284cu: goto label_14284c;
        case 0x142858u: goto label_142858;
        case 0x142868u: goto label_142868;
        case 0x142874u: goto label_142874;
        case 0x1428a4u: goto label_1428a4;
        case 0x1428b8u: goto label_1428b8;
        case 0x1428ccu: goto label_1428cc;
        case 0x1428d4u: goto label_1428d4;
        case 0x1428e4u: goto label_1428e4;
        case 0x142908u: goto label_142908;
        case 0x14291cu: goto label_14291c;
        case 0x142930u: goto label_142930;
        case 0x142940u: goto label_142940;
        case 0x142950u: goto label_142950;
        case 0x142958u: goto label_142958;
        case 0x142960u: goto label_142960;
        case 0x142968u: goto label_142968;
        case 0x142970u: goto label_142970;
        case 0x142978u: goto label_142978;
        default: break;
    }

    ctx->pc = 0x142348u;

    // 0x142348: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x142348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x14234c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x14234cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x142350: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x142350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x142354: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x142354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x142358: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x142358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x14235c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14235cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142360: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x142360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x142364: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x142364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142368: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x142368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x14236c: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x14236cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
    // 0x142370: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x142370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x142374: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x142374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
    // 0x142378: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x142378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x14237c: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x14237cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
    // 0x142380: 0xc052fcc  jal         func_14BF30
    ctx->pc = 0x142380u;
    SET_GPR_U32(ctx, 31, 0x142388u);
    ctx->pc = 0x142384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142380u;
    // 0x142384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BF30u, 0x142380u, 0x142388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142388u;
label_142388:
    // 0x142388: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x142388u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x14238c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14238cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x142390: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x142390u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x142394: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x142394u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x142398: 0x8dac0024  lw          $t4, 0x24($t5)
    ctx->pc = 0x142398u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x14239c: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x14239cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1423a0: 0x11c00175  beqz        $t6, . + 4 + (0x175 << 2)
    ctx->pc = 0x1423A0u;
    {
        const bool branch_taken_0x1423a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1423A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1423A0u;
        // 0x1423a4: 0x8e4b0214  lw          $t3, 0x214($s2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1423a0) {
            ctx->pc = 0x142978u;
            goto label_142978;
        }
    }
    ctx->pc = 0x1423A8u;
    // 0x1423a8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1423a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1423ac: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1423acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1423b0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1423B0u;
    {
        const bool branch_taken_0x1423b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1423b0) {
            ctx->pc = 0x1423B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1423B0u;
            // 0x1423b4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1423C4u;
            goto label_1423c4;
        }
    }
    ctx->pc = 0x1423B8u;
    // 0x1423b8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1423b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1423bc: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1423bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1423c0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1423c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1423c4:
    // 0x1423c4: 0x11c0016a  beqz        $t6, . + 4 + (0x16A << 2)
    ctx->pc = 0x1423C4u;
    {
        const bool branch_taken_0x1423c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1423C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1423C4u;
        // 0x1423c8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1423c4) {
            ctx->pc = 0x142970u;
            goto label_142970;
        }
    }
    ctx->pc = 0x1423CCu;
    // 0x1423cc: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x1423ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1423d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1423d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1423d4: 0x25f30008  addiu       $s3, $t7, 0x8
    ctx->pc = 0x1423d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1423d8:
    // 0x1423d8: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1423d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1423dc: 0x11c00162  beqz        $t6, . + 4 + (0x162 << 2)
    ctx->pc = 0x1423DCu;
    {
        const bool branch_taken_0x1423dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1423E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1423DCu;
        // 0x1423e0: 0x8e4d0218  lw          $t5, 0x218($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1423dc) {
            ctx->pc = 0x142968u;
            goto label_142968;
        }
    }
    ctx->pc = 0x1423E4u;
    // 0x1423e4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1423e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1423e8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1423e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1423ec: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1423ECu;
    {
        const bool branch_taken_0x1423ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1423ec) {
            ctx->pc = 0x1423F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1423ECu;
            // 0x1423f0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142400u;
            goto label_142400;
        }
    }
    ctx->pc = 0x1423F4u;
    // 0x1423f4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1423f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1423f8: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1423f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1423fc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1423fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_142400:
    // 0x142400: 0x11c00157  beqz        $t6, . + 4 + (0x157 << 2)
    ctx->pc = 0x142400u;
    {
        const bool branch_taken_0x142400 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142400u;
        // 0x142404: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142400) {
            ctx->pc = 0x142960u;
            goto label_142960;
        }
    }
    ctx->pc = 0x142408u;
    // 0x142408: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x142408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x14240c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x14240cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x142410: 0x25f40008  addiu       $s4, $t7, 0x8
    ctx->pc = 0x142410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_142414:
    // 0x142414: 0x8e4d0224  lw          $t5, 0x224($s2)
    ctx->pc = 0x142414u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 548)));
    // 0x142418: 0x5a00011  bltz        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x142418u;
    {
        const bool branch_taken_0x142418 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x14241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142418u;
        // 0x14241c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142418) {
            ctx->pc = 0x142460u;
            goto label_142460;
        }
    }
    ctx->pc = 0x142420u;
    // 0x142420: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x142420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x142424: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x142424u;
    {
        const bool branch_taken_0x142424 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x142424) {
            ctx->pc = 0x142428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142424u;
            // 0x142428: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142448u;
            goto label_142448;
        }
    }
    ctx->pc = 0x14242Cu;
    // 0x14242c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14242cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x142430: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x142430u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x142434: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x142434u;
    {
        const bool branch_taken_0x142434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x142434) {
            ctx->pc = 0x142438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142434u;
            // 0x142438: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142448u;
            goto label_142448;
        }
    }
    ctx->pc = 0x14243Cu;
    // 0x14243c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x14243cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x142440: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x142440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x142444: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x142444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_142448:
    // 0x142448: 0x11c00143  beqz        $t6, . + 4 + (0x143 << 2)
    ctx->pc = 0x142448u;
    {
        const bool branch_taken_0x142448 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142448u;
        // 0x14244c: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142448) {
            ctx->pc = 0x142958u;
            goto label_142958;
        }
    }
    ctx->pc = 0x142450u;
    // 0x142450: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x142450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x142454: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x142454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x142458: 0x25e60008  addiu       $a2, $t7, 0x8
    ctx->pc = 0x142458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14245c:
    // 0x14245c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x14245cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_142460:
    // 0x142460: 0x8e4d0228  lw          $t5, 0x228($s2)
    ctx->pc = 0x142460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 552)));
    // 0x142464: 0x5a00011  bltz        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x142464u;
    {
        const bool branch_taken_0x142464 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x142468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142464u;
        // 0x142468: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142464) {
            ctx->pc = 0x1424ACu;
            goto label_1424ac;
        }
    }
    ctx->pc = 0x14246Cu;
    // 0x14246c: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x14246cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x142470: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x142470u;
    {
        const bool branch_taken_0x142470 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x142470) {
            ctx->pc = 0x142474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142470u;
            // 0x142474: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142494u;
            goto label_142494;
        }
    }
    ctx->pc = 0x142478u;
    // 0x142478: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x142478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14247c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x14247cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x142480: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x142480u;
    {
        const bool branch_taken_0x142480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x142480) {
            ctx->pc = 0x142484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142480u;
            // 0x142484: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142494u;
            goto label_142494;
        }
    }
    ctx->pc = 0x142488u;
    // 0x142488: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x142488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x14248c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x14248cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x142490: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x142490u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_142494:
    // 0x142494: 0x11c0012e  beqz        $t6, . + 4 + (0x12E << 2)
    ctx->pc = 0x142494u;
    {
        const bool branch_taken_0x142494 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142494u;
        // 0x142498: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142494) {
            ctx->pc = 0x142950u;
            goto label_142950;
        }
    }
    ctx->pc = 0x14249Cu;
    // 0x14249c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x14249cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1424a0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1424a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1424a4: 0x25e60008  addiu       $a2, $t7, 0x8
    ctx->pc = 0x1424a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1424a8:
    // 0x1424a8: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x1424a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
label_1424ac:
    // 0x1424ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1424acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1424b0: 0x8e51021c  lw          $s1, 0x21C($s2)
    ctx->pc = 0x1424b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 540)));
    // 0x1424b4: 0x8e570220  lw          $s7, 0x220($s2)
    ctx->pc = 0x1424b4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 544)));
    // 0x1424b8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x1424b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1424bc: 0x824f0008  lb          $t7, 0x8($s2)
    ctx->pc = 0x1424bcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1424c0: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1424C0u;
    {
        const bool branch_taken_0x1424c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1424C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1424C0u;
        // 0x1424c4: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1424c0) {
            ctx->pc = 0x142504u;
            goto label_142504;
        }
    }
    ctx->pc = 0x1424C8u;
    // 0x1424c8: 0x90ad0000  lbu         $t5, 0x0($a1)
    ctx->pc = 0x1424c8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1424cc: 0x240c003a  addiu       $t4, $zero, 0x3A
    ctx->pc = 0x1424ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1424d0: 0x240b002f  addiu       $t3, $zero, 0x2F
    ctx->pc = 0x1424d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_1424d4:
    // 0x1424d4: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x1424d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1424d8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1424d8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1424dc: 0x51ec0004  beql        $t7, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1424DCu;
    {
        const bool branch_taken_0x1424dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x1424dc) {
            ctx->pc = 0x1424E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1424DCu;
            // 0x1424e0: 0x25c50001  addiu       $a1, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1424F0u;
            goto label_1424f0;
        }
    }
    ctx->pc = 0x1424E4u;
    // 0x1424e4: 0x15eb0003  bne         $t7, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1424E4u;
    {
        const bool branch_taken_0x1424e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x1424E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1424E4u;
        // 0x1424e8: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1424e4) {
            ctx->pc = 0x1424F4u;
            goto label_1424f4;
        }
    }
    ctx->pc = 0x1424ECu;
    // 0x1424ec: 0x25c50001  addiu       $a1, $t6, 0x1
    ctx->pc = 0x1424ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1424f0:
    // 0x1424f0: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x1424f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1424f4:
    // 0x1424f4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1424f4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1424f8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1424f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1424fc: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1424FCu;
    {
        const bool branch_taken_0x1424fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x142500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1424FCu;
        // 0x142500: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1424fc) {
            ctx->pc = 0x1424D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1424d4;
        }
    }
    ctx->pc = 0x142504u;
label_142504:
    // 0x142504: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x142504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x142508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14250c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14250cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142510: 0xc08040e  jal         func_201038
    ctx->pc = 0x142510u;
    SET_GPR_U32(ctx, 31, 0x142518u);
    ctx->pc = 0x142514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142510u;
    // 0x142514: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142510u, 0x142518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142518u;
label_142518:
    // 0x142518: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x142518u;
    SET_GPR_U32(ctx, 31, 0x142520u);
    ctx->pc = 0x14251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142518u;
    // 0x14251c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x142518u, 0x142520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142520u;
label_142520:
    // 0x142520: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x142520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x142524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x142524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142528: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x142528u;
    SET_GPR_U32(ctx, 31, 0x142530u);
    ctx->pc = 0x14252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142528u;
    // 0x14252c: 0xa040fffc  sb          $zero, -0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x142528u, 0x142530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142530u;
label_142530:
    // 0x142530: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142534: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142538: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x142538u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x14253c: 0x24a5fc00  addiu       $a1, $a1, -0x400
    ctx->pc = 0x14253cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
    // 0x142540: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142540u;
    SET_GPR_U32(ctx, 31, 0x142548u);
    ctx->pc = 0x142544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142540u;
    // 0x142544: 0x24c6fc10  addiu       $a2, $a2, -0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142540u, 0x142548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142548u;
label_142548:
    // 0x142548: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14254c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14254cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142550: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x142550u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x142554: 0x24a5fc20  addiu       $a1, $a1, -0x3E0
    ctx->pc = 0x142554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
    // 0x142558: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142558u;
    SET_GPR_U32(ctx, 31, 0x142560u);
    ctx->pc = 0x14255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142558u;
    // 0x14255c: 0x24c6fc30  addiu       $a2, $a2, -0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142558u, 0x142560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142560u;
label_142560:
    // 0x142560: 0x8e4e0230  lw          $t6, 0x230($s2)
    ctx->pc = 0x142560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 560)));
    // 0x142564: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x142564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x142568: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x142568u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x14256c: 0x11e000dd  beqz        $t7, . + 4 + (0xDD << 2)
    ctx->pc = 0x14256Cu;
    {
        const bool branch_taken_0x14256c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14256Cu;
        // 0x142570: 0x3c0f0002  lui         $t7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14256c) {
            ctx->pc = 0x1428E4u;
            goto label_1428e4;
        }
    }
    ctx->pc = 0x142574u;
    // 0x142574: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x142574u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x142578: 0x51e000d6  beql        $t7, $zero, . + 4 + (0xD6 << 2)
    ctx->pc = 0x142578u;
    {
        const bool branch_taken_0x142578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x142578) {
            ctx->pc = 0x14257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142578u;
            // 0x14257c: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1428D4u;
            goto label_1428d4;
        }
    }
    ctx->pc = 0x142580u;
    // 0x142580: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x142580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x142584: 0x267500b0  addiu       $s5, $s3, 0xB0
    ctx->pc = 0x142584u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x142588: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14258c: 0x24a5a878  addiu       $a1, $a1, -0x5788
    ctx->pc = 0x14258cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944888));
label_142590:
    // 0x142590: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x142590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142594: 0xc08040e  jal         func_201038
    ctx->pc = 0x142594u;
    SET_GPR_U32(ctx, 31, 0x14259Cu);
    ctx->pc = 0x142598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142594u;
    // 0x142598: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142594u, 0x14259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14259Cu;
label_14259c:
    // 0x14259c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14259cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1425a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1425a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1425a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1425a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1425a8:
    // 0x1425a8: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1425A8u;
    SET_GPR_U32(ctx, 31, 0x1425B0u);
    ctx->pc = 0x1425ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1425A8u;
    // 0x1425ac: 0x24a5fc40  addiu       $a1, $a1, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1425A8u, 0x1425B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1425B0u;
label_1425b0:
    // 0x1425b0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1425b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1425b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1425b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1425b8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1425b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1425bc: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1425BCu;
    SET_GPR_U32(ctx, 31, 0x1425C4u);
    ctx->pc = 0x1425C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1425BCu;
    // 0x1425c0: 0x24a5fc50  addiu       $a1, $a1, -0x3B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1425BCu, 0x1425C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1425C4u;
label_1425c4:
    // 0x1425c4: 0x8e4f0230  lw          $t7, 0x230($s2)
    ctx->pc = 0x1425c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 560)));
label_1425c8:
    // 0x1425c8: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x1425c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x1425cc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1425ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1425d0: 0x11e000b4  beqz        $t7, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1425D0u;
    {
        const bool branch_taken_0x1425d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1425D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1425D0u;
        // 0x1425d4: 0x269600b0  addiu       $s6, $s4, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1425d0) {
            ctx->pc = 0x1428A4u;
            goto label_1428a4;
        }
    }
    ctx->pc = 0x1425D8u;
    // 0x1425d8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1425d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1425dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1425dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1425e0: 0x24a5a870  addiu       $a1, $a1, -0x5790
    ctx->pc = 0x1425e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    // 0x1425e4: 0xc08040e  jal         func_201038
    ctx->pc = 0x1425E4u;
    SET_GPR_U32(ctx, 31, 0x1425ECu);
    ctx->pc = 0x1425E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1425E4u;
    // 0x1425e8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1425E4u, 0x1425ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1425ECu;
label_1425ec:
    // 0x1425ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1425ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1425f0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1425f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1425f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1425f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1425f8: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1425F8u;
    SET_GPR_U32(ctx, 31, 0x142600u);
    ctx->pc = 0x1425FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1425F8u;
    // 0x1425fc: 0x24a5fc60  addiu       $a1, $a1, -0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1425F8u, 0x142600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142600u;
label_142600:
    // 0x142600: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142604: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142608: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x142608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14260c: 0xc05300c  jal         func_14C030
    ctx->pc = 0x14260Cu;
    SET_GPR_U32(ctx, 31, 0x142614u);
    ctx->pc = 0x142610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14260Cu;
    // 0x142610: 0x24a5fc70  addiu       $a1, $a1, -0x390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x14260Cu, 0x142614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142614u;
label_142614:
    // 0x142614: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x142614u;
    {
        const bool branch_taken_0x142614 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x142614) {
            ctx->pc = 0x142618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142614u;
            // 0x142618: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14261Cu;
            goto label_14261c;
        }
    }
    ctx->pc = 0x14261Cu;
label_14261c:
    // 0x14261c: 0x267300a0  addiu       $s3, $s3, 0xA0
    ctx->pc = 0x14261cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 160));
label_142620:
    // 0x142620: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142624: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142628: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x142628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14262c: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x14262cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
    // 0x142630: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142630u;
    SET_GPR_U32(ctx, 31, 0x142638u);
    ctx->pc = 0x142634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142630u;
    // 0x142634: 0x269400a0  addiu       $s4, $s4, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142630u, 0x142638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142638u;
label_142638:
    // 0x142638: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x142638u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x14263c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14263cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142640: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142644: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x142644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142648: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142648u;
    SET_GPR_U32(ctx, 31, 0x142650u);
    ctx->pc = 0x14264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142648u;
    // 0x14264c: 0x24a5fcb0  addiu       $a1, $a1, -0x350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142648u, 0x142650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142650u;
label_142650:
    // 0x142650: 0x2610fc90  addiu       $s0, $s0, -0x370
    ctx->pc = 0x142650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966416));
    // 0x142654: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x142658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14265c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x14265cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142660: 0xc0532f4  jal         func_14CBD0
    ctx->pc = 0x142660u;
    SET_GPR_U32(ctx, 31, 0x142668u);
    ctx->pc = 0x142664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142660u;
    // 0x142664: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBD0u, 0x142660u, 0x142668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142668u;
label_142668:
    // 0x142668: 0xc053326  jal         func_14CC98
    ctx->pc = 0x142668u;
    SET_GPR_U32(ctx, 31, 0x142670u);
    ctx->pc = 0x14266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142668u;
    // 0x14266c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CC98u, 0x142668u, 0x142670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142670u;
label_142670:
    // 0x142670: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142674: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x142674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x142678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14267c: 0xc0532f4  jal         func_14CBD0
    ctx->pc = 0x14267Cu;
    SET_GPR_U32(ctx, 31, 0x142684u);
    ctx->pc = 0x142680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14267Cu;
    // 0x142680: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBD0u, 0x14267Cu, 0x142684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142684u;
label_142684:
    // 0x142684: 0x3c100036  lui         $s0, 0x36
    ctx->pc = 0x142684u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    // 0x142688: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14268c: 0x2610fcc0  addiu       $s0, $s0, -0x340
    ctx->pc = 0x14268cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966464));
    // 0x142690: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x142690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142694: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x142694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142698: 0xc0532f4  jal         func_14CBD0
    ctx->pc = 0x142698u;
    SET_GPR_U32(ctx, 31, 0x1426A0u);
    ctx->pc = 0x14269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142698u;
    // 0x14269c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBD0u, 0x142698u, 0x1426A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1426A0u;
label_1426a0:
    // 0x1426a0: 0xc053326  jal         func_14CC98
    ctx->pc = 0x1426A0u;
    SET_GPR_U32(ctx, 31, 0x1426A8u);
    ctx->pc = 0x1426A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1426A0u;
    // 0x1426a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CC98u, 0x1426A0u, 0x1426A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1426A8u;
label_1426a8:
    // 0x1426a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1426a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1426ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1426acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1426b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1426b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1426b4: 0xc0532f4  jal         func_14CBD0
    ctx->pc = 0x1426B4u;
    SET_GPR_U32(ctx, 31, 0x1426BCu);
    ctx->pc = 0x1426B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1426B4u;
    // 0x1426b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBD0u, 0x1426B4u, 0x1426BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1426BCu;
label_1426bc:
    // 0x1426bc: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x1426BCu;
    {
        const bool branch_taken_0x1426bc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1426C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1426BCu;
        // 0x1426c0: 0x3c060036  lui         $a2, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1426bc) {
            ctx->pc = 0x142700u;
            goto label_142700;
        }
    }
    ctx->pc = 0x1426C4u;
    // 0x1426c4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1426c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1426c8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1426c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1426cc: 0x24a5fcf0  addiu       $a1, $a1, -0x310
    ctx->pc = 0x1426ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966512));
    // 0x1426d0: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1426D0u;
    SET_GPR_U32(ctx, 31, 0x1426D8u);
    ctx->pc = 0x1426D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1426D0u;
    // 0x1426d4: 0x24c6fce0  addiu       $a2, $a2, -0x320 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1426D0u, 0x1426D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1426D8u;
label_1426d8:
    // 0x1426d8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1426d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1426dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1426dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1426e0: 0x27c600b0  addiu       $a2, $fp, 0xB0
    ctx->pc = 0x1426e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    // 0x1426e4: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1426E4u;
    SET_GPR_U32(ctx, 31, 0x1426ECu);
    ctx->pc = 0x1426E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1426E4u;
    // 0x1426e8: 0x24a5fd00  addiu       $a1, $a1, -0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1426E4u, 0x1426ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1426ECu;
label_1426ec:
    // 0x1426ec: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1426ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1426f0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1426f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1426f4: 0x27c600a0  addiu       $a2, $fp, 0xA0
    ctx->pc = 0x1426f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    // 0x1426f8: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1426F8u;
    SET_GPR_U32(ctx, 31, 0x142700u);
    ctx->pc = 0x1426FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1426F8u;
    // 0x1426fc: 0x24a5fd10  addiu       $a1, $a1, -0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1426F8u, 0x142700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142700u;
label_142700:
    // 0x142700: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x142700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142704: 0x51e00014  beql        $t7, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x142704u;
    {
        const bool branch_taken_0x142704 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x142704) {
            ctx->pc = 0x142708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142704u;
            // 0x142708: 0x8e4e022c  lw          $t6, 0x22C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142758u;
            goto label_142758;
        }
    }
    ctx->pc = 0x14270Cu;
    // 0x14270c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14270cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142710: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142714: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x142714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x142718: 0x24a5fd20  addiu       $a1, $a1, -0x2E0
    ctx->pc = 0x142718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966560));
    // 0x14271c: 0xc05300c  jal         func_14C030
    ctx->pc = 0x14271Cu;
    SET_GPR_U32(ctx, 31, 0x142724u);
    ctx->pc = 0x142720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14271Cu;
    // 0x142720: 0x24c6fd30  addiu       $a2, $a2, -0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x14271Cu, 0x142724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142724u;
label_142724:
    // 0x142724: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x142724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142728: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14272c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14272cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142730: 0x24a5fd40  addiu       $a1, $a1, -0x2C0
    ctx->pc = 0x142730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966592));
    // 0x142734: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142734u;
    SET_GPR_U32(ctx, 31, 0x14273Cu);
    ctx->pc = 0x142738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142734u;
    // 0x142738: 0x25e600b0  addiu       $a2, $t7, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142734u, 0x14273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14273Cu;
label_14273c:
    // 0x14273c: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x14273cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x142740: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142744: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142748: 0x24a5fd50  addiu       $a1, $a1, -0x2B0
    ctx->pc = 0x142748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966608));
    // 0x14274c: 0xc05300c  jal         func_14C030
    ctx->pc = 0x14274Cu;
    SET_GPR_U32(ctx, 31, 0x142754u);
    ctx->pc = 0x142750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14274Cu;
    // 0x142750: 0x25e600a0  addiu       $a2, $t7, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x14274Cu, 0x142754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142754u;
label_142754:
    // 0x142754: 0x8e4e022c  lw          $t6, 0x22C($s2)
    ctx->pc = 0x142754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 556)));
label_142758:
    // 0x142758: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x142758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x14275c: 0x25efe870  addiu       $t7, $t7, -0x1790
    ctx->pc = 0x14275cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961264));
    // 0x142760: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142764: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x142764u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x142768: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x142768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x14276c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x14276cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x142770: 0x24a5a880  addiu       $a1, $a1, -0x5780
    ctx->pc = 0x142770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944896));
    // 0x142774: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142774u;
    SET_GPR_U32(ctx, 31, 0x14277Cu);
    ctx->pc = 0x142778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142774u;
    // 0x142778: 0x8dc60004  lw          $a2, 0x4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142774u, 0x14277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14277Cu;
label_14277c:
    // 0x14277c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14277cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142780: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x142780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x142784: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x142784u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x142788: 0x24a5a888  addiu       $a1, $a1, -0x5778
    ctx->pc = 0x142788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944904));
    // 0x14278c: 0xc05300c  jal         func_14C030
    ctx->pc = 0x14278Cu;
    SET_GPR_U32(ctx, 31, 0x142794u);
    ctx->pc = 0x142790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14278Cu;
    // 0x142790: 0x24c6a890  addiu       $a2, $a2, -0x5770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x14278Cu, 0x142794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142794u;
label_142794:
    // 0x142794: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142798: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x142798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x14279c: 0x8f868c88  lw          $a2, -0x7378($gp)
    ctx->pc = 0x14279cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1427a0: 0xc053240  jal         func_14C900
    ctx->pc = 0x1427A0u;
    SET_GPR_U32(ctx, 31, 0x1427A8u);
    ctx->pc = 0x1427A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1427A0u;
    // 0x1427a4: 0x24a50940  addiu       $a1, $a1, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C900u, 0x1427A0u, 0x1427A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1427A8u;
label_1427a8:
    // 0x1427a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1427a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1427ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x1427acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x1427b0: 0x8f868c88  lw          $a2, -0x7378($gp)
    ctx->pc = 0x1427b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1427b4: 0xc05323c  jal         func_14C8F0
    ctx->pc = 0x1427B4u;
    SET_GPR_U32(ctx, 31, 0x1427BCu);
    ctx->pc = 0x1427B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1427B4u;
    // 0x1427b8: 0x24a50a10  addiu       $a1, $a1, 0xA10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8F0u, 0x1427B4u, 0x1427BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1427BCu;
label_1427bc:
    // 0x1427bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1427bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1427c0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x1427c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x1427c4: 0x8f868c88  lw          $a2, -0x7378($gp)
    ctx->pc = 0x1427c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1427c8: 0xc053244  jal         func_14C910
    ctx->pc = 0x1427C8u;
    SET_GPR_U32(ctx, 31, 0x1427D0u);
    ctx->pc = 0x1427CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1427C8u;
    // 0x1427cc: 0x24a50a98  addiu       $a1, $a1, 0xA98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C910u, 0x1427C8u, 0x1427D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1427D0u;
label_1427d0:
    // 0x1427d0: 0x824f0108  lb          $t7, 0x108($s2)
    ctx->pc = 0x1427d0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x1427d4: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1427D4u;
    {
        const bool branch_taken_0x1427d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1427d4) {
            ctx->pc = 0x1427D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1427D4u;
            // 0x1427d8: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1427ECu;
            goto label_1427ec;
        }
    }
    ctx->pc = 0x1427DCu;
    // 0x1427dc: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x1427DCu;
    SET_GPR_U32(ctx, 31, 0x1427E4u);
    ctx->pc = 0x1427E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1427DCu;
    // 0x1427e0: 0x26440108  addiu       $a0, $s2, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x1427DCu, 0x1427E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1427E4u;
label_1427e4:
    // 0x1427e4: 0xae420208  sw          $v0, 0x208($s2)
    ctx->pc = 0x1427e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 2));
    // 0x1427e8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x1427e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1427ec:
    // 0x1427ec: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x1427ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x1427f0: 0x2631fd60  addiu       $s1, $s1, -0x2A0
    ctx->pc = 0x1427f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966624));
    // 0x1427f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1427f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1427f8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1427f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1427fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1427fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142800: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x142800u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    // 0x142804: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142808: 0xc08040e  jal         func_201038
    ctx->pc = 0x142808u;
    SET_GPR_U32(ctx, 31, 0x142810u);
    ctx->pc = 0x14280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142808u;
    // 0x14280c: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142808u, 0x142810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142810u;
label_142810:
    // 0x142810: 0x2610f9f8  addiu       $s0, $s0, -0x608
    ctx->pc = 0x142810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965752));
    // 0x142814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142818: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x142818u;
    SET_GPR_U32(ctx, 31, 0x142820u);
    ctx->pc = 0x14281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142818u;
    // 0x14281c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x142818u, 0x142820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142820u;
label_142820:
    // 0x142820: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x142820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142824: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142828: 0xc08040e  jal         func_201038
    ctx->pc = 0x142828u;
    SET_GPR_U32(ctx, 31, 0x142830u);
    ctx->pc = 0x14282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142828u;
    // 0x14282c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142828u, 0x142830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142830u;
label_142830:
    // 0x142830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142834: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x142834u;
    SET_GPR_U32(ctx, 31, 0x14283Cu);
    ctx->pc = 0x142838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142834u;
    // 0x142838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x142834u, 0x14283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14283Cu;
label_14283c:
    // 0x14283c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x14283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142840: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142844: 0xc08040e  jal         func_201038
    ctx->pc = 0x142844u;
    SET_GPR_U32(ctx, 31, 0x14284Cu);
    ctx->pc = 0x142848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142844u;
    // 0x142848: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142844u, 0x14284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14284Cu;
label_14284c:
    // 0x14284c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142850: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x142850u;
    SET_GPR_U32(ctx, 31, 0x142858u);
    ctx->pc = 0x142854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142850u;
    // 0x142854: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x142850u, 0x142858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142858u;
label_142858:
    // 0x142858: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x142858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14285c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14285cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142860: 0xc08040e  jal         func_201038
    ctx->pc = 0x142860u;
    SET_GPR_U32(ctx, 31, 0x142868u);
    ctx->pc = 0x142864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142860u;
    // 0x142864: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142860u, 0x142868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142868u;
label_142868:
    // 0x142868: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x142868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14286c: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x14286Cu;
    SET_GPR_U32(ctx, 31, 0x142874u);
    ctx->pc = 0x142870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14286Cu;
    // 0x142870: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x14286Cu, 0x142874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142874u;
label_142874:
    // 0x142874: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x142874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x142878: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x142878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14287c: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x14287cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x142880: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x142880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x142884: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x142884u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x142888: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x142888u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x14288c: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x14288cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x142890: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x142890u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x142894: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x142894u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x142898: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x142898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x14289c: 0x3e00008  jr          $ra
    ctx->pc = 0x14289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1428A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14289Cu;
        // 0x1428a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14289Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1428A4u;
label_1428a4:
    // 0x1428a4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1428a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1428a8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1428a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1428ac: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1428acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1428b0: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1428B0u;
    SET_GPR_U32(ctx, 31, 0x1428B8u);
    ctx->pc = 0x1428B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1428B0u;
    // 0x1428b4: 0x24a5fc60  addiu       $a1, $a1, -0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1428B0u, 0x1428B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1428B8u;
label_1428b8:
    // 0x1428b8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1428b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1428bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1428bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1428c0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1428c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1428c4: 0xc05300c  jal         func_14C030
    ctx->pc = 0x1428C4u;
    SET_GPR_U32(ctx, 31, 0x1428CCu);
    ctx->pc = 0x1428C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1428C4u;
    // 0x1428c8: 0x24a5fc70  addiu       $a1, $a1, -0x390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x1428C4u, 0x1428CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1428CCu;
label_1428cc:
    // 0x1428cc: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x1428CCu;
    {
        const bool branch_taken_0x1428cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1428CCu;
        // 0x1428d0: 0x267300a0  addiu       $s3, $s3, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1428cc) {
            ctx->pc = 0x142620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142620;
        }
    }
    ctx->pc = 0x1428D4u;
label_1428d4:
    // 0x1428d4: 0x267500b0  addiu       $s5, $s3, 0xB0
    ctx->pc = 0x1428d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x1428d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1428d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1428dc: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x1428DCu;
    {
        const bool branch_taken_0x1428dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1428E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1428DCu;
        // 0x1428e0: 0x24a5a870  addiu       $a1, $a1, -0x5790 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1428dc) {
            ctx->pc = 0x142590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142590;
        }
    }
    ctx->pc = 0x1428E4u;
label_1428e4:
    // 0x1428e4: 0x3c0f000a  lui         $t7, 0xA
    ctx->pc = 0x1428e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)10 << 16));
    // 0x1428e8: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1428e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1428ec: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1428ECu;
    {
        const bool branch_taken_0x1428ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1428F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1428ECu;
        // 0x1428f0: 0x267500b0  addiu       $s5, $s3, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1428ec) {
            ctx->pc = 0x142940u;
            goto label_142940;
        }
    }
    ctx->pc = 0x1428F4u;
    // 0x1428f4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1428f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1428f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1428f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1428fc: 0x24a5a870  addiu       $a1, $a1, -0x5790
    ctx->pc = 0x1428fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    // 0x142900: 0xc08040e  jal         func_201038
    ctx->pc = 0x142900u;
    SET_GPR_U32(ctx, 31, 0x142908u);
    ctx->pc = 0x142904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142900u;
    // 0x142904: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x142900u, 0x142908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142908u;
label_142908:
    // 0x142908: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14290c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14290cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142910: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x142910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142914: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142914u;
    SET_GPR_U32(ctx, 31, 0x14291Cu);
    ctx->pc = 0x142918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142914u;
    // 0x142918: 0x24a5fc40  addiu       $a1, $a1, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142914u, 0x14291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14291Cu;
label_14291c:
    // 0x14291c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14291cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142920: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142924: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x142924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142928: 0xc05300c  jal         func_14C030
    ctx->pc = 0x142928u;
    SET_GPR_U32(ctx, 31, 0x142930u);
    ctx->pc = 0x14292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142928u;
    // 0x14292c: 0x24a5fc50  addiu       $a1, $a1, -0x3B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C030u, 0x142928u, 0x142930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142930u;
label_142930:
    // 0x142930: 0x5220ff24  beql        $s1, $zero, . + 4 + (-0xDC << 2)
    ctx->pc = 0x142930u;
    {
        const bool branch_taken_0x142930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x142930) {
            ctx->pc = 0x142934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142930u;
            // 0x142934: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1425C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1425c4;
        }
    }
    ctx->pc = 0x142938u;
    // 0x142938: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x142938u;
    {
        const bool branch_taken_0x142938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142938u;
        // 0x14293c: 0x8e4f0230  lw          $t7, 0x230($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142938) {
            ctx->pc = 0x1425C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1425c8;
        }
    }
    ctx->pc = 0x142940u;
label_142940:
    // 0x142940: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x142940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142944: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142948: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x142948u;
    {
        const bool branch_taken_0x142948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142948u;
        // 0x14294c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142948) {
            ctx->pc = 0x1425A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1425a8;
        }
    }
    ctx->pc = 0x142950u;
label_142950:
    // 0x142950: 0x1000fed5  b           . + 4 + (-0x12B << 2)
    ctx->pc = 0x142950u;
    {
        const bool branch_taken_0x142950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142950u;
        // 0x142954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142950) {
            ctx->pc = 0x1424A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1424a8;
        }
    }
    ctx->pc = 0x142958u;
label_142958:
    // 0x142958: 0x1000fec0  b           . + 4 + (-0x140 << 2)
    ctx->pc = 0x142958u;
    {
        const bool branch_taken_0x142958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142958u;
        // 0x14295c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142958) {
            ctx->pc = 0x14245Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14245c;
        }
    }
    ctx->pc = 0x142960u;
label_142960:
    // 0x142960: 0x1000feac  b           . + 4 + (-0x154 << 2)
    ctx->pc = 0x142960u;
    {
        const bool branch_taken_0x142960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142960u;
        // 0x142964: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142960) {
            ctx->pc = 0x142414u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142414;
        }
    }
    ctx->pc = 0x142968u;
label_142968:
    // 0x142968: 0x1000fea5  b           . + 4 + (-0x15B << 2)
    ctx->pc = 0x142968u;
    {
        const bool branch_taken_0x142968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142968u;
        // 0x14296c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142968) {
            ctx->pc = 0x142400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142400;
        }
    }
    ctx->pc = 0x142970u;
label_142970:
    // 0x142970: 0x1000fe99  b           . + 4 + (-0x167 << 2)
    ctx->pc = 0x142970u;
    {
        const bool branch_taken_0x142970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142970u;
        // 0x142974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142970) {
            ctx->pc = 0x1423D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1423d8;
        }
    }
    ctx->pc = 0x142978u;
label_142978:
    // 0x142978: 0x1000fe92  b           . + 4 + (-0x16E << 2)
    ctx->pc = 0x142978u;
    {
        const bool branch_taken_0x142978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142978u;
        // 0x14297c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142978) {
            ctx->pc = 0x1423C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1423c4;
        }
    }
    ctx->pc = 0x142980u;
}
