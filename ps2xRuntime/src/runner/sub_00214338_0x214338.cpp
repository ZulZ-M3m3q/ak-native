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

// Function: sub_00214338
// Address: 0x214338 - 0x214578
void sub_00214338_0x214338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214338_0x214338");
#endif

    switch (ctx->pc) {
        case 0x214374u: goto label_214374;
        case 0x214394u: goto label_214394;
        case 0x2143a8u: goto label_2143a8;
        case 0x2143d0u: goto label_2143d0;
        case 0x2143e8u: goto label_2143e8;
        case 0x214400u: goto label_214400;
        case 0x214408u: goto label_214408;
        case 0x214440u: goto label_214440;
        case 0x214448u: goto label_214448;
        case 0x214450u: goto label_214450;
        case 0x214458u: goto label_214458;
        case 0x214468u: goto label_214468;
        case 0x214490u: goto label_214490;
        case 0x2144c4u: goto label_2144c4;
        case 0x2144dcu: goto label_2144dc;
        case 0x2144e4u: goto label_2144e4;
        case 0x2144f4u: goto label_2144f4;
        case 0x214504u: goto label_214504;
        case 0x21450cu: goto label_21450c;
        case 0x214514u: goto label_214514;
        case 0x21452cu: goto label_21452c;
        case 0x214548u: goto label_214548;
        case 0x214564u: goto label_214564;
        default: break;
    }

    ctx->pc = 0x214338u;

    // 0x214338: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x214338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21433c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x21433cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x214340: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x214340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x214344: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x214344u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x214348: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x21434c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21434cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x214350: 0x26515528  addiu       $s1, $s2, 0x5528
    ctx->pc = 0x214350u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 21800));
    // 0x214354: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x214354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x214358: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21435c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x21435cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x345530u));
    // 0x214360: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214360u;
    {
        const bool branch_taken_0x214360 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x214364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214360u;
        // 0x214364: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214360) {
            ctx->pc = 0x214374u;
            goto label_214374;
        }
    }
    ctx->pc = 0x214368u;
    // 0x214368: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x21436c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x21436Cu;
    {
        const bool branch_taken_0x21436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21436Cu;
        // 0x214370: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21436c) {
            ctx->pc = 0x21446Cu;
            goto label_21446c;
        }
    }
    ctx->pc = 0x214374u;
label_214374:
    // 0x214374: 0x3c130046  lui         $s3, 0x46
    ctx->pc = 0x214374u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
    // 0x214378: 0xfe405528  sd          $zero, 0x5528($s2)
    ctx->pc = 0x214378u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 21800), GPR_U64(ctx, 0));
    // 0x21437c: 0x2670de80  addiu       $s0, $s3, -0x2180
    ctx->pc = 0x21437cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958720));
    // 0x214380: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x214380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x214384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x214388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21438c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x21438Cu;
    SET_GPR_U32(ctx, 31, 0x214394u);
    ctx->pc = 0x214390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21438Cu;
    // 0x214390: 0x24062000  addiu       $a2, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x21438Cu, 0x214394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214394u;
label_214394:
    // 0x214394: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x214394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x214398: 0x26032000  addiu       $v1, $s0, 0x2000
    ctx->pc = 0x214398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
    // 0x21439c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x21439cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2143a0: 0x26101fc0  addiu       $s0, $s0, 0x1FC0
    ctx->pc = 0x2143a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8128));
    // 0x2143a4: 0x0  nop
    ctx->pc = 0x2143a4u;
    // NOP
label_2143a8:
    // 0x2143a8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2143a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2143ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2143acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2143b0: 0x2610ffc0  addiu       $s0, $s0, -0x40
    ctx->pc = 0x2143b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x2143b4: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x2143b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x2143b8: 0x0  nop
    ctx->pc = 0x2143b8u;
    // NOP
    // 0x2143bc: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2143BCu;
    {
        const bool branch_taken_0x2143bc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2143bc) {
            ctx->pc = 0x2143A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2143a8;
        }
    }
    ctx->pc = 0x2143C4u;
    // 0x2143c4: 0x2662de80  addiu       $v0, $s3, -0x2180
    ctx->pc = 0x2143c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958720));
    // 0x2143c8: 0xc085582  jal         func_215608
    ctx->pc = 0x2143C8u;
    SET_GPR_U32(ctx, 31, 0x2143D0u);
    ctx->pc = 0x2143CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2143C8u;
    // 0x2143cc: 0xac401fc0  sw          $zero, 0x1FC0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215608u, 0x2143C8u, 0x2143D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2143D0u;
label_2143d0:
    // 0x2143d0: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x2143d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x2143d4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2143d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2143d8: 0x24a548d8  addiu       $a1, $a1, 0x48D8
    ctx->pc = 0x2143d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18648));
    // 0x2143dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2143dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2143e0: 0xc082844  jal         func_20A110
    ctx->pc = 0x2143E0u;
    SET_GPR_U32(ctx, 31, 0x2143E8u);
    ctx->pc = 0x2143E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2143E0u;
    // 0x2143e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A110u, 0x2143E0u, 0x2143E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2143E8u;
label_2143e8:
    // 0x2143e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2143e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2143ec: 0x4630004  bgezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2143ECu;
    {
        const bool branch_taken_0x2143ec = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2143ec) {
            ctx->pc = 0x2143F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2143ECu;
            // 0x2143f0: 0x26425528  addiu       $v0, $s2, 0x5528 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 21800));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214400u;
            goto label_214400;
        }
    }
    ctx->pc = 0x2143F4u;
    // 0x2143f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2143f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2143f8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2143F8u;
    {
        const bool branch_taken_0x2143f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2143FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2143F8u;
        // 0x2143fc: 0x34429021  ori         $v0, $v0, 0x9021 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36897);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2143f8) {
            ctx->pc = 0x21446Cu;
            goto label_21446c;
        }
    }
    ctx->pc = 0x214400u;
label_214400:
    // 0x214400: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214400u;
    SET_GPR_U32(ctx, 31, 0x214408u);
    ctx->pc = 0x214404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214400u;
    // 0x214404: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214400u, 0x214408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214408u;
label_214408:
    // 0x214408: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x214408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x21440c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21440cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214410: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x214410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x214414: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x214414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x214418: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x214418u;
    SET_GPR_S32(ctx, 16, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x21441c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x21441cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x214420: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x214420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x214424: 0x548025  or          $s0, $v0, $s4
    ctx->pc = 0x214424u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x214428: 0x36100300  ori         $s0, $s0, 0x300
    ctx->pc = 0x214428u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)768);
    // 0x21442c: 0x32020080  andi        $v0, $s0, 0x80
    ctx->pc = 0x21442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x214430: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214430u;
    {
        const bool branch_taken_0x214430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x214434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214430u;
        // 0x214434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214430) {
            ctx->pc = 0x214448u;
            goto label_214448;
        }
    }
    ctx->pc = 0x214438u;
    // 0x214438: 0xc0850c2  jal         func_214308
    ctx->pc = 0x214438u;
    SET_GPR_U32(ctx, 31, 0x214440u);
    ctx->pc = 0x21443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214438u;
    // 0x21443c: 0x36100c80  ori         $s0, $s0, 0xC80 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214308u, 0x214438u, 0x214440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214440u;
label_214440:
    // 0x214440: 0xc0850ca  jal         func_214328
    ctx->pc = 0x214440u;
    SET_GPR_U32(ctx, 31, 0x214448u);
    ctx->pc = 0x214444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214440u;
    // 0x214444: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214328u, 0x214440u, 0x214448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214448u;
label_214448:
    // 0x214448: 0xc0850c6  jal         func_214318
    ctx->pc = 0x214448u;
    SET_GPR_U32(ctx, 31, 0x214450u);
    ctx->pc = 0x21444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214448u;
    // 0x21444c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x214448u, 0x214450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214450u;
label_214450:
    // 0x214450: 0xc082bda  jal         func_20AF68
    ctx->pc = 0x214450u;
    SET_GPR_U32(ctx, 31, 0x214458u);
    ctx->pc = 0x214454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214450u;
    // 0x214454: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF68u, 0x214450u, 0x214458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214458u;
label_214458:
    // 0x214458: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214458u;
    {
        const bool branch_taken_0x214458 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214458u;
        // 0x21445c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214458) {
            ctx->pc = 0x21446Cu;
            goto label_21446c;
        }
    }
    ctx->pc = 0x214460u;
    // 0x214460: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214460u;
    SET_GPR_U32(ctx, 31, 0x214468u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214460u, 0x214468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214468u;
label_214468:
    // 0x214468: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21446c:
    // 0x21446c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21446cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214470: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x214470u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214474: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x214474u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214478: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214478u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21447c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x21447cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214480: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214480u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214484: 0x3e00008  jr          $ra
    ctx->pc = 0x214484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214484u;
        // 0x214488: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21448Cu;
    // 0x21448c: 0x0  nop
    ctx->pc = 0x21448cu;
    // NOP
label_214490:
    // 0x214490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x214494: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x214494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x214498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21449c: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x21449cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x2144a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2144a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2144a4: 0x26505528  addiu       $s0, $s2, 0x5528
    ctx->pc = 0x2144a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 21800));
    // 0x2144a8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2144a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2144ac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2144acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x345530u));
    // 0x2144b0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2144B0u;
    {
        const bool branch_taken_0x2144b0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2144b0) {
            ctx->pc = 0x2144C4u;
            goto label_2144c4;
        }
    }
    ctx->pc = 0x2144B8u;
    // 0x2144b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2144b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2144bc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2144BCu;
    {
        const bool branch_taken_0x2144bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2144C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144BCu;
        // 0x2144c0: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144bc) {
            ctx->pc = 0x214530u;
            goto label_214530;
        }
    }
    ctx->pc = 0x2144C4u;
label_2144c4:
    // 0x2144c4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2144c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2144c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2144C8u;
    {
        const bool branch_taken_0x2144c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2144c8) {
            ctx->pc = 0x2144DCu;
            goto label_2144dc;
        }
    }
    ctx->pc = 0x2144D0u;
    // 0x2144d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2144d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2144d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2144D4u;
    {
        const bool branch_taken_0x2144d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2144D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144D4u;
        // 0x2144d8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144d4) {
            ctx->pc = 0x214530u;
            goto label_214530;
        }
    }
    ctx->pc = 0x2144DCu;
label_2144dc:
    // 0x2144dc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2144DCu;
    SET_GPR_U32(ctx, 31, 0x2144E4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2144DCu, 0x2144E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2144E4u;
label_2144e4:
    // 0x2144e4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2144e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2144e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2144e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2144ec: 0xc082848  jal         func_20A120
    ctx->pc = 0x2144ECu;
    SET_GPR_U32(ctx, 31, 0x2144F4u);
    ctx->pc = 0x2144F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2144ECu;
    // 0x2144f0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A120u, 0x2144ECu, 0x2144F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2144F4u;
label_2144f4:
    // 0x2144f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2144F4u;
    {
        const bool branch_taken_0x2144f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2144F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2144F4u;
        // 0x2144f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2144f4) {
            ctx->pc = 0x214518u;
            goto label_214518;
        }
    }
    ctx->pc = 0x2144FCu;
    // 0x2144fc: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x2144FCu;
    SET_GPR_U32(ctx, 31, 0x214504u);
    ctx->pc = 0x214500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2144FCu;
    // 0x214500: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x2144FCu, 0x214504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214504u;
label_214504:
    // 0x214504: 0xc0850c6  jal         func_214318
    ctx->pc = 0x214504u;
    SET_GPR_U32(ctx, 31, 0x21450Cu);
    ctx->pc = 0x214508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214504u;
    // 0x214508: 0x24040c00  addiu       $a0, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x214504u, 0x21450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21450Cu;
label_21450c:
    // 0x21450c: 0xc0850c2  jal         func_214308
    ctx->pc = 0x21450Cu;
    SET_GPR_U32(ctx, 31, 0x214514u);
    ctx->pc = 0x214510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21450Cu;
    // 0x214510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214308u, 0x21450Cu, 0x214514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214514u;
label_214514:
    // 0x214514: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x214514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_214518:
    // 0x214518: 0xfe405528  sd          $zero, 0x5528($s2)
    ctx->pc = 0x214518u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 21800), GPR_U64(ctx, 0));
    // 0x21451c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21451Cu;
    {
        const bool branch_taken_0x21451c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21451Cu;
        // 0x214520: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21451c) {
            ctx->pc = 0x21452Cu;
            goto label_21452c;
        }
    }
    ctx->pc = 0x214524u;
    // 0x214524: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214524u;
    SET_GPR_U32(ctx, 31, 0x21452Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214524u, 0x21452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21452Cu;
label_21452c:
    // 0x21452c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21452cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214530:
    // 0x214530: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x214530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214534: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x214534u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214538: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214538u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21453c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21453cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214540: 0x3e00008  jr          $ra
    ctx->pc = 0x214540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214540u;
        // 0x214544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214548u;
label_214548:
    // 0x214548: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x214548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21454c: 0x8c435530  lw          $v1, 0x5530($v0)
    ctx->pc = 0x21454cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x345530u));
    // 0x214550: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214550u;
    {
        const bool branch_taken_0x214550 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x214554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214550u;
        // 0x214554: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214550) {
            ctx->pc = 0x214564u;
            goto label_214564;
        }
    }
    ctx->pc = 0x214558u;
    // 0x214558: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x21455c: 0x3e00008  jr          $ra
    ctx->pc = 0x21455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21455Cu;
        // 0x214560: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21455Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214564u;
label_214564:
    // 0x214564: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x214564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
    // 0x214568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x214568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21456c: 0x3e00008  jr          $ra
    ctx->pc = 0x21456Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21456Cu;
        // 0x214570: 0x30420003  andi        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21456Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214574u;
    // 0x214574: 0x0  nop
    ctx->pc = 0x214574u;
    // NOP
    ctx->pc = 0x214578u;
}
