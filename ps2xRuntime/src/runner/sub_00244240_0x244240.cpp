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

// Function: sub_00244240
// Address: 0x244240 - 0x244368
void sub_00244240_0x244240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244240_0x244240");
#endif

    switch (ctx->pc) {
        case 0x244240u: goto label_244240;
        case 0x244244u: goto label_244244;
        case 0x244248u: goto label_244248;
        case 0x24424cu: goto label_24424c;
        case 0x244250u: goto label_244250;
        case 0x244254u: goto label_244254;
        case 0x244258u: goto label_244258;
        case 0x24425cu: goto label_24425c;
        case 0x244260u: goto label_244260;
        case 0x244264u: goto label_244264;
        case 0x244268u: goto label_244268;
        case 0x24426cu: goto label_24426c;
        case 0x244270u: goto label_244270;
        case 0x244274u: goto label_244274;
        case 0x244278u: goto label_244278;
        case 0x24427cu: goto label_24427c;
        case 0x244280u: goto label_244280;
        case 0x244284u: goto label_244284;
        case 0x244288u: goto label_244288;
        case 0x24428cu: goto label_24428c;
        case 0x244290u: goto label_244290;
        case 0x244294u: goto label_244294;
        case 0x244298u: goto label_244298;
        case 0x24429cu: goto label_24429c;
        case 0x2442a0u: goto label_2442a0;
        case 0x2442a4u: goto label_2442a4;
        case 0x2442a8u: goto label_2442a8;
        case 0x2442acu: goto label_2442ac;
        case 0x2442b0u: goto label_2442b0;
        case 0x2442b4u: goto label_2442b4;
        case 0x2442b8u: goto label_2442b8;
        case 0x2442bcu: goto label_2442bc;
        case 0x2442c0u: goto label_2442c0;
        case 0x2442c4u: goto label_2442c4;
        case 0x2442c8u: goto label_2442c8;
        case 0x2442ccu: goto label_2442cc;
        case 0x2442d0u: goto label_2442d0;
        case 0x2442d4u: goto label_2442d4;
        case 0x2442d8u: goto label_2442d8;
        case 0x2442dcu: goto label_2442dc;
        case 0x2442e0u: goto label_2442e0;
        case 0x2442e4u: goto label_2442e4;
        case 0x2442e8u: goto label_2442e8;
        case 0x2442ecu: goto label_2442ec;
        case 0x2442f0u: goto label_2442f0;
        case 0x2442f4u: goto label_2442f4;
        case 0x2442f8u: goto label_2442f8;
        case 0x2442fcu: goto label_2442fc;
        case 0x244300u: goto label_244300;
        case 0x244304u: goto label_244304;
        case 0x244308u: goto label_244308;
        case 0x24430cu: goto label_24430c;
        case 0x244310u: goto label_244310;
        case 0x244314u: goto label_244314;
        case 0x244318u: goto label_244318;
        case 0x24431cu: goto label_24431c;
        case 0x244320u: goto label_244320;
        case 0x244324u: goto label_244324;
        case 0x244328u: goto label_244328;
        case 0x24432cu: goto label_24432c;
        case 0x244330u: goto label_244330;
        case 0x244334u: goto label_244334;
        case 0x244338u: goto label_244338;
        case 0x24433cu: goto label_24433c;
        case 0x244340u: goto label_244340;
        case 0x244344u: goto label_244344;
        case 0x244348u: goto label_244348;
        case 0x24434cu: goto label_24434c;
        case 0x244350u: goto label_244350;
        case 0x244354u: goto label_244354;
        case 0x244358u: goto label_244358;
        case 0x24435cu: goto label_24435c;
        case 0x244360u: goto label_244360;
        case 0x244364u: goto label_244364;
        default: break;
    }

    ctx->pc = 0x244240u;

label_244240:
    // 0x244240: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x244240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_244244:
    // 0x244244: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x244244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_244248:
    // 0x244248: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x244248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_24424c:
    // 0x24424c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_244250:
    // 0x244250: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x244250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_244254:
    // 0x244254: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x244254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_244258:
    // 0x244258: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x244258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_24425c:
    // 0x24425c: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x24425cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_244260:
    // 0x244260: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x244260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_244264:
    // 0x244264: 0x8df100e4  lw          $s1, 0xE4($t7)
    ctx->pc = 0x244264u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_244268:
    // 0x244268: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
label_24426c:
    if (ctx->pc == 0x24426Cu) {
        ctx->pc = 0x24426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244268u;
        // 0x24426c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244270u;
        goto label_244270;
    }
    ctx->pc = 0x244268u;
    {
        const bool branch_taken_0x244268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244268u;
        // 0x24426c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244268) {
            ctx->pc = 0x244338u;
            goto label_244338;
        }
    }
    ctx->pc = 0x244270u;
label_244270:
    // 0x244270: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x244270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_244274:
    // 0x244274: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_244278:
    if (ctx->pc == 0x244278u) {
        ctx->pc = 0x244278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244274u;
        // 0x244278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24427Cu;
        goto label_24427c;
    }
    ctx->pc = 0x244274u;
    {
        const bool branch_taken_0x244274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x244278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244274u;
        // 0x244278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244274) {
            ctx->pc = 0x244294u;
            goto label_244294;
        }
    }
    ctx->pc = 0x24427Cu;
label_24427c:
    // 0x24427c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x24427cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_244280:
    // 0x244280: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x244280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_244284:
    // 0x244284: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x244284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_244288:
    // 0x244288: 0x24c68090  addiu       $a2, $a2, -0x7F70
    ctx->pc = 0x244288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934672));
label_24428c:
    // 0x24428c: 0xc07b2c6  jal         func_1ECB18
label_244290:
    if (ctx->pc == 0x244290u) {
        ctx->pc = 0x244290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24428Cu;
        // 0x244290: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244294u;
        goto label_244294;
    }
    ctx->pc = 0x24428Cu;
    SET_GPR_U32(ctx, 31, 0x244294u);
    ctx->pc = 0x244290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24428Cu;
    // 0x244290: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x24428Cu, 0x244294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244294u;
label_244294:
    // 0x244294: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_244298:
    if (ctx->pc == 0x244298u) {
        ctx->pc = 0x244298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244294u;
        // 0x244298: 0x24450024  addiu       $a1, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24429Cu;
        goto label_24429c;
    }
    ctx->pc = 0x244294u;
    {
        const bool branch_taken_0x244294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244294u;
        // 0x244298: 0x24450024  addiu       $a1, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244294) {
            ctx->pc = 0x244338u;
            goto label_244338;
        }
    }
    ctx->pc = 0x24429Cu;
label_24429c:
    // 0x24429c: 0x8c4e0024  lw          $t6, 0x24($v0)
    ctx->pc = 0x24429cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2442a0:
    // 0x2442a0: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x2442a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_2442a4:
    // 0x2442a4: 0x1e0f809  jalr        $t7
label_2442a8:
    if (ctx->pc == 0x2442A8u) {
        ctx->pc = 0x2442A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442A4u;
        // 0x2442a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2442ACu;
        goto label_2442ac;
    }
    ctx->pc = 0x2442A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2442ACu);
        ctx->pc = 0x2442A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442A4u;
        // 0x2442a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2442A4u, 0x2442ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2442ACu;
label_2442ac:
    // 0x2442ac: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2442acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2442b0:
    // 0x2442b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2442b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2442b4:
    // 0x2442b4: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x2442b4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_2442b8:
    // 0x2442b8: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x2442b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2442bc:
    // 0x2442bc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2442bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_2442c0:
    // 0x2442c0: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x2442c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_2442c4:
    // 0x2442c4: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x2442c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2442c8:
    // 0x2442c8: 0x19e00025  blez        $t7, . + 4 + (0x25 << 2)
label_2442cc:
    if (ctx->pc == 0x2442CCu) {
        ctx->pc = 0x2442CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442C8u;
        // 0x2442cc: 0x8fb30000  lw          $s3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2442D0u;
        goto label_2442d0;
    }
    ctx->pc = 0x2442C8u;
    {
        const bool branch_taken_0x2442c8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x2442CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442C8u;
        // 0x2442cc: 0x8fb30000  lw          $s3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2442c8) {
            ctx->pc = 0x244360u;
            goto label_244360;
        }
    }
    ctx->pc = 0x2442D0u;
label_2442d0:
    // 0x2442d0: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x2442d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2442d4:
    // 0x2442d4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2442d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2442d8:
    // 0x2442d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2442d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2442dc:
    // 0x2442dc: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2442dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2442e0:
    // 0x2442e0: 0x1e0f809  jalr        $t7
label_2442e4:
    if (ctx->pc == 0x2442E4u) {
        ctx->pc = 0x2442E8u;
        goto label_2442e8;
    }
    ctx->pc = 0x2442E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2442E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2442E0u, 0x2442E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2442E8u;
label_2442e8:
    // 0x2442e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2442e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2442ec:
    // 0x2442ec: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x2442ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2442f0:
    // 0x2442f0: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x2442f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
label_2442f4:
    // 0x2442f4: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_2442f8:
    if (ctx->pc == 0x2442F8u) {
        ctx->pc = 0x2442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442F4u;
        // 0x2442f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2442FCu;
        goto label_2442fc;
    }
    ctx->pc = 0x2442F4u;
    {
        const bool branch_taken_0x2442f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2442F4u;
        // 0x2442f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2442f4) {
            ctx->pc = 0x244314u;
            goto label_244314;
        }
    }
    ctx->pc = 0x2442FCu;
label_2442fc:
    // 0x2442fc: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x2442fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_244300:
    // 0x244300: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x244300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_244304:
    // 0x244304: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244308:
    // 0x244308: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x244308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_24430c:
    // 0x24430c: 0x40f809  jalr        $v0
label_244310:
    if (ctx->pc == 0x244310u) {
        ctx->pc = 0x244314u;
        goto label_244314;
    }
    ctx->pc = 0x24430Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244314u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24430Cu, 0x244314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244314u;
label_244314:
    // 0x244314: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x244314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_244318:
    // 0x244318: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x244318u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_24431c:
    // 0x24431c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_244320:
    // 0x244320: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x244320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_244324:
    // 0x244324: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x244324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_244328:
    // 0x244328: 0x1e0f809  jalr        $t7
label_24432c:
    if (ctx->pc == 0x24432Cu) {
        ctx->pc = 0x24432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244328u;
        // 0x24432c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244330u;
        goto label_244330;
    }
    ctx->pc = 0x244328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244330u);
        ctx->pc = 0x24432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244328u;
        // 0x24432c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244328u, 0x244330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244330u;
label_244330:
    // 0x244330: 0xc08f056  jal         func_23C158
label_244334:
    if (ctx->pc == 0x244334u) {
        ctx->pc = 0x244334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244330u;
        // 0x244334: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244338u;
        goto label_244338;
    }
    ctx->pc = 0x244330u;
    SET_GPR_U32(ctx, 31, 0x244338u);
    ctx->pc = 0x244334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244330u;
    // 0x244334: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x244330u, 0x244338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244338u;
label_244338:
    // 0x244338: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x244338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_24433c:
    // 0x24433c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24433cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244340:
    // 0x244340: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x244340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_244344:
    // 0x244344: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x244344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_244348:
    // 0x244348: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x244348u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24434c:
    // 0x24434c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x24434cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_244350:
    // 0x244350: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x244350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_244354:
    // 0x244354: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x244354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_244358:
    // 0x244358: 0x3e00008  jr          $ra
label_24435c:
    if (ctx->pc == 0x24435Cu) {
        ctx->pc = 0x24435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244358u;
        // 0x24435c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244360u;
        goto label_244360;
    }
    ctx->pc = 0x244358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244358u;
        // 0x24435c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244360u;
label_244360:
    // 0x244360: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_244364:
    if (ctx->pc == 0x244364u) {
        ctx->pc = 0x244364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244360u;
        // 0x244364: 0x4480a000  mtc1        $zero, $f20 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244368u;
        goto label_fallthrough_0x244360;
    }
    ctx->pc = 0x244360u;
    {
        const bool branch_taken_0x244360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244360u;
        // 0x244364: 0x4480a000  mtc1        $zero, $f20 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x244360) {
            ctx->pc = 0x2442F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2442f0;
        }
    }
label_fallthrough_0x244360:
    ctx->pc = 0x244368u;
}
