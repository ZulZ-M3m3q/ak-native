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

// Function: sub_00158F78
// Address: 0x158f78 - 0x159bb0
void sub_00158F78_0x158f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158F78_0x158f78");
#endif

    switch (ctx->pc) {
        case 0x158fdcu: goto label_158fdc;
        case 0x158fecu: goto label_158fec;
        case 0x159004u: goto label_159004;
        case 0x159038u: goto label_159038;
        case 0x159040u: goto label_159040;
        case 0x159050u: goto label_159050;
        case 0x159064u: goto label_159064;
        case 0x159080u: goto label_159080;
        case 0x159088u: goto label_159088;
        case 0x159090u: goto label_159090;
        case 0x1590acu: goto label_1590ac;
        case 0x1590b4u: goto label_1590b4;
        case 0x1590e4u: goto label_1590e4;
        case 0x159134u: goto label_159134;
        case 0x1591a0u: goto label_1591a0;
        case 0x1591a8u: goto label_1591a8;
        case 0x1591bcu: goto label_1591bc;
        case 0x1591c8u: goto label_1591c8;
        case 0x1591d0u: goto label_1591d0;
        case 0x1591d8u: goto label_1591d8;
        case 0x1591e4u: goto label_1591e4;
        case 0x1591f0u: goto label_1591f0;
        case 0x1591f8u: goto label_1591f8;
        case 0x1591fcu: goto label_1591fc;
        case 0x159208u: goto label_159208;
        case 0x15927cu: goto label_15927c;
        case 0x159284u: goto label_159284;
        case 0x159298u: goto label_159298;
        case 0x1592a4u: goto label_1592a4;
        case 0x1592acu: goto label_1592ac;
        case 0x1592b4u: goto label_1592b4;
        case 0x1592c0u: goto label_1592c0;
        case 0x1592c8u: goto label_1592c8;
        case 0x1592d0u: goto label_1592d0;
        case 0x1592d4u: goto label_1592d4;
        case 0x1592dcu: goto label_1592dc;
        case 0x1592f8u: goto label_1592f8;
        case 0x159318u: goto label_159318;
        case 0x159334u: goto label_159334;
        case 0x15933cu: goto label_15933c;
        case 0x159350u: goto label_159350;
        case 0x159368u: goto label_159368;
        case 0x159374u: goto label_159374;
        case 0x15937cu: goto label_15937c;
        case 0x1593a4u: goto label_1593a4;
        case 0x1593b8u: goto label_1593b8;
        case 0x1593d8u: goto label_1593d8;
        case 0x1593f4u: goto label_1593f4;
        case 0x1593fcu: goto label_1593fc;
        case 0x159408u: goto label_159408;
        case 0x159424u: goto label_159424;
        case 0x159450u: goto label_159450;
        case 0x15946cu: goto label_15946c;
        case 0x159474u: goto label_159474;
        case 0x15949cu: goto label_15949c;
        case 0x1594acu: goto label_1594ac;
        case 0x1594c8u: goto label_1594c8;
        case 0x159520u: goto label_159520;
        case 0x1595f0u: goto label_1595f0;
        case 0x15971cu: goto label_15971c;
        case 0x159734u: goto label_159734;
        case 0x159744u: goto label_159744;
        case 0x159754u: goto label_159754;
        case 0x15976cu: goto label_15976c;
        case 0x1597a4u: goto label_1597a4;
        case 0x1597acu: goto label_1597ac;
        case 0x1597bcu: goto label_1597bc;
        case 0x1597c4u: goto label_1597c4;
        case 0x1597e0u: goto label_1597e0;
        case 0x1597f0u: goto label_1597f0;
        case 0x1597fcu: goto label_1597fc;
        case 0x159804u: goto label_159804;
        case 0x159830u: goto label_159830;
        case 0x159838u: goto label_159838;
        case 0x15984cu: goto label_15984c;
        case 0x15986cu: goto label_15986c;
        case 0x15987cu: goto label_15987c;
        case 0x1598a8u: goto label_1598a8;
        case 0x1598b0u: goto label_1598b0;
        case 0x1598c4u: goto label_1598c4;
        case 0x159918u: goto label_159918;
        case 0x159928u: goto label_159928;
        case 0x159930u: goto label_159930;
        case 0x15994cu: goto label_15994c;
        case 0x159954u: goto label_159954;
        case 0x159978u: goto label_159978;
        case 0x159988u: goto label_159988;
        case 0x15999cu: goto label_15999c;
        case 0x1599a4u: goto label_1599a4;
        case 0x159a0cu: goto label_159a0c;
        case 0x159a20u: goto label_159a20;
        case 0x159a44u: goto label_159a44;
        case 0x159a8cu: goto label_159a8c;
        case 0x159ac0u: goto label_159ac0;
        case 0x159ad0u: goto label_159ad0;
        case 0x159adcu: goto label_159adc;
        case 0x159af4u: goto label_159af4;
        case 0x159b04u: goto label_159b04;
        case 0x159b14u: goto label_159b14;
        case 0x159b1cu: goto label_159b1c;
        case 0x159b28u: goto label_159b28;
        case 0x159b6cu: goto label_159b6c;
        case 0x159b7cu: goto label_159b7c;
        default: break;
    }

    ctx->pc = 0x158f78u;

    // 0x158f78: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x158f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x158f7c: 0x248e015c  addiu       $t6, $a0, 0x15C
    ctx->pc = 0x158f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 348));
    // 0x158f80: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x158f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x158f84: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x158f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x158f88: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x158f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x158f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158f90: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x158f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x158f94: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x158f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158f98: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x158f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x158f9c: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x158f9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x158fa0: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x158fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x158fa4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x158fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158fa8: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x158fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x158fac: 0x26170150  addiu       $s7, $s0, 0x150
    ctx->pc = 0x158facu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x158fb0: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x158fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x158fb4: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x158fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x158fb8: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x158fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x158fbc: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    ctx->pc = 0x158fbcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x158fc0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x158fc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x158fc4: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x158fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x158fc8: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x158fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
    // 0x158fcc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x158fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x158fd0: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x158fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x158fd4: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x158FD4u;
    SET_GPR_U32(ctx, 31, 0x158FDCu);
    ctx->pc = 0x158FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158FD4u;
    // 0x158fd8: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x158FD4u, 0x158FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FDCu;
label_158fdc:
    // 0x158fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x158fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158fe0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x158fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158fe4: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x158FE4u;
    SET_GPR_U32(ctx, 31, 0x158FECu);
    ctx->pc = 0x158FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158FE4u;
    // 0x158fe8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x158FE4u, 0x158FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FECu;
label_158fec:
    // 0x158fec: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x158fecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x158ff0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x158ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158ff4: 0x11cf026b  beq         $t6, $t7, . + 4 + (0x26B << 2)
    ctx->pc = 0x158FF4u;
    {
        const bool branch_taken_0x158ff4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x158FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158FF4u;
        // 0x158ff8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ff4) {
            ctx->pc = 0x1599A4u;
            goto label_1599a4;
        }
    }
    ctx->pc = 0x158FFCu;
    // 0x158ffc: 0x11cf025e  beq         $t6, $t7, . + 4 + (0x25E << 2)
    ctx->pc = 0x158FFCu;
    {
        const bool branch_taken_0x158ffc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x159000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158FFCu;
        // 0x159000: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ffc) {
            ctx->pc = 0x159978u;
            goto label_159978;
        }
    }
    ctx->pc = 0x159004u;
label_159004:
    // 0x159004: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x159004u;
    {
        const bool branch_taken_0x159004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x159004) {
            ctx->pc = 0x159008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159004u;
            // 0x159008: 0x8e8f0004  lw          $t7, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159054u;
            goto label_159054;
        }
    }
    ctx->pc = 0x15900Cu;
    // 0x15900c: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x15900cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x159010: 0x19e0000f  blez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x159010u;
    {
        const bool branch_taken_0x159010 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x159014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159010u;
        // 0x159014: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159010) {
            ctx->pc = 0x159050u;
            goto label_159050;
        }
    }
    ctx->pc = 0x159018u;
    // 0x159018: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x159018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15901c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x15901cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159020: 0x4500024c  bc1f        . + 4 + (0x24C << 2)
    ctx->pc = 0x159020u;
    {
        const bool branch_taken_0x159020 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159020u;
        // 0x159024: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159020) {
            ctx->pc = 0x159954u;
            goto label_159954;
        }
    }
    ctx->pc = 0x159028u;
    // 0x159028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15902c: 0x25efadd4  addiu       $t7, $t7, -0x522C
    ctx->pc = 0x15902cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946260));
    // 0x159030: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x159030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x159034: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x159034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_159038:
    // 0x159038: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x159038u;
    SET_GPR_U32(ctx, 31, 0x159040u);
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x159038u, 0x159040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159040u;
label_159040:
    // 0x159040: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x159040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159044: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159048: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x159048u;
    SET_GPR_U32(ctx, 31, 0x159050u);
    ctx->pc = 0x15904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159048u;
    // 0x15904c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x159048u, 0x159050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159050u;
label_159050:
    // 0x159050: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x159050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_159054:
    // 0x159054: 0x5e00234  bltz        $t7, . + 4 + (0x234 << 2)
    ctx->pc = 0x159054u;
    {
        const bool branch_taken_0x159054 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x159054) {
            ctx->pc = 0x159928u;
            goto label_159928;
        }
    }
    ctx->pc = 0x15905Cu;
    // 0x15905c: 0xc068490  jal         func_1A1240
    ctx->pc = 0x15905Cu;
    SET_GPR_U32(ctx, 31, 0x159064u);
    ctx->pc = 0x159060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15905Cu;
    // 0x159060: 0x26950090  addiu       $s5, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x15905Cu, 0x159064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159064u;
label_159064:
    // 0x159064: 0xdabc0000  lqc2        $vf28, 0x0($s5)
    ctx->pc = 0x159064u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x159068: 0xdabd0010  lqc2        $vf29, 0x10($s5)
    ctx->pc = 0x159068u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x15906c: 0xdabe0020  lqc2        $vf30, 0x20($s5)
    ctx->pc = 0x15906cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x159070: 0xdabf0030  lqc2        $vf31, 0x30($s5)
    ctx->pc = 0x159070u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x159074: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159078: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x159078u;
    SET_GPR_U32(ctx, 31, 0x159080u);
    ctx->pc = 0x15907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159078u;
    // 0x15907c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x159078u, 0x159080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159080u;
label_159080:
    // 0x159080: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159080u;
    SET_GPR_U32(ctx, 31, 0x159088u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159080u, 0x159088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159088u;
label_159088:
    // 0x159088: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159088u;
    SET_GPR_U32(ctx, 31, 0x159090u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159088u, 0x159090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159090u;
label_159090:
    // 0x159090: 0xda9c0110  lqc2        $vf28, 0x110($s4)
    ctx->pc = 0x159090u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 272)));
    // 0x159094: 0xda9d0120  lqc2        $vf29, 0x120($s4)
    ctx->pc = 0x159094u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 288)));
    // 0x159098: 0xda9e0130  lqc2        $vf30, 0x130($s4)
    ctx->pc = 0x159098u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 304)));
    // 0x15909c: 0xda9f0140  lqc2        $vf31, 0x140($s4)
    ctx->pc = 0x15909cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 320)));
    // 0x1590a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1590a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1590a4: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x1590A4u;
    SET_GPR_U32(ctx, 31, 0x1590ACu);
    ctx->pc = 0x1590A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1590A4u;
    // 0x1590a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x1590A4u, 0x1590ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590ACu;
label_1590ac:
    // 0x1590ac: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1590ACu;
    SET_GPR_U32(ctx, 31, 0x1590B4u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1590ACu, 0x1590B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590B4u;
label_1590b4:
    // 0x1590b4: 0xc6030030  lwc1        $f3, 0x30($s0)
    ctx->pc = 0x1590b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1590b8: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x1590b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1590bc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1590bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1590c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1590C0u;
    {
        const bool branch_taken_0x1590c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1590C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590C0u;
        // 0x1590c4: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1590c0) {
            ctx->pc = 0x1590CCu;
            goto label_1590cc;
        }
    }
    ctx->pc = 0x1590C8u;
    // 0x1590c8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1590c8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_1590cc:
    // 0x1590cc: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x1590ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1590d0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1590d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1590d4: 0x11cf0210  beq         $t6, $t7, . + 4 + (0x210 << 2)
    ctx->pc = 0x1590D4u;
    {
        const bool branch_taken_0x1590d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1590D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590D4u;
        // 0x1590d8: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1590d4) {
            ctx->pc = 0x159918u;
            goto label_159918;
        }
    }
    ctx->pc = 0x1590DCu;
    // 0x1590dc: 0x11cf01fe  beq         $t6, $t7, . + 4 + (0x1FE << 2)
    ctx->pc = 0x1590DCu;
    {
        const bool branch_taken_0x1590dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1590E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1590DCu;
        // 0x1590e0: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1590dc) {
            ctx->pc = 0x1598D8u;
            goto label_1598d8;
        }
    }
    ctx->pc = 0x1590E4u;
label_1590e4:
    // 0x1590e4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1590e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1590e8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x1590e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1590ec: 0x25ceaddc  addiu       $t6, $t6, -0x5224
    ctx->pc = 0x1590ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946268));
    // 0x1590f0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x1590f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1590f4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1590f4u;
    { uint32_t bits = FAST_READ32(0x37ADDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1590f8: 0x460d681a  mula.s      $f13, $f13
    ctx->pc = 0x1590f8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[13]));
    // 0x1590fc: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1590fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x159100: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x159100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159104: 0x460c601e  madda.s     $f12, $f12
    ctx->pc = 0x159104u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[12])));
    // 0x159108: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x159108u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x15910c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x15910cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x159110: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x159110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159114: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x159114u;
    {
        const bool branch_taken_0x159114 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x159114) {
            ctx->pc = 0x15912Cu;
            goto label_15912c;
        }
    }
    ctx->pc = 0x15911Cu;
    // 0x15911c: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x15911cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159120: 0xc6030028  lwc1        $f3, 0x28($s0)
    ctx->pc = 0x159120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159124: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x159124u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x159128: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x159128u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_15912c:
    // 0x15912c: 0xc056392  jal         func_158E48
    ctx->pc = 0x15912Cu;
    SET_GPR_U32(ctx, 31, 0x159134u);
    ctx->pc = 0x159130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15912Cu;
    // 0x159130: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158E48u, 0x15912Cu, 0x159134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159134u;
label_159134:
    // 0x159134: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159138: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x159138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15913c: 0x25efade0  addiu       $t7, $t7, -0x5220
    ctx->pc = 0x15913cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946272));
    // 0x159140: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x159140u;
    { uint32_t bits = FAST_READ32(0x37ADE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159144: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x159144u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159148: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x159148u;
    {
        const bool branch_taken_0x159148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159148u;
        // 0x15914c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159148) {
            ctx->pc = 0x15916Cu;
            goto label_15916c;
        }
    }
    ctx->pc = 0x159150u;
    // 0x159150: 0xc6010160  lwc1        $f1, 0x160($s0)
    ctx->pc = 0x159150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159154: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x159154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159158: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x159158u;
    {
        const bool branch_taken_0x159158 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159158u;
        // 0x15915c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159158) {
            ctx->pc = 0x15916Cu;
            goto label_15916c;
        }
    }
    ctx->pc = 0x159160u;
    // 0x159160: 0x25ceade4  addiu       $t6, $t6, -0x521C
    ctx->pc = 0x159160u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946276));
    // 0x159164: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x159164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159168: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x159168u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_15916c:
    // 0x15916c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x15916cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x159170: 0x4603a034  c.lt.s      $f20, $f3
    ctx->pc = 0x159170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159174: 0x450201c1  bc1fl       . + 4 + (0x1C1 << 2)
    ctx->pc = 0x159174u;
    {
        const bool branch_taken_0x159174 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x159174) {
            ctx->pc = 0x159178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159174u;
            // 0x159178: 0x46141834  c.lt.s      $f3, $f20 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15987Cu;
            goto label_15987c;
        }
    }
    ctx->pc = 0x15917Cu;
    // 0x15917c: 0xc6800040  lwc1        $f0, 0x40($s4)
    ctx->pc = 0x15917cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159180: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x159180u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159184: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x159184u;
    {
        const bool branch_taken_0x159184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159184u;
        // 0x159188: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159184) {
            ctx->pc = 0x1591F8u;
            goto label_1591f8;
        }
    }
    ctx->pc = 0x15918Cu;
    // 0x15918c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x15918cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x159190: 0x25efade8  addiu       $t7, $t7, -0x5218
    ctx->pc = 0x159190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946280));
    // 0x159194: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x159194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x159198: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x159198u;
    SET_GPR_U32(ctx, 31, 0x1591A0u);
    ctx->pc = 0x15919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159198u;
    // 0x15919c: 0x46150301  sub.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x159198u, 0x1591A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591A0u;
label_1591a0:
    // 0x1591a0: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x1591A0u;
    SET_GPR_U32(ctx, 31, 0x1591A8u);
    ctx->pc = 0x1591A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591A0u;
    // 0x1591a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x1591A0u, 0x1591A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591A8u;
label_1591a8:
    // 0x1591a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1591a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1591ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1591acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1591b0: 0xddf1adc8  ld          $s1, -0x5238($t7)
    ctx->pc = 0x1591b0u;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x37ADC8u));
    // 0x1591b4: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1591B4u;
    SET_GPR_U32(ctx, 31, 0x1591BCu);
    ctx->pc = 0x1591B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591B4u;
    // 0x1591b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1591B4u, 0x1591BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591BCu;
label_1591bc:
    // 0x1591bc: 0x442000c  bltzl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1591BCu;
    {
        const bool branch_taken_0x1591bc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1591bc) {
            ctx->pc = 0x1591C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1591BCu;
            // 0x1591c0: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1591F0u;
            goto label_1591f0;
        }
    }
    ctx->pc = 0x1591C4u;
    // 0x1591c4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1591c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1591c8:
    // 0x1591c8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1591C8u;
    SET_GPR_U32(ctx, 31, 0x1591D0u);
    ctx->pc = 0x1591CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591C8u;
    // 0x1591cc: 0x46156300  add.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1591C8u, 0x1591D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591D0u;
label_1591d0:
    // 0x1591d0: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x1591D0u;
    SET_GPR_U32(ctx, 31, 0x1591D8u);
    ctx->pc = 0x1591D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591D0u;
    // 0x1591d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x1591D0u, 0x1591D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591D8u;
label_1591d8:
    // 0x1591d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1591d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1591dc: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1591DCu;
    SET_GPR_U32(ctx, 31, 0x1591E4u);
    ctx->pc = 0x1591E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591DCu;
    // 0x1591e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1591DCu, 0x1591E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591E4u;
label_1591e4:
    // 0x1591e4: 0x441019e  bgez        $v0, . + 4 + (0x19E << 2)
    ctx->pc = 0x1591E4u;
    {
        const bool branch_taken_0x1591e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1591E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1591E4u;
        // 0x1591e8: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1591e4) {
            ctx->pc = 0x159860u;
            goto label_159860;
        }
    }
    ctx->pc = 0x1591ECu;
    // 0x1591ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1591ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1591f0:
    // 0x1591f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1591f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1591f4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1591f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_1591f8:
    // 0x1591f8: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x1591f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1591fc:
    // 0x1591fc: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x1591fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x159200: 0xc056392  jal         func_158E48
    ctx->pc = 0x159200u;
    SET_GPR_U32(ctx, 31, 0x159208u);
    ctx->pc = 0x159204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159200u;
    // 0x159204: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x158E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158E48u, 0x159200u, 0x159208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159208u;
label_159208:
    // 0x159208: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x159208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15920c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15920cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159210: 0x25efade0  addiu       $t7, $t7, -0x5220
    ctx->pc = 0x159210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946272));
    // 0x159214: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x159214u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x159218: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x159218u;
    { uint32_t bits = FAST_READ32(0x37ADE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15921c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x15921cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159220: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x159220u;
    {
        const bool branch_taken_0x159220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159220u;
        // 0x159224: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159220) {
            ctx->pc = 0x159248u;
            goto label_159248;
        }
    }
    ctx->pc = 0x159228u;
    // 0x159228: 0xc6010164  lwc1        $f1, 0x164($s0)
    ctx->pc = 0x159228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15922c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15922cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x159230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x159230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159234: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x159234u;
    {
        const bool branch_taken_0x159234 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159234u;
        // 0x159238: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159234) {
            ctx->pc = 0x159248u;
            goto label_159248;
        }
    }
    ctx->pc = 0x15923Cu;
    // 0x15923c: 0x25ceade4  addiu       $t6, $t6, -0x521C
    ctx->pc = 0x15923cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946276));
    // 0x159240: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x159240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159244: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x159244u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_159248:
    // 0x159248: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x159248u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x15924c: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x15924cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159250: 0x4502016c  bc1fl       . + 4 + (0x16C << 2)
    ctx->pc = 0x159250u;
    {
        const bool branch_taken_0x159250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x159250) {
            ctx->pc = 0x159254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159250u;
            // 0x159254: 0x46141034  c.lt.s      $f2, $f20 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x159804u;
            goto label_159804;
        }
    }
    ctx->pc = 0x159258u;
    // 0x159258: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x159258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15925c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x15925cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159260: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x159260u;
    {
        const bool branch_taken_0x159260 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159260u;
        // 0x159264: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159260) {
            ctx->pc = 0x1592D0u;
            goto label_1592d0;
        }
    }
    ctx->pc = 0x159268u;
    // 0x159268: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x159268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x15926c: 0x25efade8  addiu       $t7, $t7, -0x5218
    ctx->pc = 0x15926cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946280));
    // 0x159270: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x159270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x159274: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x159274u;
    SET_GPR_U32(ctx, 31, 0x15927Cu);
    ctx->pc = 0x159278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159274u;
    // 0x159278: 0x46150301  sub.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x159274u, 0x15927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15927Cu;
label_15927c:
    // 0x15927c: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x15927Cu;
    SET_GPR_U32(ctx, 31, 0x159284u);
    ctx->pc = 0x159280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15927Cu;
    // 0x159280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x15927Cu, 0x159284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159284u;
label_159284:
    // 0x159284: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x159288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15928c: 0xddf1adc8  ld          $s1, -0x5238($t7)
    ctx->pc = 0x15928cu;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x37ADC8u));
    // 0x159290: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x159290u;
    SET_GPR_U32(ctx, 31, 0x159298u);
    ctx->pc = 0x159294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159290u;
    // 0x159294: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x159290u, 0x159298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159298u;
label_159298:
    // 0x159298: 0x4420158  bltzl       $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x159298u;
    {
        const bool branch_taken_0x159298 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x159298) {
            ctx->pc = 0x15929Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159298u;
            // 0x15929c: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1597FCu;
            goto label_1597fc;
        }
    }
    ctx->pc = 0x1592A0u;
    // 0x1592a0: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1592a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1592a4:
    // 0x1592a4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1592A4u;
    SET_GPR_U32(ctx, 31, 0x1592ACu);
    ctx->pc = 0x1592A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1592A4u;
    // 0x1592a8: 0x46156300  add.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1592A4u, 0x1592ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592ACu;
label_1592ac:
    // 0x1592ac: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x1592ACu;
    SET_GPR_U32(ctx, 31, 0x1592B4u);
    ctx->pc = 0x1592B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1592ACu;
    // 0x1592b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x1592ACu, 0x1592B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592B4u;
label_1592b4:
    // 0x1592b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1592b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1592b8: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1592B8u;
    SET_GPR_U32(ctx, 31, 0x1592C0u);
    ctx->pc = 0x1592BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1592B8u;
    // 0x1592bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1592B8u, 0x1592C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592C0u;
label_1592c0:
    // 0x1592c0: 0x4410147  bgez        $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x1592C0u;
    {
        const bool branch_taken_0x1592c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1592C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1592C0u;
        // 0x1592c4: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1592c0) {
            ctx->pc = 0x1597E0u;
            goto label_1597e0;
        }
    }
    ctx->pc = 0x1592C8u;
label_1592c8:
    // 0x1592c8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1592c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1592cc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1592ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_1592d0:
    // 0x1592d0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1592d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1592d4:
    // 0x1592d4: 0xc0686aa  jal         func_1A1AA8
    ctx->pc = 0x1592D4u;
    SET_GPR_U32(ctx, 31, 0x1592DCu);
    ctx->pc = 0x1592D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1592D4u;
    // 0x1592d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1AA8u, 0x1592D4u, 0x1592DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592DCu;
label_1592dc:
    // 0x1592dc: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1592dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1592e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1592e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1592e4: 0x0  nop
    ctx->pc = 0x1592e4u;
    // NOP
    // 0x1592e8: 0x0  nop
    ctx->pc = 0x1592e8u;
    // NOP
    // 0x1592ec: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1592ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1592f0: 0xc068620  jal         func_1A1880
    ctx->pc = 0x1592F0u;
    SET_GPR_U32(ctx, 31, 0x1592F8u);
    ctx->pc = 0x1592F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1592F0u;
    // 0x1592f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1880u, 0x1592F0u, 0x1592F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1592F8u;
label_1592f8:
    // 0x1592f8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1592f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1592fc: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x1592fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x159300: 0x25ceadd4  addiu       $t6, $t6, -0x522C
    ctx->pc = 0x159300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946260));
    // 0x159304: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x159304u;
    { uint32_t bits = FAST_READ32(0x37ADD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159308: 0x5e0012c  bltz        $t7, . + 4 + (0x12C << 2)
    ctx->pc = 0x159308u;
    {
        const bool branch_taken_0x159308 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x15930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159308u;
        // 0x15930c: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159308) {
            ctx->pc = 0x1597BCu;
            goto label_1597bc;
        }
    }
    ctx->pc = 0x159310u;
    // 0x159310: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159310u;
    SET_GPR_U32(ctx, 31, 0x159318u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159310u, 0x159318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159318u;
label_159318:
    // 0x159318: 0xda9c00d0  lqc2        $vf28, 0xD0($s4)
    ctx->pc = 0x159318u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 208)));
    // 0x15931c: 0xda9d00e0  lqc2        $vf29, 0xE0($s4)
    ctx->pc = 0x15931cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 224)));
    // 0x159320: 0xda9e00f0  lqc2        $vf30, 0xF0($s4)
    ctx->pc = 0x159320u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 240)));
    // 0x159324: 0xda9f0100  lqc2        $vf31, 0x100($s4)
    ctx->pc = 0x159324u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 256)));
    // 0x159328: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x159328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15932c: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x15932Cu;
    SET_GPR_U32(ctx, 31, 0x159334u);
    ctx->pc = 0x159330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15932Cu;
    // 0x159330: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x15932Cu, 0x159334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159334u;
label_159334:
    // 0x159334: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159334u;
    SET_GPR_U32(ctx, 31, 0x15933Cu);
    ctx->pc = 0x159338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159334u;
    // 0x159338: 0x26920050  addiu       $s2, $s4, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159334u, 0x15933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15933Cu;
label_15933c:
    // 0x15933c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15933cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159340: 0x25efadd4  addiu       $t7, $t7, -0x522C
    ctx->pc = 0x159340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946260));
    // 0x159344: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x159344u;
    { uint32_t bits = FAST_READ32(0x37ADD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159348: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159348u;
    SET_GPR_U32(ctx, 31, 0x159350u);
    ctx->pc = 0x15934Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159348u;
    // 0x15934c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159348u, 0x159350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159350u;
label_159350:
    // 0x159350: 0xda5c0000  lqc2        $vf28, 0x0($s2)
    ctx->pc = 0x159350u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x159354: 0xda5d0010  lqc2        $vf29, 0x10($s2)
    ctx->pc = 0x159354u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x159358: 0xda5e0020  lqc2        $vf30, 0x20($s2)
    ctx->pc = 0x159358u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x15935c: 0xda5f0030  lqc2        $vf31, 0x30($s2)
    ctx->pc = 0x15935cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x159360: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x159360u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x159364: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x159364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_159368:
    // 0x159368: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x159368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15936c: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x15936Cu;
    SET_GPR_U32(ctx, 31, 0x159374u);
    ctx->pc = 0x159370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15936Cu;
    // 0x159370: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x15936Cu, 0x159374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159374u;
label_159374:
    // 0x159374: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159374u;
    SET_GPR_U32(ctx, 31, 0x15937Cu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159374u, 0x15937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15937Cu;
label_15937c:
    // 0x15937c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x15937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159380: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x159380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159384: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x159384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x159388: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x159388u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x15938c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x15938cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159390: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x159390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x159394: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x159394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x159398: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x159398u;
    {
        const bool branch_taken_0x159398 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159398u;
        // 0x15939c: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159398) {
            ctx->pc = 0x1593D0u;
            goto label_1593d0;
        }
    }
    ctx->pc = 0x1593A0u;
    // 0x1593a0: 0x8fb00058  lw          $s0, 0x58($sp)
    ctx->pc = 0x1593a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1593a4:
    // 0x1593a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1593a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1593a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593ac: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1593acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593b0: 0xc056720  jal         func_159C80
    ctx->pc = 0x1593B0u;
    SET_GPR_U32(ctx, 31, 0x1593B8u);
    ctx->pc = 0x1593B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1593B0u;
    // 0x1593b4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159C80u, 0x1593B0u, 0x1593B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593B8u;
label_1593b8:
    // 0x1593b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1593b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1593bc: 0x8ecf000c  lw          $t7, 0xC($s6)
    ctx->pc = 0x1593bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1593c0: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1593c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1593c4: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1593C4u;
    {
        const bool branch_taken_0x1593c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1593C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1593C4u;
        // 0x1593c8: 0x26100090  addiu       $s0, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1593c4) {
            ctx->pc = 0x1593A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1593a4;
        }
    }
    ctx->pc = 0x1593CCu;
    // 0x1593cc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1593ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1593d0:
    // 0x1593d0: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1593D0u;
    SET_GPR_U32(ctx, 31, 0x1593D8u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1593D0u, 0x1593D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593D8u;
label_1593d8:
    // 0x1593d8: 0xdabc0000  lqc2        $vf28, 0x0($s5)
    ctx->pc = 0x1593d8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1593dc: 0xdabd0010  lqc2        $vf29, 0x10($s5)
    ctx->pc = 0x1593dcu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1593e0: 0xdabe0020  lqc2        $vf30, 0x20($s5)
    ctx->pc = 0x1593e0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1593e4: 0xdabf0030  lqc2        $vf31, 0x30($s5)
    ctx->pc = 0x1593e4u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1593e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1593e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1593ec: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x1593ECu;
    SET_GPR_U32(ctx, 31, 0x1593F4u);
    ctx->pc = 0x1593F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1593ECu;
    // 0x1593f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x1593ECu, 0x1593F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593F4u;
label_1593f4:
    // 0x1593f4: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1593F4u;
    SET_GPR_U32(ctx, 31, 0x1593FCu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1593F4u, 0x1593FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1593FCu;
label_1593fc:
    // 0x1593fc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1593fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x159400: 0xc0686aa  jal         func_1A1AA8
    ctx->pc = 0x159400u;
    SET_GPR_U32(ctx, 31, 0x159408u);
    ctx->pc = 0x159404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159400u;
    // 0x159404: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1AA8u, 0x159400u, 0x159408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159408u;
label_159408:
    // 0x159408: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x159408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15940c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x15940cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159410: 0x0  nop
    ctx->pc = 0x159410u;
    // NOP
    // 0x159414: 0x0  nop
    ctx->pc = 0x159414u;
    // NOP
    // 0x159418: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x159418u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x15941c: 0xc068620  jal         func_1A1880
    ctx->pc = 0x15941Cu;
    SET_GPR_U32(ctx, 31, 0x159424u);
    ctx->pc = 0x159420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15941Cu;
    // 0x159420: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1880u, 0x15941Cu, 0x159424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159424u;
label_159424:
    // 0x159424: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x159424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159428: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x159428u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x15942c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x15942cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159430: 0x25ceadd4  addiu       $t6, $t6, -0x522C
    ctx->pc = 0x159430u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946260));
    // 0x159434: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x159434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x159438: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x159438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x15943c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x15943cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159440: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x159440u;
    { uint32_t bits = FAST_READ32(0x37ADD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159444: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x159444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x159448: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159448u;
    SET_GPR_U32(ctx, 31, 0x159450u);
    ctx->pc = 0x15944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159448u;
    // 0x15944c: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159448u, 0x159450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159450u;
label_159450:
    // 0x159450: 0xda5c0000  lqc2        $vf28, 0x0($s2)
    ctx->pc = 0x159450u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x159454: 0xda5d0010  lqc2        $vf29, 0x10($s2)
    ctx->pc = 0x159454u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x159458: 0xda5e0020  lqc2        $vf30, 0x20($s2)
    ctx->pc = 0x159458u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x15945c: 0xda5f0030  lqc2        $vf31, 0x30($s2)
    ctx->pc = 0x15945cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x159460: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x159460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159464: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x159464u;
    SET_GPR_U32(ctx, 31, 0x15946Cu);
    ctx->pc = 0x159468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159464u;
    // 0x159468: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x159464u, 0x15946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15946Cu;
label_15946c:
    // 0x15946c: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x15946Cu;
    SET_GPR_U32(ctx, 31, 0x159474u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x15946Cu, 0x159474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159474u;
label_159474:
    // 0x159474: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x159474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159478: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x159478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15947c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x15947cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159480: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x159480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x159484: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x159484u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x159488: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x159488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15948c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x15948cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159490: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x159490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x159494: 0xc056392  jal         func_158E48
    ctx->pc = 0x159494u;
    SET_GPR_U32(ctx, 31, 0x15949Cu);
    ctx->pc = 0x159498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159494u;
    // 0x159498: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x158E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158E48u, 0x159494u, 0x15949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15949Cu;
label_15949c:
    // 0x15949c: 0xc7ac0038  lwc1        $f12, 0x38($sp)
    ctx->pc = 0x15949cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1594a0: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x1594a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1594a4: 0xc056392  jal         func_158E48
    ctx->pc = 0x1594A4u;
    SET_GPR_U32(ctx, 31, 0x1594ACu);
    ctx->pc = 0x1594A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1594A4u;
    // 0x1594a8: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x158E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158E48u, 0x1594A4u, 0x1594ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594ACu;
label_1594ac:
    // 0x1594ac: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1594acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1594b0: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1594b0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x1594b4: 0xae800080  sw          $zero, 0x80($s4)
    ctx->pc = 0x1594b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 0));
    // 0x1594b8: 0xae800084  sw          $zero, 0x84($s4)
    ctx->pc = 0x1594b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 0));
    // 0x1594bc: 0xae800088  sw          $zero, 0x88($s4)
    ctx->pc = 0x1594bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 0));
    // 0x1594c0: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1594C0u;
    SET_GPR_U32(ctx, 31, 0x1594C8u);
    ctx->pc = 0x1594C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1594C0u;
    // 0x1594c4: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1594C0u, 0x1594C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1594C8u;
label_1594c8:
    // 0x1594c8: 0x268a0050  addiu       $t2, $s4, 0x50
    ctx->pc = 0x1594c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x1594cc: 0xd95c0000  lqc2        $vf28, 0x0($t2)
    ctx->pc = 0x1594ccu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1594d0: 0xd95d0010  lqc2        $vf29, 0x10($t2)
    ctx->pc = 0x1594d0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1594d4: 0xd95e0020  lqc2        $vf30, 0x20($t2)
    ctx->pc = 0x1594d4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x1594d8: 0xd95f0030  lqc2        $vf31, 0x30($t2)
    ctx->pc = 0x1594d8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x1594dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1594dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1594e0: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x1594e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1594e4: 0x25efadec  addiu       $t7, $t7, -0x5214
    ctx->pc = 0x1594e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946284));
    // 0x1594e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1594e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1594ec: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1594ecu;
    { uint32_t bits = FAST_READ32(0x37ADECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1594f0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1594f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1594f4: 0x25ceadf0  addiu       $t6, $t6, -0x5210
    ctx->pc = 0x1594f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946288));
    // 0x1594f8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1594f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1594fc: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1594fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x159500: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x159500u;
    { uint32_t bits = FAST_READ32(0x37ADF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159504: 0x0  nop
    ctx->pc = 0x159504u;
    // NOP
    // 0x159508: 0x0  nop
    ctx->pc = 0x159508u;
    // NOP
    // 0x15950c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x15950cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x159510: 0x450000a6  bc1f        . + 4 + (0xA6 << 2)
    ctx->pc = 0x159510u;
    {
        const bool branch_taken_0x159510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159510u;
        // 0x159514: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159510) {
            ctx->pc = 0x1597ACu;
            goto label_1597ac;
        }
    }
    ctx->pc = 0x159518u;
    // 0x159518: 0x25efadf4  addiu       $t7, $t7, -0x520C
    ctx->pc = 0x159518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946292));
    // 0x15951c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x15951cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_159520:
    // 0x159520: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x159520u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x159524: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x159524u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x159528: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x159528u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x15952c: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x15952cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x159530: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x159530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x159534: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x159534u;
    {
        const bool branch_taken_0x159534 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x159538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159534u;
        // 0x159538: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159534) {
            ctx->pc = 0x159544u;
            goto label_159544;
        }
    }
    ctx->pc = 0x15953Cu;
    // 0x15953c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x15953cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x159540: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x159540u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_159544:
    // 0x159544: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x159544u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x159548: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x159548u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15954c: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x15954cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x159550: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x159550u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x159554: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x159554u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x159558: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x159558u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15955c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15955cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x159560: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x159560u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x159564: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x159564u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x159568: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x159568u;
    {
        const bool branch_taken_0x159568 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159568u;
        // 0x15956c: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159568) {
            ctx->pc = 0x159578u;
            goto label_159578;
        }
    }
    ctx->pc = 0x159570u;
    // 0x159570: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x159570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x159574: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x159574u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_159578:
    // 0x159578: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x159578u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15957c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x15957cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x159580: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x159580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x159584: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x159584u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x159588: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x159588u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15958c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x15958cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x159590: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x159590u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x159594: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x159594u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x159598: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x159598u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15959c: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x15959cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1595a0: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1595a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1595a4: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1595a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1595a8: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1595a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1595ac: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1595acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1595b0: 0xc7a30054  lwc1        $f3, 0x54($sp)
    ctx->pc = 0x1595b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1595b4: 0x25ceadec  addiu       $t6, $t6, -0x5214
    ctx->pc = 0x1595b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946284));
    // 0x1595b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1595b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1595bc: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1595bcu;
    { uint32_t bits = FAST_READ32(0x37ADECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1595c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1595c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1595c4: 0x25efadf0  addiu       $t7, $t7, -0x5210
    ctx->pc = 0x1595c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946288));
    // 0x1595c8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1595c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1595cc: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1595ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1595d0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1595d0u;
    { uint32_t bits = FAST_READ32(0x37ADF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1595d4: 0x0  nop
    ctx->pc = 0x1595d4u;
    // NOP
    // 0x1595d8: 0x0  nop
    ctx->pc = 0x1595d8u;
    // NOP
    // 0x1595dc: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1595dcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1595e0: 0x45020070  bc1fl       . + 4 + (0x70 << 2)
    ctx->pc = 0x1595E0u;
    {
        const bool branch_taken_0x1595e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1595e0) {
            ctx->pc = 0x1595E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1595E0u;
            // 0x1595e4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1597A4u;
            goto label_1597a4;
        }
    }
    ctx->pc = 0x1595E8u;
    // 0x1595e8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1595e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1595ec: 0x25ceadf4  addiu       $t6, $t6, -0x520C
    ctx->pc = 0x1595ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946292));
label_1595f0:
    // 0x1595f0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1595f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1595f4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1595f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1595f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1595f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1595fc: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1595fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x159600: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x159600u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x159604: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x159604u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x159608: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x159608u;
    {
        const bool branch_taken_0x159608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159608u;
        // 0x15960c: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159608) {
            ctx->pc = 0x159618u;
            goto label_159618;
        }
    }
    ctx->pc = 0x159610u;
    // 0x159610: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x159610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x159614: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x159614u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_159618:
    // 0x159618: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x159618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x15961c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15961cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x159620: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x159620u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x159624: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x159624u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x159628: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x159628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x15962c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x15962cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x159630: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x159630u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x159634: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x159634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x159638: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x159638u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x15963c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15963Cu;
    {
        const bool branch_taken_0x15963c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x159640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15963Cu;
        // 0x159640: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15963c) {
            ctx->pc = 0x15964Cu;
            goto label_15964c;
        }
    }
    ctx->pc = 0x159644u;
    // 0x159644: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x159644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x159648: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x159648u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15964c:
    // 0x15964c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15964cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x159650: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x159650u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x159654: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x159654u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x159658: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x159658u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15965c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15965cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x159660: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x159660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x159664: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x159664u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x159668: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x159668u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x15966c: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x15966cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x159670: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x159670u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x159674: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x159674u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x159678: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x159678u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x15967c: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x15967cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x159680: 0xfa9c0050  sqc2        $vf28, 0x50($s4)
    ctx->pc = 0x159680u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x159684: 0xf95d0010  sqc2        $vf29, 0x10($t2)
    ctx->pc = 0x159684u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x159688: 0xf95e0020  sqc2        $vf30, 0x20($t2)
    ctx->pc = 0x159688u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15968c: 0xf95f0030  sqc2        $vf31, 0x30($t2)
    ctx->pc = 0x15968cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x159690: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x159690u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x159694: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x159694u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x159698: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x159698u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x15969c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x15969cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1596a0: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1596a0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1596a4: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1596a4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1596a8: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1596a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1596ac: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x1596acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1596b0: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x1596b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1596b4: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x1596b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1596b8: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1596b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1596bc: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1596bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1596c0: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1596c0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1596c4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1596c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1596c8: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1596c8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1596cc: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1596ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1596d0: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1596d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1596d4: 0xda980050  lqc2        $vf24, 0x50($s4)
    ctx->pc = 0x1596d4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x1596d8: 0xda990060  lqc2        $vf25, 0x60($s4)
    ctx->pc = 0x1596d8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1596dc: 0xda9a0070  lqc2        $vf26, 0x70($s4)
    ctx->pc = 0x1596dcu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x1596e0: 0xda9b0080  lqc2        $vf27, 0x80($s4)
    ctx->pc = 0x1596e0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 128)));
    // 0x1596e4: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1596e4u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1596e8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1596e8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1596ec: 0xc6810150  lwc1        $f1, 0x150($s4)
    ctx->pc = 0x1596ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1596f0: 0xc6820154  lwc1        $f2, 0x154($s4)
    ctx->pc = 0x1596f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1596f4: 0xc6800158  lwc1        $f0, 0x158($s4)
    ctx->pc = 0x1596f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1596f8: 0xe6810080  swc1        $f1, 0x80($s4)
    ctx->pc = 0x1596f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 128), bits); }
    // 0x1596fc: 0xe6800088  swc1        $f0, 0x88($s4)
    ctx->pc = 0x1596fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 136), bits); }
    // 0x159700: 0xe6820084  swc1        $f2, 0x84($s4)
    ctx->pc = 0x159700u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 132), bits); }
    // 0x159704: 0xfa1c0050  sqc2        $vf28, 0x50($s0)
    ctx->pc = 0x159704u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x159708: 0xfa1d0060  sqc2        $vf29, 0x60($s0)
    ctx->pc = 0x159708u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15970c: 0xfa1e0070  sqc2        $vf30, 0x70($s0)
    ctx->pc = 0x15970cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 112), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x159710: 0xfa1f0080  sqc2        $vf31, 0x80($s0)
    ctx->pc = 0x159710u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x159714: 0xc0685a6  jal         func_1A1698
    ctx->pc = 0x159714u;
    SET_GPR_U32(ctx, 31, 0x15971Cu);
    ctx->pc = 0x1A1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1698u, 0x159714u, 0x15971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15971Cu;
label_15971c:
    // 0x15971c: 0xfa1c0090  sqc2        $vf28, 0x90($s0)
    ctx->pc = 0x15971cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x159720: 0xfa1d00a0  sqc2        $vf29, 0xA0($s0)
    ctx->pc = 0x159720u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x159724: 0xfa1e00b0  sqc2        $vf30, 0xB0($s0)
    ctx->pc = 0x159724u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x159728: 0xfa1f00c0  sqc2        $vf31, 0xC0($s0)
    ctx->pc = 0x159728u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15972c: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x15972Cu;
    SET_GPR_U32(ctx, 31, 0x159734u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x15972Cu, 0x159734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159734u;
label_159734:
    // 0x159734: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x159734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x159738: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15973c: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x15973Cu;
    SET_GPR_U32(ctx, 31, 0x159744u);
    ctx->pc = 0x159740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15973Cu;
    // 0x159740: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x15973Cu, 0x159744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159744u;
label_159744:
    // 0x159744: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x159744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x159748: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x159748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15974c: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x15974Cu;
    SET_GPR_U32(ctx, 31, 0x159754u);
    ctx->pc = 0x159750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15974Cu;
    // 0x159750: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x15974Cu, 0x159754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159754u;
label_159754:
    // 0x159754: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x159754u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x159758: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x159758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15975c: 0x25ceadd4  addiu       $t6, $t6, -0x522C
    ctx->pc = 0x15975cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946260));
    // 0x159760: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159764: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x159764u;
    SET_GPR_U32(ctx, 31, 0x15976Cu);
    ctx->pc = 0x159768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159764u;
    // 0x159768: 0xc5cc0000  lwc1        $f12, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x159764u, 0x15976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15976Cu;
label_15976c:
    // 0x15976c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x15976cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x159770: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x159770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x159774: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x159774u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159778: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x159778u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x15977c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x15977cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x159780: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x159780u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x159784: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x159784u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x159788: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x159788u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x15978c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x15978cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x159790: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x159790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x159794: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    ctx->pc = 0x159794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x159798: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x159798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15979c: 0x3e00008  jr          $ra
    ctx->pc = 0x15979Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1597A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15979Cu;
        // 0x1597a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15979Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1597A4u;
label_1597a4:
    // 0x1597a4: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1597A4u;
    {
        const bool branch_taken_0x1597a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597A4u;
        // 0x1597a8: 0x25ceadf8  addiu       $t6, $t6, -0x5208 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597a4) {
            ctx->pc = 0x1595F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1595f0;
        }
    }
    ctx->pc = 0x1597ACu;
label_1597ac:
    // 0x1597ac: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1597acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1597b0: 0x25ceadf8  addiu       $t6, $t6, -0x5208
    ctx->pc = 0x1597b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946296));
    // 0x1597b4: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x1597B4u;
    {
        const bool branch_taken_0x1597b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597B4u;
        // 0x1597b8: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597b4) {
            ctx->pc = 0x159520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159520;
        }
    }
    ctx->pc = 0x1597BCu;
label_1597bc:
    // 0x1597bc: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1597BCu;
    SET_GPR_U32(ctx, 31, 0x1597C4u);
    ctx->pc = 0x1597C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597BCu;
    // 0x1597c0: 0x26920050  addiu       $s2, $s4, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1597BCu, 0x1597C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597C4u;
label_1597c4:
    // 0x1597c4: 0xda5c0000  lqc2        $vf28, 0x0($s2)
    ctx->pc = 0x1597c4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1597c8: 0xda5d0010  lqc2        $vf29, 0x10($s2)
    ctx->pc = 0x1597c8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1597cc: 0xda5e0020  lqc2        $vf30, 0x20($s2)
    ctx->pc = 0x1597ccu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1597d0: 0xda5f0030  lqc2        $vf31, 0x30($s2)
    ctx->pc = 0x1597d0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1597d4: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x1597d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1597d8: 0x1000fee3  b           . + 4 + (-0x11D << 2)
    ctx->pc = 0x1597D8u;
    {
        const bool branch_taken_0x1597d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597D8u;
        // 0x1597dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597d8) {
            ctx->pc = 0x159368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159368;
        }
    }
    ctx->pc = 0x1597E0u;
label_1597e0:
    // 0x1597e0: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1597e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1597e4: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x1597e4u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
    // 0x1597e8: 0xc07cc16  jal         func_1F3058
    ctx->pc = 0x1597E8u;
    SET_GPR_U32(ctx, 31, 0x1597F0u);
    ctx->pc = 0x1597ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1597E8u;
    // 0x1597ec: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3058u, 0x1597E8u, 0x1597F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597F0u;
label_1597f0:
    // 0x1597f0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1597f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1597f4: 0x1000feb6  b           . + 4 + (-0x14A << 2)
    ctx->pc = 0x1597F4u;
    {
        const bool branch_taken_0x1597f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597F4u;
        // 0x1597f8: 0xe7b40008  swc1        $f20, 0x8($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597f4) {
            ctx->pc = 0x1592D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592d0;
        }
    }
    ctx->pc = 0x1597FCu;
label_1597fc:
    // 0x1597fc: 0x1000feb2  b           . + 4 + (-0x14E << 2)
    ctx->pc = 0x1597FCu;
    {
        const bool branch_taken_0x1597fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597FCu;
        // 0x159800: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597fc) {
            ctx->pc = 0x1592C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592c8;
        }
    }
    ctx->pc = 0x159804u;
label_159804:
    // 0x159804: 0x4502feb3  bc1fl       . + 4 + (-0x14D << 2)
    ctx->pc = 0x159804u;
    {
        const bool branch_taken_0x159804 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x159804) {
            ctx->pc = 0x159808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159804u;
            // 0x159808: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1592D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592d4;
        }
    }
    ctx->pc = 0x15980Cu;
    // 0x15980c: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x15980cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159810: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x159810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159814: 0x4500feae  bc1f        . + 4 + (-0x152 << 2)
    ctx->pc = 0x159814u;
    {
        const bool branch_taken_0x159814 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159814u;
        // 0x159818: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159814) {
            ctx->pc = 0x1592D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592d0;
        }
    }
    ctx->pc = 0x15981Cu;
    // 0x15981c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x15981cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x159820: 0x25ceade8  addiu       $t6, $t6, -0x5218
    ctx->pc = 0x159820u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946280));
    // 0x159824: 0xc5d50000  lwc1        $f21, 0x0($t6)
    ctx->pc = 0x159824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x159828: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x159828u;
    SET_GPR_U32(ctx, 31, 0x159830u);
    ctx->pc = 0x15982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159828u;
    // 0x15982c: 0x46150301  sub.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x159828u, 0x159830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159830u;
label_159830:
    // 0x159830: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x159830u;
    SET_GPR_U32(ctx, 31, 0x159838u);
    ctx->pc = 0x159834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159830u;
    // 0x159834: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x159830u, 0x159838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159838u;
label_159838:
    // 0x159838: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15983c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159840: 0xddf1adc8  ld          $s1, -0x5238($t7)
    ctx->pc = 0x159840u;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x37ADC8u));
    // 0x159844: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x159844u;
    SET_GPR_U32(ctx, 31, 0x15984Cu);
    ctx->pc = 0x159848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159844u;
    // 0x159848: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x159844u, 0x15984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15984Cu;
label_15984c:
    // 0x15984c: 0x441fe95  bgez        $v0, . + 4 + (-0x16B << 2)
    ctx->pc = 0x15984Cu;
    {
        const bool branch_taken_0x15984c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x159850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15984Cu;
        // 0x159850: 0xc7ac0054  lwc1        $f12, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15984c) {
            ctx->pc = 0x1592A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1592a4;
        }
    }
    ctx->pc = 0x159854u;
    // 0x159854: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x159854u;
    {
        const bool branch_taken_0x159854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159854u;
        // 0x159858: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159854) {
            ctx->pc = 0x1597FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1597fc;
        }
    }
    ctx->pc = 0x15985Cu;
    // 0x15985c: 0x0  nop
    ctx->pc = 0x15985cu;
    // NOP
label_159860:
    // 0x159860: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x159860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159864: 0xc07cc16  jal         func_1F3058
    ctx->pc = 0x159864u;
    SET_GPR_U32(ctx, 31, 0x15986Cu);
    ctx->pc = 0x159868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159864u;
    // 0x159868: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3058u, 0x159864u, 0x15986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15986Cu;
label_15986c:
    // 0x15986c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x15986cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159870: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x159870u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x159874: 0x1000fe60  b           . + 4 + (-0x1A0 << 2)
    ctx->pc = 0x159874u;
    {
        const bool branch_taken_0x159874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159874u;
        // 0x159878: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159874) {
            ctx->pc = 0x1591F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1591f8;
        }
    }
    ctx->pc = 0x15987Cu;
label_15987c:
    // 0x15987c: 0x4500fe5f  bc1f        . + 4 + (-0x1A1 << 2)
    ctx->pc = 0x15987Cu;
    {
        const bool branch_taken_0x15987c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15987Cu;
        // 0x159880: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15987c) {
            ctx->pc = 0x1591FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1591fc;
        }
    }
    ctx->pc = 0x159884u;
    // 0x159884: 0xc6800044  lwc1        $f0, 0x44($s4)
    ctx->pc = 0x159884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159888: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x159888u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15988c: 0x4500fe5b  bc1f        . + 4 + (-0x1A5 << 2)
    ctx->pc = 0x15988Cu;
    {
        const bool branch_taken_0x15988c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15988Cu;
        // 0x159890: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15988c) {
            ctx->pc = 0x1591FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1591fc;
        }
    }
    ctx->pc = 0x159894u;
    // 0x159894: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x159894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x159898: 0x25ceade8  addiu       $t6, $t6, -0x5218
    ctx->pc = 0x159898u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946280));
    // 0x15989c: 0xc5d50000  lwc1        $f21, 0x0($t6)
    ctx->pc = 0x15989cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1598a0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1598A0u;
    SET_GPR_U32(ctx, 31, 0x1598A8u);
    ctx->pc = 0x1598A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598A0u;
    // 0x1598a4: 0x46150301  sub.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1598A0u, 0x1598A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598A8u;
label_1598a8:
    // 0x1598a8: 0xc07ca3a  jal         func_1F28E8
    ctx->pc = 0x1598A8u;
    SET_GPR_U32(ctx, 31, 0x1598B0u);
    ctx->pc = 0x1598ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598A8u;
    // 0x1598ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F28E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28E8u, 0x1598A8u, 0x1598B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598B0u;
label_1598b0:
    // 0x1598b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1598b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1598b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1598b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1598b8: 0xddf1adc8  ld          $s1, -0x5238($t7)
    ctx->pc = 0x1598b8u;
    SET_GPR_U64(ctx, 17, FAST_READ64(0x37ADC8u));
    // 0x1598bc: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1598BCu;
    SET_GPR_U32(ctx, 31, 0x1598C4u);
    ctx->pc = 0x1598C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1598BCu;
    // 0x1598c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1598BCu, 0x1598C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598C4u;
label_1598c4:
    // 0x1598c4: 0x441fe40  bgez        $v0, . + 4 + (-0x1C0 << 2)
    ctx->pc = 0x1598C4u;
    {
        const bool branch_taken_0x1598c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1598C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598C4u;
        // 0x1598c8: 0xc7ac0050  lwc1        $f12, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598c4) {
            ctx->pc = 0x1591C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1591c8;
        }
    }
    ctx->pc = 0x1598CCu;
    // 0x1598cc: 0x1000fe48  b           . + 4 + (-0x1B8 << 2)
    ctx->pc = 0x1598CCu;
    {
        const bool branch_taken_0x1598cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598CCu;
        // 0x1598d0: 0xc6000030  lwc1        $f0, 0x30($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598cc) {
            ctx->pc = 0x1591F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1591f0;
        }
    }
    ctx->pc = 0x1598D4u;
    // 0x1598d4: 0x0  nop
    ctx->pc = 0x1598d4u;
    // NOP
label_1598d8:
    // 0x1598d8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1598d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1598dc: 0x4500fe01  bc1f        . + 4 + (-0x1FF << 2)
    ctx->pc = 0x1598DCu;
    {
        const bool branch_taken_0x1598dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1598E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598DCu;
        // 0x1598e0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598dc) {
            ctx->pc = 0x1590E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1590e4;
        }
    }
    ctx->pc = 0x1598E4u;
    // 0x1598e4: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x1598e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1598e8: 0x25efadd8  addiu       $t7, $t7, -0x5228
    ctx->pc = 0x1598e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946264));
    // 0x1598ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1598ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1598f0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1598f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1598f4: 0x0  nop
    ctx->pc = 0x1598f4u;
    // NOP
    // 0x1598f8: 0x0  nop
    ctx->pc = 0x1598f8u;
    // NOP
    // 0x1598fc: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x1598fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x159900: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x159900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159904: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x159904u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x159908: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x159908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x15990c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x15990cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x159910: 0x1000fdf4  b           . + 4 + (-0x20C << 2)
    ctx->pc = 0x159910u;
    {
        const bool branch_taken_0x159910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159910u;
        // 0x159914: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159910) {
            ctx->pc = 0x1590E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1590e4;
        }
    }
    ctx->pc = 0x159918u;
label_159918:
    // 0x159918: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x159918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15991c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x15991cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x159920: 0x1000fdf0  b           . + 4 + (-0x210 << 2)
    ctx->pc = 0x159920u;
    {
        const bool branch_taken_0x159920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159920u;
        // 0x159924: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159920) {
            ctx->pc = 0x1590E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1590e4;
        }
    }
    ctx->pc = 0x159928u;
label_159928:
    // 0x159928: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159928u;
    SET_GPR_U32(ctx, 31, 0x159930u);
    ctx->pc = 0x15992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159928u;
    // 0x15992c: 0x26950090  addiu       $s5, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159928u, 0x159930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159930u;
label_159930:
    // 0x159930: 0xdabc0000  lqc2        $vf28, 0x0($s5)
    ctx->pc = 0x159930u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x159934: 0xdabd0010  lqc2        $vf29, 0x10($s5)
    ctx->pc = 0x159934u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x159938: 0xdabe0020  lqc2        $vf30, 0x20($s5)
    ctx->pc = 0x159938u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x15993c: 0xdabf0030  lqc2        $vf31, 0x30($s5)
    ctx->pc = 0x15993cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x159940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x159940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159944: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x159944u;
    SET_GPR_U32(ctx, 31, 0x15994Cu);
    ctx->pc = 0x159948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159944u;
    // 0x159948: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x159944u, 0x15994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15994Cu;
label_15994c:
    // 0x15994c: 0x1000fdd7  b           . + 4 + (-0x229 << 2)
    ctx->pc = 0x15994Cu;
    {
        const bool branch_taken_0x15994c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15994c) {
            ctx->pc = 0x1590ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1590ac;
        }
    }
    ctx->pc = 0x159954u;
label_159954:
    // 0x159954: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x159954u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x159958: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15995c: 0x25ceadd4  addiu       $t6, $t6, -0x522C
    ctx->pc = 0x15995cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946260));
    // 0x159960: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x159960u;
    { uint32_t bits = FAST_READ32(0x37ADD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159964: 0x0  nop
    ctx->pc = 0x159964u;
    // NOP
    // 0x159968: 0x0  nop
    ctx->pc = 0x159968u;
    // NOP
    // 0x15996c: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x15996cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x159970: 0x1000fdb1  b           . + 4 + (-0x24F << 2)
    ctx->pc = 0x159970u;
    {
        const bool branch_taken_0x159970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159970u;
        // 0x159974: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159970) {
            ctx->pc = 0x159038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159038;
        }
    }
    ctx->pc = 0x159978u;
label_159978:
    // 0x159978: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x159978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x15997c: 0x25ceadd4  addiu       $t6, $t6, -0x522C
    ctx->pc = 0x15997cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946260));
    // 0x159980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x159980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159984: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x159984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_159988:
    // 0x159988: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15998c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x15998cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x159990: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x159990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x159994: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x159994u;
    SET_GPR_U32(ctx, 31, 0x15999Cu);
    ctx->pc = 0x159998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159994u;
    // 0x159998: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x159994u, 0x15999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15999Cu;
label_15999c:
    // 0x15999c: 0x1000fd99  b           . + 4 + (-0x267 << 2)
    ctx->pc = 0x15999Cu;
    {
        const bool branch_taken_0x15999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15999c) {
            ctx->pc = 0x159004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159004;
        }
    }
    ctx->pc = 0x1599A4u;
label_1599a4:
    // 0x1599a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1599a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1599a8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1599a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1599ac: 0x25efadd0  addiu       $t7, $t7, -0x5230
    ctx->pc = 0x1599acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946256));
    // 0x1599b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1599b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599b4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1599B4u;
    {
        const bool branch_taken_0x1599b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1599B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1599B4u;
        // 0x1599b8: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1599b4) {
            ctx->pc = 0x159988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159988;
        }
    }
    ctx->pc = 0x1599BCu;
    // 0x1599bc: 0x0  nop
    ctx->pc = 0x1599bcu;
    // NOP
    // 0x1599c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1599c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1599c4: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1599c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1599c8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1599c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1599cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1599ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599d0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1599d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x1599d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1599d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599d8: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1599d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1599dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1599dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599e0: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1599e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x1599e4: 0xe7b600b8  swc1        $f22, 0xB8($sp)
    ctx->pc = 0x1599e4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1599e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1599e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599ec: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    ctx->pc = 0x1599ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1599f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1599f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599f4: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x1599f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1599f8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1599f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1599fc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1599fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x159a00: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x159a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x159a04: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x159A04u;
    SET_GPR_U32(ctx, 31, 0x159A0Cu);
    ctx->pc = 0x159A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A04u;
    // 0x159a08: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x159A04u, 0x159A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A0Cu;
label_159a0c:
    // 0x159a0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159a10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x159a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a14: 0x25efadfc  addiu       $t7, $t7, -0x5204
    ctx->pc = 0x159a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946300));
    // 0x159a18: 0xc0687ea  jal         func_1A1FA8
    ctx->pc = 0x159A18u;
    SET_GPR_U32(ctx, 31, 0x159A20u);
    ctx->pc = 0x159A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A18u;
    // 0x159a1c: 0xc5f50000  lwc1        $f21, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1FA8u, 0x159A18u, 0x159A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A20u;
label_159a20:
    // 0x159a20: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x159a20u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x159a24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x159a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a28: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x159a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159a2c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x159a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159a30: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x159a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159a34: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x159a34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x159a38: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x159a38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x159a3c: 0xc0687ea  jal         func_1A1FA8
    ctx->pc = 0x159A3Cu;
    SET_GPR_U32(ctx, 31, 0x159A44u);
    ctx->pc = 0x159A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A3Cu;
    // 0x159a40: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1FA8u, 0x159A3Cu, 0x159A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A44u;
label_159a44:
    // 0x159a44: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x159a44u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x159a48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a4c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x159a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159a50: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x159a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x159a54: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x159a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159a58: 0xc6450004  lwc1        $f5, 0x4($s2)
    ctx->pc = 0x159a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x159a5c: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x159a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159a60: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x159a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159a64: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x159a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159a68: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x159a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x159a6c: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x159a6cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x159a70: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x159a70u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x159a74: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x159a74u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x159a78: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x159a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x159a7c: 0xe7a20038  swc1        $f2, 0x38($sp)
    ctx->pc = 0x159a7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x159a80: 0xe7b5002c  swc1        $f21, 0x2C($sp)
    ctx->pc = 0x159a80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x159a84: 0xc068670  jal         func_1A19C0
    ctx->pc = 0x159A84u;
    SET_GPR_U32(ctx, 31, 0x159A8Cu);
    ctx->pc = 0x159A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159A84u;
    // 0x159a88: 0xe7b5003c  swc1        $f21, 0x3C($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A19C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A19C0u, 0x159A84u, 0x159A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159A8Cu;
label_159a8c:
    // 0x159a8c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x159a8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x159a90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x159a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159a94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x159a94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159a98: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x159A98u;
    {
        const bool branch_taken_0x159a98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x159A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A98u;
        // 0x159a9c: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a98) {
            ctx->pc = 0x159B7Cu;
            goto label_159b7c;
        }
    }
    ctx->pc = 0x159AA0u;
    // 0x159aa0: 0x0  nop
    ctx->pc = 0x159aa0u;
    // NOP
    // 0x159aa4: 0x0  nop
    ctx->pc = 0x159aa4u;
    // NOP
    // 0x159aa8: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x159aa8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[20]); }
    // 0x159aac: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x159aacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x159ab0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x159ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ab4: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x159ab4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x159ab8: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x159AB8u;
    SET_GPR_U32(ctx, 31, 0x159AC0u);
    ctx->pc = 0x159ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AB8u;
    // 0x159abc: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x159AB8u, 0x159AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AC0u;
label_159ac0:
    // 0x159ac0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x159ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ac4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x159ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ac8: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x159AC8u;
    SET_GPR_U32(ctx, 31, 0x159AD0u);
    ctx->pc = 0x159ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AC8u;
    // 0x159acc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x159AC8u, 0x159AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AD0u;
label_159ad0:
    // 0x159ad0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ad4: 0xc068670  jal         func_1A19C0
    ctx->pc = 0x159AD4u;
    SET_GPR_U32(ctx, 31, 0x159ADCu);
    ctx->pc = 0x159AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AD4u;
    // 0x159ad8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A19C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A19C0u, 0x159AD4u, 0x159ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159ADCu;
label_159adc:
    // 0x159adc: 0x0  nop
    ctx->pc = 0x159adcu;
    // NOP
    // 0x159ae0: 0x0  nop
    ctx->pc = 0x159ae0u;
    // NOP
    // 0x159ae4: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x159ae4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x159ae8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x159ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159aec: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x159AECu;
    SET_GPR_U32(ctx, 31, 0x159AF4u);
    ctx->pc = 0x159AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AECu;
    // 0x159af0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x159AECu, 0x159AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AF4u;
label_159af4:
    // 0x159af4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x159af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159afc: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x159AFCu;
    SET_GPR_U32(ctx, 31, 0x159B04u);
    ctx->pc = 0x159B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AFCu;
    // 0x159b00: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x159AFCu, 0x159B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B04u;
label_159b04:
    // 0x159b04: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x159b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x159b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b0c: 0xc06870a  jal         func_1A1C28
    ctx->pc = 0x159B0Cu;
    SET_GPR_U32(ctx, 31, 0x159B14u);
    ctx->pc = 0x159B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B0Cu;
    // 0x159b10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C28u, 0x159B0Cu, 0x159B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B14u;
label_159b14:
    // 0x159b14: 0xc0687ea  jal         func_1A1FA8
    ctx->pc = 0x159B14u;
    SET_GPR_U32(ctx, 31, 0x159B1Cu);
    ctx->pc = 0x159B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B14u;
    // 0x159b18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1FA8u, 0x159B14u, 0x159B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B1Cu;
label_159b1c:
    // 0x159b1c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x159b1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x159b20: 0xc0687ea  jal         func_1A1FA8
    ctx->pc = 0x159B20u;
    SET_GPR_U32(ctx, 31, 0x159B28u);
    ctx->pc = 0x159B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B20u;
    // 0x159b24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1FA8u, 0x159B20u, 0x159B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B28u;
label_159b28:
    // 0x159b28: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x159b28u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x159b2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159b30: 0x25efae00  addiu       $t7, $t7, -0x5200
    ctx->pc = 0x159b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946304));
    // 0x159b34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x159b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b38: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x159b38u;
    { uint32_t bits = FAST_READ32(0x37AE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159b3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x159b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159b40: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x159B40u;
    {
        const bool branch_taken_0x159b40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x159B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B40u;
        // 0x159b44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159b40) {
            ctx->pc = 0x159B7Cu;
            goto label_159b7c;
        }
    }
    ctx->pc = 0x159B48u;
    // 0x159b48: 0x4614b001  sub.s       $f0, $f22, $f20
    ctx->pc = 0x159b48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
    // 0x159b4c: 0x0  nop
    ctx->pc = 0x159b4cu;
    // NOP
    // 0x159b50: 0x0  nop
    ctx->pc = 0x159b50u;
    // NOP
    // 0x159b54: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x159b54u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x159b58: 0x0  nop
    ctx->pc = 0x159b58u;
    // NOP
    // 0x159b5c: 0x0  nop
    ctx->pc = 0x159b5cu;
    // NOP
    // 0x159b60: 0x46000004  c1          0x4
    ctx->pc = 0x159b60u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x159b64: 0xc068718  jal         func_1A1C60
    ctx->pc = 0x159B64u;
    SET_GPR_U32(ctx, 31, 0x159B6Cu);
    ctx->pc = 0x159B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B64u;
    // 0x159b68: 0x46150301  sub.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C60u, 0x159B64u, 0x159B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B6Cu;
label_159b6c:
    // 0x159b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x159b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b70: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x159b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159b74: 0xc0686fc  jal         func_1A1BF0
    ctx->pc = 0x159B74u;
    SET_GPR_U32(ctx, 31, 0x159B7Cu);
    ctx->pc = 0x159B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159B74u;
    // 0x159b78: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1BF0u, 0x159B74u, 0x159B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B7Cu;
label_159b7c:
    // 0x159b7c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x159b7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159b80: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x159b80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x159b84: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x159b84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x159b88: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x159b88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x159b8c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x159b8cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x159b90: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x159b90u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x159b94: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x159b94u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x159b98: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x159b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x159b9c: 0xc7b600b8  lwc1        $f22, 0xB8($sp)
    ctx->pc = 0x159b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x159ba0: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    ctx->pc = 0x159ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x159ba4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x159ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x159ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x159BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159BA8u;
        // 0x159bac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159BB0u;
}
