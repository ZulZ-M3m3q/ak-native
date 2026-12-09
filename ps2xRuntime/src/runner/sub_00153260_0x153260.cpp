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

// Function: sub_00153260
// Address: 0x153260 - 0x153608
void sub_00153260_0x153260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153260_0x153260");
#endif

    switch (ctx->pc) {
        case 0x15327cu: goto label_15327c;
        case 0x15328cu: goto label_15328c;
        case 0x1532a0u: goto label_1532a0;
        case 0x1532c8u: goto label_1532c8;
        case 0x1532dcu: goto label_1532dc;
        case 0x1532e8u: goto label_1532e8;
        case 0x153320u: goto label_153320;
        case 0x153358u: goto label_153358;
        case 0x153374u: goto label_153374;
        case 0x1533a8u: goto label_1533a8;
        case 0x1533b0u: goto label_1533b0;
        case 0x1534c4u: goto label_1534c4;
        case 0x1534ccu: goto label_1534cc;
        case 0x15351cu: goto label_15351c;
        case 0x153544u: goto label_153544;
        case 0x1535a4u: goto label_1535a4;
        case 0x1535b8u: goto label_1535b8;
        default: break;
    }

    ctx->pc = 0x153260u;

    // 0x153260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153264: 0xac8001b0  sw          $zero, 0x1B0($a0)
    ctx->pc = 0x153264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 432), GPR_U32(ctx, 0));
    // 0x153268: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15326c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15326cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153270: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153274: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x153274u;
    SET_GPR_U32(ctx, 31, 0x15327Cu);
    ctx->pc = 0x153278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153274u;
    // 0x153278: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x153274u, 0x15327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15327Cu;
label_15327c:
    // 0x15327c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x15327Cu;
    {
        const bool branch_taken_0x15327c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15327c) {
            ctx->pc = 0x153280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15327Cu;
            // 0x153280: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153290u;
            goto label_153290;
        }
    }
    ctx->pc = 0x153284u;
    // 0x153284: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x153284u;
    SET_GPR_U32(ctx, 31, 0x15328Cu);
    ctx->pc = 0x153288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153284u;
    // 0x153288: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x153284u, 0x15328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15328Cu;
label_15328c:
    // 0x15328c: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x15328cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_153290:
    // 0x153290: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x153290u;
    {
        const bool branch_taken_0x153290 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x153294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153290u;
        // 0x153294: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153290) {
            ctx->pc = 0x1532ACu;
            goto label_1532ac;
        }
    }
    ctx->pc = 0x153298u;
    // 0x153298: 0xc04340e  jal         func_10D038
    ctx->pc = 0x153298u;
    SET_GPR_U32(ctx, 31, 0x1532A0u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x153298u, 0x1532A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1532A0u;
label_1532a0:
    // 0x1532a0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1532a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1532a4: 0xae0f003c  sw          $t7, 0x3C($s0)
    ctx->pc = 0x1532a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 15));
    // 0x1532a8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1532a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1532ac:
    // 0x1532ac: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x1532acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x1532b0: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x1532b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x1532b4: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x1532b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x1532b8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1532B8u;
    {
        const bool branch_taken_0x1532b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1532b8) {
            ctx->pc = 0x1532BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1532B8u;
            // 0x1532bc: 0x8e0400a0  lw          $a0, 0xA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1532CCu;
            goto label_1532cc;
        }
    }
    ctx->pc = 0x1532C0u;
    // 0x1532c0: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1532C0u;
    SET_GPR_U32(ctx, 31, 0x1532C8u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1532C0u, 0x1532C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1532C8u;
label_1532c8:
    // 0x1532c8: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x1532c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
label_1532cc:
    // 0x1532cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1532CCu;
    {
        const bool branch_taken_0x1532cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1532cc) {
            ctx->pc = 0x1532D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1532CCu;
            // 0x1532d0: 0xae0000a8  sw          $zero, 0xA8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1532E0u;
            goto label_1532e0;
        }
    }
    ctx->pc = 0x1532D4u;
    // 0x1532d4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1532D4u;
    SET_GPR_U32(ctx, 31, 0x1532DCu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1532D4u, 0x1532DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1532DCu;
label_1532dc:
    // 0x1532dc: 0xae0000a8  sw          $zero, 0xA8($s0)
    ctx->pc = 0x1532dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
label_1532e0:
    // 0x1532e0: 0x260400ac  addiu       $a0, $s0, 0xAC
    ctx->pc = 0x1532e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x1532e4: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1532e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1532e8:
    // 0x1532e8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1532e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1532ec: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1532ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1532f0: 0x0  nop
    ctx->pc = 0x1532f0u;
    // NOP
    // 0x1532f4: 0x0  nop
    ctx->pc = 0x1532f4u;
    // NOP
    // 0x1532f8: 0x0  nop
    ctx->pc = 0x1532f8u;
    // NOP
    // 0x1532fc: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1532FCu;
    {
        const bool branch_taken_0x1532fc = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x153300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1532FCu;
        // 0x153300: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1532fc) {
            ctx->pc = 0x1532E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1532e8;
        }
    }
    ctx->pc = 0x153304u;
    // 0x153304: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153308: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15330c: 0x3e00008  jr          $ra
    ctx->pc = 0x15330Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15330Cu;
        // 0x153310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15330Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153314u;
    // 0x153314: 0x0  nop
    ctx->pc = 0x153314u;
    // NOP
    // 0x153318: 0x3e00008  jr          $ra
    ctx->pc = 0x153318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153318u;
        // 0x15331c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153320u;
label_153320:
    // 0x153320: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x153320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x153324: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x153324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x153328: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15332c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15332cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x153330: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x153330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x153334: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x153334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x153338: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x153338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15333c: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x15333cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x153340: 0xe7b7003c  swc1        $f23, 0x3C($sp)
    ctx->pc = 0x153340u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x153344: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x153344u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x153348: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x153348u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x15334c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x15334cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x153350: 0xc068490  jal         func_1A1240
    ctx->pc = 0x153350u;
    SET_GPR_U32(ctx, 31, 0x153358u);
    ctx->pc = 0x153354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153350u;
    // 0x153354: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x153350u, 0x153358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153358u;
label_153358:
    // 0x153358: 0xda3c0170  lqc2        $vf28, 0x170($s1)
    ctx->pc = 0x153358u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x15335c: 0xda3d0180  lqc2        $vf29, 0x180($s1)
    ctx->pc = 0x15335cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x153360: 0xda3e0190  lqc2        $vf30, 0x190($s1)
    ctx->pc = 0x153360u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x153364: 0xda3f01a0  lqc2        $vf31, 0x1A0($s1)
    ctx->pc = 0x153364u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 416)));
    // 0x153368: 0x8e2b00a8  lw          $t3, 0xA8($s1)
    ctx->pc = 0x153368u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x15336c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x15336cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153370: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x153370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_153374:
    // 0x153374: 0x28f6818  mult        $t5, $s4, $t7
    ctx->pc = 0x153374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x153378: 0x1ab7021  addu        $t6, $t5, $t3
    ctx->pc = 0x153378u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x15337c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x15337cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x153380: 0x11e00052  beqz        $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x153380u;
    {
        const bool branch_taken_0x153380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153380u;
        // 0x153384: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153380) {
            ctx->pc = 0x1534CCu;
            goto label_1534cc;
        }
    }
    ctx->pc = 0x153388u;
    // 0x153388: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x153388u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15338c: 0x25cead74  addiu       $t6, $t6, -0x528C
    ctx->pc = 0x15338cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946164));
    // 0x153390: 0x25efad78  addiu       $t7, $t7, -0x5288
    ctx->pc = 0x153390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946168));
    // 0x153394: 0xc5d40000  lwc1        $f20, 0x0($t6)
    ctx->pc = 0x153394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x153398: 0x1a0902d  daddu       $s2, $t5, $zero
    ctx->pc = 0x153398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15339c: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x15339cu;
    { uint32_t bits = FAST_READ32(0x37AD78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1533a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1533a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1533a4: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1533a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1533a8:
    // 0x1533a8: 0x24b6021  addu        $t4, $s2, $t3
    ctx->pc = 0x1533a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x1533ac: 0x107840  sll         $t7, $s0, 1
    ctx->pc = 0x1533acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_1533b0:
    // 0x1533b0: 0x8d8d0010  lw          $t5, 0x10($t4)
    ctx->pc = 0x1533b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1533b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1533b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1533b8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1533b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1533bc: 0x85ee0000  lh          $t6, 0x0($t7)
    ctx->pc = 0x1533bcu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1533c0: 0x11d30042  beq         $t6, $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x1533C0u;
    {
        const bool branch_taken_0x1533c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        ctx->pc = 0x1533C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1533C0u;
        // 0x1533c4: 0xe6980  sll         $t5, $t6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1533c0) {
            ctx->pc = 0x1534CCu;
            goto label_1534cc;
        }
    }
    ctx->pc = 0x1533C8u;
    // 0x1533c8: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1533c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1533cc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1533ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1533d0: 0x25cead7c  addiu       $t6, $t6, -0x5284
    ctx->pc = 0x1533d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946172));
    // 0x1533d4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1533d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1533d8: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1533d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1533dc: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x1533dcu;
    { uint32_t bits = FAST_READ32(0x37AD7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1533e0: 0xc5e10034  lwc1        $f1, 0x34($t7)
    ctx->pc = 0x1533e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1533e4: 0x0  nop
    ctx->pc = 0x1533e4u;
    // NOP
    // 0x1533e8: 0x0  nop
    ctx->pc = 0x1533e8u;
    // NOP
    // 0x1533ec: 0x46040803  div.s       $f0, $f1, $f4
    ctx->pc = 0x1533ecu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1533f0: 0x4600a0c1  sub.s       $f3, $f20, $f0
    ctx->pc = 0x1533f0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1533f4: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x1533f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1533f8: 0x4500ffed  bc1f        . + 4 + (-0x13 << 2)
    ctx->pc = 0x1533F8u;
    {
        const bool branch_taken_0x1533f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1533FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1533F8u;
        // 0x1533fc: 0x107840  sll         $t7, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1533f8) {
            ctx->pc = 0x1533B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1533b0;
        }
    }
    ctx->pc = 0x153400u;
    // 0x153400: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x153400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153404: 0x4502ffea  bc1fl       . + 4 + (-0x16 << 2)
    ctx->pc = 0x153404u;
    {
        const bool branch_taken_0x153404 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x153404) {
            ctx->pc = 0x153408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153404u;
            // 0x153408: 0x24b6021  addu        $t4, $s2, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1533B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1533b0;
        }
    }
    ctx->pc = 0x15340Cu;
    // 0x15340c: 0x46151842  mul.s       $f1, $f3, $f21
    ctx->pc = 0x15340cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x153410: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x153410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153414: 0x25efad80  addiu       $t7, $t7, -0x5280
    ctx->pc = 0x153414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946176));
    // 0x153418: 0xc5820008  lwc1        $f2, 0x8($t4)
    ctx->pc = 0x153418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15341c: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x15341cu;
    { uint32_t bits = FAST_READ32(0x37AD80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x153420: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x153420u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x153424: 0x25cead84  addiu       $t6, $t6, -0x527C
    ctx->pc = 0x153424u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946180));
    // 0x153428: 0x46012841  sub.s       $f1, $f5, $f1
    ctx->pc = 0x153428u;
    ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x15342c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15342cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153430: 0x25efad88  addiu       $t7, $t7, -0x5278
    ctx->pc = 0x153430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946184));
    // 0x153434: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x153434u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x153438: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x153438u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x15343c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x15343cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x153440: 0xe6220070  swc1        $f2, 0x70($s1)
    ctx->pc = 0x153440u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x153444: 0xc580000c  lwc1        $f0, 0xC($t4)
    ctx->pc = 0x153444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x153448: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x153448u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15344c: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x15344cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x153450: 0xc5810014  lwc1        $f1, 0x14($t4)
    ctx->pc = 0x153450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x153454: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x153454u;
    { uint32_t bits = FAST_READ32(0x37AD84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x153458: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x153458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15345c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x15345cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x153460: 0x25cead8c  addiu       $t6, $t6, -0x5274
    ctx->pc = 0x153460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946188));
    // 0x153464: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x153464u;
    { uint32_t bits = FAST_READ32(0x37AD8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x153468: 0x0  nop
    ctx->pc = 0x153468u;
    // NOP
    // 0x15346c: 0x0  nop
    ctx->pc = 0x15346cu;
    // NOP
    // 0x153470: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x153470u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x153474: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x153474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x153478: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x153478u;
    { uint32_t bits = FAST_READ32(0x37AD88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15347c: 0x0  nop
    ctx->pc = 0x15347cu;
    // NOP
    // 0x153480: 0x0  nop
    ctx->pc = 0x153480u;
    // NOP
    // 0x153484: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x153484u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x153488: 0x460200c0  add.s       $f3, $f0, $f2
    ctx->pc = 0x153488u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x15348c: 0x46032834  c.lt.s      $f5, $f3
    ctx->pc = 0x15348cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153490: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x153490u;
    {
        const bool branch_taken_0x153490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x153490) {
            ctx->pc = 0x153494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153490u;
            // 0x153494: 0x460028c6  mov.s       $f3, $f5 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x153498u;
            goto label_153498;
        }
    }
    ctx->pc = 0x153498u;
label_153498:
    // 0x153498: 0xe623008c  swc1        $f3, 0x8C($s1)
    ctx->pc = 0x153498u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
    // 0x15349c: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x15349cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1534a0: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1534a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1534a4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1534a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1534a8: 0xc5e00030  lwc1        $f0, 0x30($t7)
    ctx->pc = 0x1534a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1534ac: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x1534acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x1534b0: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1534b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1534b4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1534b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1534b8: 0xc5e00038  lwc1        $f0, 0x38($t7)
    ctx->pc = 0x1534b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1534bc: 0xc066d42  jal         func_19B508
    ctx->pc = 0x1534BCu;
    SET_GPR_U32(ctx, 31, 0x1534C4u);
    ctx->pc = 0x1534C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1534BCu;
    // 0x1534c0: 0xe6200054  swc1        $f0, 0x54($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x1534BCu, 0x1534C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1534C4u;
label_1534c4:
    // 0x1534c4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1534C4u;
    {
        const bool branch_taken_0x1534c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1534C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534C4u;
        // 0x1534c8: 0x8e2b00a8  lw          $t3, 0xA8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1534c4) {
            ctx->pc = 0x1533A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1533a8;
        }
    }
    ctx->pc = 0x1534CCu;
label_1534cc:
    // 0x1534cc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1534ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1534d0: 0x2a8f0004  slti        $t7, $s4, 0x4
    ctx->pc = 0x1534d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1534d4: 0x15e0ffa7  bnez        $t7, . + 4 + (-0x59 << 2)
    ctx->pc = 0x1534D4u;
    {
        const bool branch_taken_0x1534d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1534D4u;
        // 0x1534d8: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1534d4) {
            ctx->pc = 0x153374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153374;
        }
    }
    ctx->pc = 0x1534DCu;
    // 0x1534dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1534dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1534e0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1534e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1534e4: 0x25efad74  addiu       $t7, $t7, -0x528C
    ctx->pc = 0x1534e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946164));
    // 0x1534e8: 0x25cead84  addiu       $t6, $t6, -0x527C
    ctx->pc = 0x1534e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946180));
    // 0x1534ec: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1534ecu;
    { uint32_t bits = FAST_READ32(0x37AD74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1534f0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1534f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1534f4: 0xc5d70000  lwc1        $f23, 0x0($t6)
    ctx->pc = 0x1534f4u;
    { uint32_t bits = FAST_READ32(0x37AD84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1534f8: 0x263000a0  addiu       $s0, $s1, 0xA0
    ctx->pc = 0x1534f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x1534fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1534fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153500: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x153500u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    // 0x153504: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x153504u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x153508: 0x25efad7c  addiu       $t7, $t7, -0x5284
    ctx->pc = 0x153508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946172));
    // 0x15350c: 0x25cead88  addiu       $t6, $t6, -0x5278
    ctx->pc = 0x15350cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946184));
    // 0x153510: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x153510u;
    { uint32_t bits = FAST_READ32(0x37AD7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x153514: 0xc5d80000  lwc1        $f24, 0x0($t6)
    ctx->pc = 0x153514u;
    { uint32_t bits = FAST_READ32(0x37AD88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x153518: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x153518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_15351c:
    // 0x15351c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x15351cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x153520: 0x51c00021  beql        $t6, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x153520u;
    {
        const bool branch_taken_0x153520 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x153520) {
            ctx->pc = 0x153524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153520u;
            // 0x153524: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1535A8u;
            goto label_1535a8;
        }
    }
    ctx->pc = 0x153528u;
    // 0x153528: 0x920f0018  lbu         $t7, 0x18($s0)
    ctx->pc = 0x153528u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x15352c: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x15352Cu;
    {
        const bool branch_taken_0x15352c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15352Cu;
        // 0x153530: 0xc5c00034  lwc1        $f0, 0x34($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15352c) {
            ctx->pc = 0x1535F0u;
            goto label_1535f0;
        }
    }
    ctx->pc = 0x153534u;
    // 0x153534: 0x0  nop
    ctx->pc = 0x153534u;
    // NOP
    // 0x153538: 0x0  nop
    ctx->pc = 0x153538u;
    // NOP
    // 0x15353c: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x15353cu;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[23]); }
    // 0x153540: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x153540u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_153544:
    // 0x153544: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x153544u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x153548: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x153548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15354c: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x15354Cu;
    {
        const bool branch_taken_0x15354c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15354c) {
            ctx->pc = 0x153550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15354Cu;
            // 0x153550: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1535A8u;
            goto label_1535a8;
        }
    }
    ctx->pc = 0x153554u;
    // 0x153554: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x153554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x153558: 0xc5e00034  lwc1        $f0, 0x34($t7)
    ctx->pc = 0x153558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15355c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x15355cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x153560: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x153560u;
    {
        const bool branch_taken_0x153560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x153564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153560u;
        // 0x153564: 0x26440050  addiu       $a0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153560) {
            ctx->pc = 0x1535A4u;
            goto label_1535a4;
        }
    }
    ctx->pc = 0x153568u;
    // 0x153568: 0x0  nop
    ctx->pc = 0x153568u;
    // NOP
    // 0x15356c: 0x0  nop
    ctx->pc = 0x15356cu;
    // NOP
    // 0x153570: 0x46180843  div.s       $f1, $f1, $f24
    ctx->pc = 0x153570u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[24]); }
    // 0x153574: 0xe641008c  swc1        $f1, 0x8C($s2)
    ctx->pc = 0x153574u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 140), bits); }
    // 0x153578: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x153578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15357c: 0xe6400070  swc1        $f0, 0x70($s2)
    ctx->pc = 0x15357cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    // 0x153580: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x153580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x153584: 0xe6410074  swc1        $f1, 0x74($s2)
    ctx->pc = 0x153584u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x153588: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x153588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15358c: 0xc5e00030  lwc1        $f0, 0x30($t7)
    ctx->pc = 0x15358cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x153590: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x153590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x153594: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x153594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x153598: 0xc5e00038  lwc1        $f0, 0x38($t7)
    ctx->pc = 0x153598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15359c: 0xc066d42  jal         func_19B508
    ctx->pc = 0x15359Cu;
    SET_GPR_U32(ctx, 31, 0x1535A4u);
    ctx->pc = 0x1535A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15359Cu;
    // 0x1535a0: 0xe6400054  swc1        $f0, 0x54($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x15359Cu, 0x1535A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535A4u;
label_1535a4:
    // 0x1535a4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1535a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1535a8:
    // 0x1535a8: 0x621ffdc  bgez        $s1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1535A8u;
    {
        const bool branch_taken_0x1535a8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1535ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535A8u;
        // 0x1535ac: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1535a8) {
            ctx->pc = 0x15351Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15351c;
        }
    }
    ctx->pc = 0x1535B0u;
    // 0x1535b0: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1535B0u;
    SET_GPR_U32(ctx, 31, 0x1535B8u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1535B0u, 0x1535B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535B8u;
label_1535b8:
    // 0x1535b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1535b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1535bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1535bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1535c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1535c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1535c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1535c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1535c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1535c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1535cc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1535ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1535d0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1535d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1535d4: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x1535d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1535d8: 0xc7b7003c  lwc1        $f23, 0x3C($sp)
    ctx->pc = 0x1535d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1535dc: 0xc7b60038  lwc1        $f22, 0x38($sp)
    ctx->pc = 0x1535dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1535e0: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x1535e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1535e4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1535e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1535e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1535E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1535ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535E8u;
        // 0x1535ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1535E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1535F0u;
label_1535f0:
    // 0x1535f0: 0x0  nop
    ctx->pc = 0x1535f0u;
    // NOP
    // 0x1535f4: 0x0  nop
    ctx->pc = 0x1535f4u;
    // NOP
    // 0x1535f8: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x1535f8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1535fc: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1535FCu;
    {
        const bool branch_taken_0x1535fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1535FCu;
        // 0x153600: 0x4600b041  sub.s       $f1, $f22, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1535fc) {
            ctx->pc = 0x153544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153544;
        }
    }
    ctx->pc = 0x153604u;
    // 0x153604: 0x0  nop
    ctx->pc = 0x153604u;
    // NOP
    ctx->pc = 0x153608u;
}
