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

// Function: sub_00106378
// Address: 0x106378 - 0x1066e8
void sub_00106378_0x106378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106378_0x106378");
#endif

    switch (ctx->pc) {
        case 0x1063c0u: goto label_1063c0;
        case 0x1063c4u: goto label_1063c4;
        case 0x1063ecu: goto label_1063ec;
        case 0x106408u: goto label_106408;
        case 0x106410u: goto label_106410;
        case 0x10641cu: goto label_10641c;
        case 0x10642cu: goto label_10642c;
        case 0x106434u: goto label_106434;
        case 0x106470u: goto label_106470;
        case 0x106514u: goto label_106514;
        case 0x106554u: goto label_106554;
        case 0x106584u: goto label_106584;
        case 0x10658cu: goto label_10658c;
        case 0x1065c0u: goto label_1065c0;
        case 0x1065e8u: goto label_1065e8;
        case 0x1065f0u: goto label_1065f0;
        case 0x106628u: goto label_106628;
        case 0x106658u: goto label_106658;
        case 0x106660u: goto label_106660;
        case 0x106694u: goto label_106694;
        case 0x1066bcu: goto label_1066bc;
        case 0x1066c4u: goto label_1066c4;
        default: break;
    }

    ctx->pc = 0x106378u;

    // 0x106378: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x106378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10637c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x10637cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x106380: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x106380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x106384: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x106384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x106388: 0xe7b9008c  swc1        $f25, 0x8C($sp)
    ctx->pc = 0x106388u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x10638c: 0xe7b80088  swc1        $f24, 0x88($sp)
    ctx->pc = 0x10638cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x106390: 0xe7b70084  swc1        $f23, 0x84($sp)
    ctx->pc = 0x106390u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x106394: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x106394u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x106398: 0xe7b5007c  swc1        $f21, 0x7C($sp)
    ctx->pc = 0x106398u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x10639c: 0xe7b40078  swc1        $f20, 0x78($sp)
    ctx->pc = 0x10639cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1063a0: 0x908f003c  lbu         $t7, 0x3C($a0)
    ctx->pc = 0x1063a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1063a4: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1063A4u;
    {
        const bool branch_taken_0x1063a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1063A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1063A4u;
        // 0x1063a8: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1063a4) {
            ctx->pc = 0x1063C4u;
            goto label_1063c4;
        }
    }
    ctx->pc = 0x1063ACu;
    // 0x1063ac: 0x908f003d  lbu         $t7, 0x3D($a0)
    ctx->pc = 0x1063acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 61)));
    // 0x1063b0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1063B0u;
    {
        const bool branch_taken_0x1063b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1063B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1063B0u;
        // 0x1063b4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1063b0) {
            ctx->pc = 0x1063ECu;
            goto label_1063ec;
        }
    }
    ctx->pc = 0x1063B8u;
    // 0x1063b8: 0xc0419ba  jal         func_1066E8
    ctx->pc = 0x1063B8u;
    SET_GPR_U32(ctx, 31, 0x1063C0u);
    ctx->pc = 0x1066E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1066E8u, 0x1063B8u, 0x1063C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1063C0u;
label_1063c0:
    // 0x1063c0: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1063c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1063c4:
    // 0x1063c4: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1063c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1063c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1063c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1063cc: 0xc7b9008c  lwc1        $f25, 0x8C($sp)
    ctx->pc = 0x1063ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1063d0: 0xc7b80088  lwc1        $f24, 0x88($sp)
    ctx->pc = 0x1063d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1063d4: 0xc7b70084  lwc1        $f23, 0x84($sp)
    ctx->pc = 0x1063d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1063d8: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x1063d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1063dc: 0xc7b5007c  lwc1        $f21, 0x7C($sp)
    ctx->pc = 0x1063dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1063e0: 0xc7b40078  lwc1        $f20, 0x78($sp)
    ctx->pc = 0x1063e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1063e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1063E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1063E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1063E4u;
        // 0x1063e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1063E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1063ECu;
label_1063ec:
    // 0x1063ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1063ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1063f0: 0x25ef9c40  addiu       $t7, $t7, -0x63C0
    ctx->pc = 0x1063f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941760));
    // 0x1063f4: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1063f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1063f8: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1063f8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1063fc: 0x7faf0000  sq          $t7, 0x0($sp)
    ctx->pc = 0x1063fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 15));
    // 0x106400: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x106400u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x106404: 0x25f03ed0  addiu       $s0, $t7, 0x3ED0
    ctx->pc = 0x106404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 16080));
label_106408:
    // 0x106408: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106408u;
    SET_GPR_U32(ctx, 31, 0x106410u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106408u, 0x106410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106410u;
label_106410:
    // 0x106410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x106410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106414: 0xc0410e4  jal         func_104390
    ctx->pc = 0x106414u;
    SET_GPR_U32(ctx, 31, 0x10641Cu);
    ctx->pc = 0x106418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106414u;
    // 0x106418: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104390u, 0x106414u, 0x10641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10641Cu;
label_10641c:
    // 0x10641c: 0x504000ac  beql        $v0, $zero, . + 4 + (0xAC << 2)
    ctx->pc = 0x10641Cu;
    {
        const bool branch_taken_0x10641c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10641c) {
            ctx->pc = 0x106420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10641Cu;
            // 0x106420: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1066D0u;
            goto label_1066d0;
        }
    }
    ctx->pc = 0x106424u;
    // 0x106424: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x106424u;
    SET_GPR_U32(ctx, 31, 0x10642Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x106424u, 0x10642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10642Cu;
label_10642c:
    // 0x10642c: 0xc040f7e  jal         func_103DF8
    ctx->pc = 0x10642Cu;
    SET_GPR_U32(ctx, 31, 0x106434u);
    ctx->pc = 0x106430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10642Cu;
    // 0x106430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF8u, 0x10642Cu, 0x106434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106434u;
label_106434:
    // 0x106434: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x106434u;
    {
        const bool branch_taken_0x106434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106434) {
            ctx->pc = 0x106438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106434u;
            // 0x106438: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10644Cu;
            goto label_10644c;
        }
    }
    ctx->pc = 0x10643Cu;
    // 0x10643c: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x10643cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x106440: 0x51e000a3  beql        $t7, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x106440u;
    {
        const bool branch_taken_0x106440 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x106440) {
            ctx->pc = 0x106444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106440u;
            // 0x106444: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1066D0u;
            goto label_1066d0;
        }
    }
    ctx->pc = 0x106448u;
    // 0x106448: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x106448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10644c:
    // 0x10644c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x10644cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x106450: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x106450u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x106454: 0x8e0c0018  lw          $t4, 0x18($s0)
    ctx->pc = 0x106454u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x106458: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x106458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x10645c: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x10645cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x106460: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x106460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x106464: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x106464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x106468: 0xc6170008  lwc1        $f23, 0x8($s0)
    ctx->pc = 0x106468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x10646c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x10646cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_106470:
    // 0x106470: 0x11e0ffd3  beqz        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x106470u;
    {
        const bool branch_taken_0x106470 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x106474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106470u;
        // 0x106474: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106470) {
            ctx->pc = 0x1063C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1063c0;
        }
    }
    ctx->pc = 0x106478u;
    // 0x106478: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x106478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x10647c: 0x25ef9c40  addiu       $t7, $t7, -0x63C0
    ctx->pc = 0x10647cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941760));
    // 0x106480: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x106480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x106484: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x106484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x106488: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x106488u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10648c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x10648cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x106490: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x106490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x106494: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x106498: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x106498u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10649c: 0x25ef9c44  addiu       $t7, $t7, -0x63BC
    ctx->pc = 0x10649cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941764));
    // 0x1064a0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1064a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1064a4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1064a4u;
    { uint32_t bits = FAST_READ32(0x379C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1064a8: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x1064a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1064ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1064acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1064b0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1064b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1064b4: 0x25ef9c48  addiu       $t7, $t7, -0x63B8
    ctx->pc = 0x1064b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941768));
    // 0x1064b8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1064b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1064bc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1064bcu;
    { uint32_t bits = FAST_READ32(0x379C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1064c0: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1064c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1064c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1064c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1064c8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x1064c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1064cc: 0x25ef9c4c  addiu       $t7, $t7, -0x63B4
    ctx->pc = 0x1064ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941772));
    // 0x1064d0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1064d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1064d4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1064d4u;
    { uint32_t bits = FAST_READ32(0x379C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1064d8: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x1064d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1064dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1064dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1064e0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1064e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1064e4: 0x25ef9c50  addiu       $t7, $t7, -0x63B0
    ctx->pc = 0x1064e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941776));
    // 0x1064e8: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x1064e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1064ec: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1064ecu;
    { uint32_t bits = FAST_READ32(0x379C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1064f0: 0xe7b4004c  swc1        $f20, 0x4C($sp)
    ctx->pc = 0x1064f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1064f4: 0x240f0e01  addiu       $t7, $zero, 0xE01
    ctx->pc = 0x1064f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3585));
    // 0x1064f8: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x1064f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1064fc: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1064fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x106500: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x106500u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x106504: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106504u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x106508: 0x25ef9c54  addiu       $t7, $t7, -0x63AC
    ctx->pc = 0x106508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941780));
    // 0x10650c: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x10650Cu;
    SET_GPR_U32(ctx, 31, 0x106514u);
    ctx->pc = 0x106510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10650Cu;
    // 0x106510: 0xc5f50000  lwc1        $f21, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x10650Cu, 0x106514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106514u;
label_106514:
    // 0x106514: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x106518: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x106518u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x10651c: 0x25ef9c58  addiu       $t7, $t7, -0x63A8
    ctx->pc = 0x10651cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941784));
    // 0x106520: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x106520u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106524: 0xc5f80000  lwc1        $f24, 0x0($t7)
    ctx->pc = 0x106524u;
    { uint32_t bits = FAST_READ32(0x379C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x106528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10652c: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x10652cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x106530: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x106530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106534: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x106534u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x106538: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106538u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10653c: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x10653cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x106540: 0x25ef9c5c  addiu       $t7, $t7, -0x63A4
    ctx->pc = 0x106540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941788));
    // 0x106544: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x106544u;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x106548: 0x4600bc86  mov.s       $f18, $f23
    ctx->pc = 0x106548u;
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    // 0x10654c: 0xc050e24  jal         func_143890
    ctx->pc = 0x10654Cu;
    SET_GPR_U32(ctx, 31, 0x106554u);
    ctx->pc = 0x106550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10654Cu;
    // 0x106550: 0xc5f90000  lwc1        $f25, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10654Cu, 0x106554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106554u;
label_106554:
    // 0x106554: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x106554u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x106558: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x106558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10655c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x10655cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106560: 0x25ef9c60  addiu       $t7, $t7, -0x63A0
    ctx->pc = 0x106560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941792));
    // 0x106564: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x106564u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x106568: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x106568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10656c: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x10656cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x106570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106574: 0x4600a446  mov.s       $f17, $f20
    ctx->pc = 0x106574u;
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    // 0x106578: 0x4600bc86  mov.s       $f18, $f23
    ctx->pc = 0x106578u;
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    // 0x10657c: 0xc050e24  jal         func_143890
    ctx->pc = 0x10657Cu;
    SET_GPR_U32(ctx, 31, 0x106584u);
    ctx->pc = 0x106580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10657Cu;
    // 0x106580: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10657Cu, 0x106584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106584u;
label_106584:
    // 0x106584: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x106584u;
    SET_GPR_U32(ctx, 31, 0x10658Cu);
    ctx->pc = 0x106588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106584u;
    // 0x106588: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x106584u, 0x10658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10658Cu;
label_10658c:
    // 0x10658c: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x10658cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x106590: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x106590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x106594: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x106594u;
    {
        const bool branch_taken_0x106594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x106598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106594u;
        // 0x106598: 0x46150540  add.s       $f21, $f0, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106594) {
            ctx->pc = 0x1065F0u;
            goto label_1065f0;
        }
    }
    ctx->pc = 0x10659Cu;
    // 0x10659c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x10659cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x1065a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1065a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1065a4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1065a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1065a8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1065a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1065ac: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x1065acu;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x1065b0: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x1065b0u;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x1065b4: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x1065b4u;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x1065b8: 0xc050e24  jal         func_143890
    ctx->pc = 0x1065B8u;
    SET_GPR_U32(ctx, 31, 0x1065C0u);
    ctx->pc = 0x1065BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1065B8u;
    // 0x1065bc: 0x4600bc86  mov.s       $f18, $f23 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x1065B8u, 0x1065C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1065C0u;
label_1065c0:
    // 0x1065c0: 0x4614ab40  add.s       $f13, $f21, $f20
    ctx->pc = 0x1065c0u;
    ctx->f[13] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x1065c4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1065c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1065c8: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x1065c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x1065cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1065ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1065d0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1065d0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1065d4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x1065d4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x1065d8: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x1065d8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x1065dc: 0x4600a446  mov.s       $f17, $f20
    ctx->pc = 0x1065dcu;
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    // 0x1065e0: 0xc050e24  jal         func_143890
    ctx->pc = 0x1065E0u;
    SET_GPR_U32(ctx, 31, 0x1065E8u);
    ctx->pc = 0x1065E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1065E0u;
    // 0x1065e4: 0x4600bc86  mov.s       $f18, $f23 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x1065E0u, 0x1065E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1065E8u;
label_1065e8:
    // 0x1065e8: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x1065E8u;
    SET_GPR_U32(ctx, 31, 0x1065F0u);
    ctx->pc = 0x1065ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1065E8u;
    // 0x1065ec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x1065E8u, 0x1065F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1065F0u;
label_1065f0:
    // 0x1065f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1065f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1065f4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1065f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1065f8: 0x25ef9c64  addiu       $t7, $t7, -0x639C
    ctx->pc = 0x1065f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941796));
    // 0x1065fc: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1065FCu;
    {
        const bool branch_taken_0x1065fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x106600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1065FCu;
        // 0x106600: 0xc5f50000  lwc1        $f21, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1065fc) {
            ctx->pc = 0x106668u;
            goto label_106668;
        }
    }
    ctx->pc = 0x106604u;
    // 0x106604: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x106604u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x106608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10660c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x10660cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x106610: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x106610u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106614: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x106614u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x106618: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x106618u;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x10661c: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x10661cu;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x106620: 0xc050e24  jal         func_143890
    ctx->pc = 0x106620u;
    SET_GPR_U32(ctx, 31, 0x106628u);
    ctx->pc = 0x106624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106620u;
    // 0x106624: 0x4600bc86  mov.s       $f18, $f23 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x106620u, 0x106628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106628u;
label_106628:
    // 0x106628: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x106628u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x10662c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10662cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x106630: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x106630u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106634: 0x25ef9c68  addiu       $t7, $t7, -0x6398
    ctx->pc = 0x106634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941800));
    // 0x106638: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x106638u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x10663c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x10663cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x106640: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x106640u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x106644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106648: 0x4600a446  mov.s       $f17, $f20
    ctx->pc = 0x106648u;
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    // 0x10664c: 0x4600bc86  mov.s       $f18, $f23
    ctx->pc = 0x10664cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    // 0x106650: 0xc050e24  jal         func_143890
    ctx->pc = 0x106650u;
    SET_GPR_U32(ctx, 31, 0x106658u);
    ctx->pc = 0x106654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106650u;
    // 0x106654: 0xc5ed0000  lwc1        $f13, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x106650u, 0x106658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106658u;
label_106658:
    // 0x106658: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x106658u;
    SET_GPR_U32(ctx, 31, 0x106660u);
    ctx->pc = 0x10665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106658u;
    // 0x10665c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x106658u, 0x106660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106660u;
label_106660:
    // 0x106660: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x106660u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x106664: 0x46150540  add.s       $f21, $f0, $f21
    ctx->pc = 0x106664u;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_106668:
    // 0x106668: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x106668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x10666c: 0x1080ff54  beqz        $a0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x10666Cu;
    {
        const bool branch_taken_0x10666c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x106670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10666Cu;
        // 0x106670: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10666c) {
            ctx->pc = 0x1063C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1063c0;
        }
    }
    ctx->pc = 0x106674u;
    // 0x106674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106678: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x106678u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x10667c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x10667cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106680: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x106680u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x106684: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x106684u;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x106688: 0x4600b446  mov.s       $f17, $f22
    ctx->pc = 0x106688u;
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    // 0x10668c: 0xc050e24  jal         func_143890
    ctx->pc = 0x10668Cu;
    SET_GPR_U32(ctx, 31, 0x106694u);
    ctx->pc = 0x106690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10668Cu;
    // 0x106690: 0x4600bc86  mov.s       $f18, $f23 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x10668Cu, 0x106694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106694u;
label_106694:
    // 0x106694: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x106694u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x106698: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x106698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x10669c: 0x4600b406  mov.s       $f16, $f22
    ctx->pc = 0x10669cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[22]);
    // 0x1066a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1066a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1066a4: 0x4614ab40  add.s       $f13, $f21, $f20
    ctx->pc = 0x1066a4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x1066a8: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x1066a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x1066ac: 0x4600bc86  mov.s       $f18, $f23
    ctx->pc = 0x1066acu;
    ctx->f[18] = FPU_MOV_S(ctx->f[23]);
    // 0x1066b0: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x1066b0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x1066b4: 0xc050e24  jal         func_143890
    ctx->pc = 0x1066B4u;
    SET_GPR_U32(ctx, 31, 0x1066BCu);
    ctx->pc = 0x1066B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1066B4u;
    // 0x1066b8: 0x4600b446  mov.s       $f17, $f22 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143890u, 0x1066B4u, 0x1066BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1066BCu;
label_1066bc:
    // 0x1066bc: 0xc050ee6  jal         func_143B98
    ctx->pc = 0x1066BCu;
    SET_GPR_U32(ctx, 31, 0x1066C4u);
    ctx->pc = 0x1066C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1066BCu;
    // 0x1066c0: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B98u, 0x1066BCu, 0x1066C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1066C4u;
label_1066c4:
    // 0x1066c4: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x1066C4u;
    {
        const bool branch_taken_0x1066c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1066C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066C4u;
        // 0x1066c8: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1066c4) {
            ctx->pc = 0x1063C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1063c4;
        }
    }
    ctx->pc = 0x1066CCu;
    // 0x1066cc: 0x0  nop
    ctx->pc = 0x1066ccu;
    // NOP
label_1066d0:
    // 0x1066d0: 0x2e2f0018  sltiu       $t7, $s1, 0x18
    ctx->pc = 0x1066d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1066d4: 0x15e0ff4c  bnez        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1066D4u;
    {
        const bool branch_taken_0x1066d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1066D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066D4u;
        // 0x1066d8: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1066d4) {
            ctx->pc = 0x106408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106408;
        }
    }
    ctx->pc = 0x1066DCu;
    // 0x1066dc: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x1066DCu;
    {
        const bool branch_taken_0x1066dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1066E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066DCu;
        // 0x1066e0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1066dc) {
            ctx->pc = 0x106470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106470;
        }
    }
    ctx->pc = 0x1066E4u;
    // 0x1066e4: 0x0  nop
    ctx->pc = 0x1066e4u;
    // NOP
    ctx->pc = 0x1066e8u;
}
