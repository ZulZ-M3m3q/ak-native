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

// Function: sub_002661F0
// Address: 0x2661f0 - 0x2664c8
void sub_002661F0_0x2661f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002661F0_0x2661f0");
#endif

    switch (ctx->pc) {
        case 0x2661f0u: goto label_2661f0;
        case 0x2661f4u: goto label_2661f4;
        case 0x2661f8u: goto label_2661f8;
        case 0x2661fcu: goto label_2661fc;
        case 0x266200u: goto label_266200;
        case 0x266204u: goto label_266204;
        case 0x266208u: goto label_266208;
        case 0x26620cu: goto label_26620c;
        case 0x266210u: goto label_266210;
        case 0x266214u: goto label_266214;
        case 0x266218u: goto label_266218;
        case 0x26621cu: goto label_26621c;
        case 0x266220u: goto label_266220;
        case 0x266224u: goto label_266224;
        case 0x266228u: goto label_266228;
        case 0x26622cu: goto label_26622c;
        case 0x266230u: goto label_266230;
        case 0x266234u: goto label_266234;
        case 0x266238u: goto label_266238;
        case 0x26623cu: goto label_26623c;
        case 0x266240u: goto label_266240;
        case 0x266244u: goto label_266244;
        case 0x266248u: goto label_266248;
        case 0x26624cu: goto label_26624c;
        case 0x266250u: goto label_266250;
        case 0x266254u: goto label_266254;
        case 0x266258u: goto label_266258;
        case 0x26625cu: goto label_26625c;
        case 0x266260u: goto label_266260;
        case 0x266264u: goto label_266264;
        case 0x266268u: goto label_266268;
        case 0x26626cu: goto label_26626c;
        case 0x266270u: goto label_266270;
        case 0x266274u: goto label_266274;
        case 0x266278u: goto label_266278;
        case 0x26627cu: goto label_26627c;
        case 0x266280u: goto label_266280;
        case 0x266284u: goto label_266284;
        case 0x266288u: goto label_266288;
        case 0x26628cu: goto label_26628c;
        case 0x266290u: goto label_266290;
        case 0x266294u: goto label_266294;
        case 0x266298u: goto label_266298;
        case 0x26629cu: goto label_26629c;
        case 0x2662a0u: goto label_2662a0;
        case 0x2662a4u: goto label_2662a4;
        case 0x2662a8u: goto label_2662a8;
        case 0x2662acu: goto label_2662ac;
        case 0x2662b0u: goto label_2662b0;
        case 0x2662b4u: goto label_2662b4;
        case 0x2662b8u: goto label_2662b8;
        case 0x2662bcu: goto label_2662bc;
        case 0x2662c0u: goto label_2662c0;
        case 0x2662c4u: goto label_2662c4;
        case 0x2662c8u: goto label_2662c8;
        case 0x2662ccu: goto label_2662cc;
        case 0x2662d0u: goto label_2662d0;
        case 0x2662d4u: goto label_2662d4;
        case 0x2662d8u: goto label_2662d8;
        case 0x2662dcu: goto label_2662dc;
        case 0x2662e0u: goto label_2662e0;
        case 0x2662e4u: goto label_2662e4;
        case 0x2662e8u: goto label_2662e8;
        case 0x2662ecu: goto label_2662ec;
        case 0x2662f0u: goto label_2662f0;
        case 0x2662f4u: goto label_2662f4;
        case 0x2662f8u: goto label_2662f8;
        case 0x2662fcu: goto label_2662fc;
        case 0x266300u: goto label_266300;
        case 0x266304u: goto label_266304;
        case 0x266308u: goto label_266308;
        case 0x26630cu: goto label_26630c;
        case 0x266310u: goto label_266310;
        case 0x266314u: goto label_266314;
        case 0x266318u: goto label_266318;
        case 0x26631cu: goto label_26631c;
        case 0x266320u: goto label_266320;
        case 0x266324u: goto label_266324;
        case 0x266328u: goto label_266328;
        case 0x26632cu: goto label_26632c;
        case 0x266330u: goto label_266330;
        case 0x266334u: goto label_266334;
        case 0x266338u: goto label_266338;
        case 0x26633cu: goto label_26633c;
        case 0x266340u: goto label_266340;
        case 0x266344u: goto label_266344;
        case 0x266348u: goto label_266348;
        case 0x26634cu: goto label_26634c;
        case 0x266350u: goto label_266350;
        case 0x266354u: goto label_266354;
        case 0x266358u: goto label_266358;
        case 0x26635cu: goto label_26635c;
        case 0x266360u: goto label_266360;
        case 0x266364u: goto label_266364;
        case 0x266368u: goto label_266368;
        case 0x26636cu: goto label_26636c;
        case 0x266370u: goto label_266370;
        case 0x266374u: goto label_266374;
        case 0x266378u: goto label_266378;
        case 0x26637cu: goto label_26637c;
        case 0x266380u: goto label_266380;
        case 0x266384u: goto label_266384;
        case 0x266388u: goto label_266388;
        case 0x26638cu: goto label_26638c;
        case 0x266390u: goto label_266390;
        case 0x266394u: goto label_266394;
        case 0x266398u: goto label_266398;
        case 0x26639cu: goto label_26639c;
        case 0x2663a0u: goto label_2663a0;
        case 0x2663a4u: goto label_2663a4;
        case 0x2663a8u: goto label_2663a8;
        case 0x2663acu: goto label_2663ac;
        case 0x2663b0u: goto label_2663b0;
        case 0x2663b4u: goto label_2663b4;
        case 0x2663b8u: goto label_2663b8;
        case 0x2663bcu: goto label_2663bc;
        case 0x2663c0u: goto label_2663c0;
        case 0x2663c4u: goto label_2663c4;
        case 0x2663c8u: goto label_2663c8;
        case 0x2663ccu: goto label_2663cc;
        case 0x2663d0u: goto label_2663d0;
        case 0x2663d4u: goto label_2663d4;
        case 0x2663d8u: goto label_2663d8;
        case 0x2663dcu: goto label_2663dc;
        case 0x2663e0u: goto label_2663e0;
        case 0x2663e4u: goto label_2663e4;
        case 0x2663e8u: goto label_2663e8;
        case 0x2663ecu: goto label_2663ec;
        case 0x2663f0u: goto label_2663f0;
        case 0x2663f4u: goto label_2663f4;
        case 0x2663f8u: goto label_2663f8;
        case 0x2663fcu: goto label_2663fc;
        case 0x266400u: goto label_266400;
        case 0x266404u: goto label_266404;
        case 0x266408u: goto label_266408;
        case 0x26640cu: goto label_26640c;
        case 0x266410u: goto label_266410;
        case 0x266414u: goto label_266414;
        case 0x266418u: goto label_266418;
        case 0x26641cu: goto label_26641c;
        case 0x266420u: goto label_266420;
        case 0x266424u: goto label_266424;
        case 0x266428u: goto label_266428;
        case 0x26642cu: goto label_26642c;
        case 0x266430u: goto label_266430;
        case 0x266434u: goto label_266434;
        case 0x266438u: goto label_266438;
        case 0x26643cu: goto label_26643c;
        case 0x266440u: goto label_266440;
        case 0x266444u: goto label_266444;
        case 0x266448u: goto label_266448;
        case 0x26644cu: goto label_26644c;
        case 0x266450u: goto label_266450;
        case 0x266454u: goto label_266454;
        case 0x266458u: goto label_266458;
        case 0x26645cu: goto label_26645c;
        case 0x266460u: goto label_266460;
        case 0x266464u: goto label_266464;
        case 0x266468u: goto label_266468;
        case 0x26646cu: goto label_26646c;
        case 0x266470u: goto label_266470;
        case 0x266474u: goto label_266474;
        case 0x266478u: goto label_266478;
        case 0x26647cu: goto label_26647c;
        case 0x266480u: goto label_266480;
        case 0x266484u: goto label_266484;
        case 0x266488u: goto label_266488;
        case 0x26648cu: goto label_26648c;
        case 0x266490u: goto label_266490;
        case 0x266494u: goto label_266494;
        case 0x266498u: goto label_266498;
        case 0x26649cu: goto label_26649c;
        case 0x2664a0u: goto label_2664a0;
        case 0x2664a4u: goto label_2664a4;
        case 0x2664a8u: goto label_2664a8;
        case 0x2664acu: goto label_2664ac;
        case 0x2664b0u: goto label_2664b0;
        case 0x2664b4u: goto label_2664b4;
        case 0x2664b8u: goto label_2664b8;
        case 0x2664bcu: goto label_2664bc;
        case 0x2664c0u: goto label_2664c0;
        case 0x2664c4u: goto label_2664c4;
        default: break;
    }

    ctx->pc = 0x2661f0u;

label_2661f0:
    // 0x2661f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2661f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2661f4:
    // 0x2661f4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2661f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2661f8:
    // 0x2661f8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x2661f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_2661fc:
    // 0x2661fc: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x2661fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_266200:
    // 0x266200: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x266200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_266204:
    // 0x266204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266208:
    // 0x266208: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x266208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_26620c:
    // 0x26620c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26620cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_266210:
    // 0x266210: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x266210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_266214:
    // 0x266214: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x266214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_266218:
    // 0x266218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26621c:
    // 0x26621c: 0xc099932  jal         func_2664C8
label_266220:
    if (ctx->pc == 0x266220u) {
        ctx->pc = 0x266220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26621Cu;
        // 0x266220: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266224u;
        goto label_266224;
    }
    ctx->pc = 0x26621Cu;
    SET_GPR_U32(ctx, 31, 0x266224u);
    ctx->pc = 0x266220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26621Cu;
    // 0x266220: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x26621Cu, 0x266224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266224u;
label_266224:
    // 0x266224: 0x93af0060  lbu         $t7, 0x60($sp)
    ctx->pc = 0x266224u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_266228:
    // 0x266228: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
label_26622c:
    if (ctx->pc == 0x26622Cu) {
        ctx->pc = 0x26622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266228u;
        // 0x26622c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266230u;
        goto label_266230;
    }
    ctx->pc = 0x266228u;
    {
        const bool branch_taken_0x266228 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266228u;
        // 0x26622c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266228) {
            ctx->pc = 0x2662C8u;
            goto label_2662c8;
        }
    }
    ctx->pc = 0x266230u;
label_266230:
    // 0x266230: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x266230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266234:
    // 0x266234: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x266234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266238:
    // 0x266238: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x266238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26623c:
    // 0x26623c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26623cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266240:
    // 0x266240: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x266240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_266244:
    // 0x266244: 0x8de500c0  lw          $a1, 0xC0($t7)
    ctx->pc = 0x266244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_266248:
    // 0x266248: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x266248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_26624c:
    // 0x26624c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x26624cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_266250:
    // 0x266250: 0x1e0f809  jalr        $t7
label_266254:
    if (ctx->pc == 0x266254u) {
        ctx->pc = 0x266254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266250u;
        // 0x266254: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266258u;
        goto label_266258;
    }
    ctx->pc = 0x266250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x266258u);
        ctx->pc = 0x266254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266250u;
        // 0x266254: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266250u, 0x266258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266258u;
label_266258:
    // 0x266258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x266258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26625c:
    // 0x26625c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x26625cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_266260:
    // 0x266260: 0xc07ffb0  jal         func_1FFEC0
label_266264:
    if (ctx->pc == 0x266264u) {
        ctx->pc = 0x266264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266260u;
        // 0x266264: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266268u;
        goto label_266268;
    }
    ctx->pc = 0x266260u;
    SET_GPR_U32(ctx, 31, 0x266268u);
    ctx->pc = 0x266264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266260u;
    // 0x266264: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x266260u, 0x266268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266268u;
label_266268:
    // 0x266268: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x266268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26626c:
    // 0x26626c: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x26626cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_266270:
    // 0x266270: 0xffaf0020  sd          $t7, 0x20($sp)
    ctx->pc = 0x266270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 15));
label_266274:
    // 0x266274: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x266274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_266278:
    // 0x266278: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x266278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_26627c:
    // 0x26627c: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x26627cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_266280:
    // 0x266280: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x266280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
label_266284:
    // 0x266284: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x266284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_266288:
    // 0x266288: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x266288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_26628c:
    // 0x26628c: 0xdfad0000  ld          $t5, 0x0($sp)
    ctx->pc = 0x26628cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266290:
    // 0x266290: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x266290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_266294:
    // 0x266294: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x266294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_266298:
    // 0x266298: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x266298u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
label_26629c:
    // 0x26629c: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x26629cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2662a0:
    // 0x2662a0: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x2662a0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2662a4:
    // 0x2662a4: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x2662a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_2662a8:
    // 0x2662a8: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_2662ac:
    if (ctx->pc == 0x2662ACu) {
        ctx->pc = 0x2662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A8u;
        // 0x2662ac: 0xafaf003c  sw          $t7, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662B0u;
        goto label_2662b0;
    }
    ctx->pc = 0x2662A8u;
    {
        const bool branch_taken_0x2662a8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662A8u;
        // 0x2662ac: 0xafaf003c  sw          $t7, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662a8) {
            ctx->pc = 0x2662C8u;
            goto label_2662c8;
        }
    }
    ctx->pc = 0x2662B0u;
label_2662b0:
    // 0x2662b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2662b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2662b4:
    // 0x2662b4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2662b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2662b8:
    // 0x2662b8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2662b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2662bc:
    // 0x2662bc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2662bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2662c0:
    // 0x2662c0: 0xc098b96  jal         func_262E58
label_2662c4:
    if (ctx->pc == 0x2662C4u) {
        ctx->pc = 0x2662C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662C0u;
        // 0x2662c4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662C8u;
        goto label_2662c8;
    }
    ctx->pc = 0x2662C0u;
    SET_GPR_U32(ctx, 31, 0x2662C8u);
    ctx->pc = 0x2662C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2662C0u;
    // 0x2662c4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2662C0u, 0x2662C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662C8u;
label_2662c8:
    // 0x2662c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2662c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2662cc:
    // 0x2662cc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x2662ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2662d0:
    // 0x2662d0: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x2662d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2662d4:
    // 0x2662d4: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x2662d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2662d8:
    // 0x2662d8: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2662d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2662dc:
    // 0x2662dc: 0x3e00008  jr          $ra
label_2662e0:
    if (ctx->pc == 0x2662E0u) {
        ctx->pc = 0x2662E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662DCu;
        // 0x2662e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2662E4u;
        goto label_2662e4;
    }
    ctx->pc = 0x2662DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2662E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662DCu;
        // 0x2662e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2662DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2662E4u;
label_2662e4:
    // 0x2662e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2662e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2662e8:
    // 0x2662e8: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2662ec:
    if (ctx->pc == 0x2662ECu) {
        ctx->pc = 0x2662F0u;
        goto label_2662f0;
    }
    ctx->pc = 0x2662E8u;
    {
        const bool branch_taken_0x2662e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2662e8) {
            ctx->pc = 0x266354u;
            goto label_266354;
        }
    }
    ctx->pc = 0x2662F0u;
label_2662f0:
    // 0x2662f0: 0xc07c63c  jal         func_1F18F0
label_2662f4:
    if (ctx->pc == 0x2662F4u) {
        ctx->pc = 0x2662F8u;
        goto label_2662f8;
    }
    ctx->pc = 0x2662F0u;
    SET_GPR_U32(ctx, 31, 0x2662F8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2662F0u, 0x2662F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2662F8u;
label_2662f8:
    // 0x2662f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2662f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2662fc:
    // 0x2662fc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2662fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266300:
    // 0x266300: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_266304:
    // 0x266304: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266308:
    // 0x266308: 0xc098b96  jal         func_262E58
label_26630c:
    if (ctx->pc == 0x26630Cu) {
        ctx->pc = 0x26630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266308u;
        // 0x26630c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266310u;
        goto label_266310;
    }
    ctx->pc = 0x266308u;
    SET_GPR_U32(ctx, 31, 0x266310u);
    ctx->pc = 0x26630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266308u;
    // 0x26630c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266308u, 0x266310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266310u;
label_266310:
    // 0x266310: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266314:
    // 0x266314: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266318:
    // 0x266318: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x266318u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_26631c:
    // 0x26631c: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x26631cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_266320:
    // 0x266320: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x266320u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_266324:
    // 0x266324: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_266328:
    if (ctx->pc == 0x266328u) {
        ctx->pc = 0x26632Cu;
        goto label_26632c;
    }
    ctx->pc = 0x266324u;
    {
        const bool branch_taken_0x266324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x266324) {
            ctx->pc = 0x266338u;
            goto label_266338;
        }
    }
    ctx->pc = 0x26632Cu;
label_26632c:
    // 0x26632c: 0xc07aed2  jal         func_1EBB48
label_266330:
    if (ctx->pc == 0x266330u) {
        ctx->pc = 0x266334u;
        goto label_266334;
    }
    ctx->pc = 0x26632Cu;
    SET_GPR_U32(ctx, 31, 0x266334u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26632Cu, 0x266334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266334u;
label_266334:
    // 0x266334: 0x0  nop
    ctx->pc = 0x266334u;
    // NOP
label_266338:
    // 0x266338: 0xc07c654  jal         func_1F1950
label_26633c:
    if (ctx->pc == 0x26633Cu) {
        ctx->pc = 0x266340u;
        goto label_266340;
    }
    ctx->pc = 0x266338u;
    SET_GPR_U32(ctx, 31, 0x266340u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x266338u, 0x266340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266340u;
label_266340:
    // 0x266340: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_266344:
    if (ctx->pc == 0x266344u) {
        ctx->pc = 0x266344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266340u;
        // 0x266344: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266348u;
        goto label_266348;
    }
    ctx->pc = 0x266340u;
    {
        const bool branch_taken_0x266340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266340u;
        // 0x266344: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266340) {
            ctx->pc = 0x2662CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2662cc;
        }
    }
    ctx->pc = 0x266348u;
label_266348:
    // 0x266348: 0xc07c654  jal         func_1F1950
label_26634c:
    if (ctx->pc == 0x26634Cu) {
        ctx->pc = 0x26634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266348u;
        // 0x26634c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266350u;
        goto label_266350;
    }
    ctx->pc = 0x266348u;
    SET_GPR_U32(ctx, 31, 0x266350u);
    ctx->pc = 0x26634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266348u;
    // 0x26634c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x266348u, 0x266350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266350u;
label_266350:
    // 0x266350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266354:
    // 0x266354: 0xc07e820  jal         func_1FA080
label_266358:
    if (ctx->pc == 0x266358u) {
        ctx->pc = 0x26635Cu;
        goto label_26635c;
    }
    ctx->pc = 0x266354u;
    SET_GPR_U32(ctx, 31, 0x26635Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x266354u, 0x26635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26635Cu;
label_26635c:
    // 0x26635c: 0x0  nop
    ctx->pc = 0x26635cu;
    // NOP
label_266360:
    // 0x266360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_266364:
    // 0x266364: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_266368:
    // 0x266368: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x266368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26636c:
    // 0x26636c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26636cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_266370:
    // 0x266370: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_266374:
    // 0x266374: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x266374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_266378:
    // 0x266378: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x266378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_26637c:
    // 0x26637c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26637cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266380:
    // 0x266380: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x266380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_266384:
    // 0x266384: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x266384u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_266388:
    // 0x266388: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x266388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26638c:
    // 0x26638c: 0xaf2021  addu        $a0, $a1, $t7
    ctx->pc = 0x26638cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_266390:
    // 0x266390: 0x8c8e00c4  lw          $t6, 0xC4($a0)
    ctx->pc = 0x266390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266394:
    // 0x266394: 0x15c00030  bnez        $t6, . + 4 + (0x30 << 2)
label_266398:
    if (ctx->pc == 0x266398u) {
        ctx->pc = 0x266398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266394u;
        // 0x266398: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26639Cu;
        goto label_26639c;
    }
    ctx->pc = 0x266394u;
    {
        const bool branch_taken_0x266394 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x266398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266394u;
        // 0x266398: 0x30d100ff  andi        $s1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266394) {
            ctx->pc = 0x266458u;
            goto label_266458;
        }
    }
    ctx->pc = 0x26639Cu;
label_26639c:
    // 0x26639c: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x26639cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_2663a0:
    // 0x2663a0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2663a4:
    if (ctx->pc == 0x2663A4u) {
        ctx->pc = 0x2663A8u;
        goto label_2663a8;
    }
    ctx->pc = 0x2663A0u;
    {
        const bool branch_taken_0x2663a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2663a0) {
            ctx->pc = 0x2663B4u;
            goto label_2663b4;
        }
    }
    ctx->pc = 0x2663A8u;
label_2663a8:
    // 0x2663a8: 0xc09a0d2  jal         func_268348
label_2663ac:
    if (ctx->pc == 0x2663ACu) {
        ctx->pc = 0x2663B0u;
        goto label_2663b0;
    }
    ctx->pc = 0x2663A8u;
    SET_GPR_U32(ctx, 31, 0x2663B0u);
    ctx->pc = 0x268348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268348u, 0x2663A8u, 0x2663B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663B0u;
label_2663b0:
    // 0x2663b0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x2663b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2663b4:
    // 0x2663b4: 0x56200028  bnel        $s1, $zero, . + 4 + (0x28 << 2)
label_2663b8:
    if (ctx->pc == 0x2663B8u) {
        ctx->pc = 0x2663B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663B4u;
        // 0x2663b8: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663BCu;
        goto label_2663bc;
    }
    ctx->pc = 0x2663B4u;
    {
        const bool branch_taken_0x2663b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2663b4) {
            ctx->pc = 0x2663B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2663B4u;
            // 0x2663b8: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266458u;
            goto label_266458;
        }
    }
    ctx->pc = 0x2663BCu;
label_2663bc:
    // 0x2663bc: 0x8dacfff4  lw          $t4, -0xC($t5)
    ctx->pc = 0x2663bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_2663c0:
    // 0x2663c0: 0x1907021  addu        $t6, $t4, $s0
    ctx->pc = 0x2663c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
label_2663c4:
    // 0x2663c4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x2663c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_2663c8:
    // 0x2663c8: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x2663c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
label_2663cc:
    // 0x2663cc: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_2663d0:
    if (ctx->pc == 0x2663D0u) {
        ctx->pc = 0x2663D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663CCu;
        // 0x2663d0: 0x20c7821  addu        $t7, $s0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663D4u;
        goto label_2663d4;
    }
    ctx->pc = 0x2663CCu;
    {
        const bool branch_taken_0x2663cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2663D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663CCu;
        // 0x2663d0: 0x20c7821  addu        $t7, $s0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663cc) {
            ctx->pc = 0x266454u;
            goto label_266454;
        }
    }
    ctx->pc = 0x2663D4u;
label_2663d4:
    // 0x2663d4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2663d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2663d8:
    // 0x2663d8: 0x8df300c0  lw          $s3, 0xC0($t7)
    ctx->pc = 0x2663d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2663dc:
    // 0x2663dc: 0x8df400c8  lw          $s4, 0xC8($t7)
    ctx->pc = 0x2663dcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
label_2663e0:
    // 0x2663e0: 0xc098042  jal         func_260108
label_2663e4:
    if (ctx->pc == 0x2663E4u) {
        ctx->pc = 0x2663E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663E0u;
        // 0x2663e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663E8u;
        goto label_2663e8;
    }
    ctx->pc = 0x2663E0u;
    SET_GPR_U32(ctx, 31, 0x2663E8u);
    ctx->pc = 0x2663E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2663E0u;
    // 0x2663e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2663E0u, 0x2663E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2663E8u;
label_2663e8:
    // 0x2663e8: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
label_2663ec:
    if (ctx->pc == 0x2663ECu) {
        ctx->pc = 0x2663ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663E8u;
        // 0x2663ec: 0x304d00ff  andi        $t5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2663F0u;
        goto label_2663f0;
    }
    ctx->pc = 0x2663E8u;
    {
        const bool branch_taken_0x2663e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2663ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2663E8u;
        // 0x2663ec: 0x304d00ff  andi        $t5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2663e8) {
            ctx->pc = 0x266438u;
            goto label_266438;
        }
    }
    ctx->pc = 0x2663F0u;
label_2663f0:
    // 0x2663f0: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x2663f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2663f4:
    // 0x2663f4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x2663f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_2663f8:
    // 0x2663f8: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x2663f8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_2663fc:
    // 0x2663fc: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x2663fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_266400:
    // 0x266400: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_266404:
    if (ctx->pc == 0x266404u) {
        ctx->pc = 0x266408u;
        goto label_266408;
    }
    ctx->pc = 0x266400u;
    {
        const bool branch_taken_0x266400 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x266400) {
            ctx->pc = 0x266430u;
            goto label_266430;
        }
    }
    ctx->pc = 0x266408u;
label_266408:
    // 0x266408: 0xc098056  jal         func_260158
label_26640c:
    if (ctx->pc == 0x26640Cu) {
        ctx->pc = 0x26640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266408u;
        // 0x26640c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266410u;
        goto label_266410;
    }
    ctx->pc = 0x266408u;
    SET_GPR_U32(ctx, 31, 0x266410u);
    ctx->pc = 0x26640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266408u;
    // 0x26640c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260158u, 0x266408u, 0x266410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266410u;
label_266410:
    // 0x266410: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
label_266414:
    if (ctx->pc == 0x266414u) {
        ctx->pc = 0x266414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266410u;
        // 0x266414: 0x304e00ff  andi        $t6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266418u;
        goto label_266418;
    }
    ctx->pc = 0x266410u;
    {
        const bool branch_taken_0x266410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x266414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266410u;
        // 0x266414: 0x304e00ff  andi        $t6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266410) {
            ctx->pc = 0x266438u;
            goto label_266438;
        }
    }
    ctx->pc = 0x266418u;
label_266418:
    // 0x266418: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x266418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_26641c:
    // 0x26641c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x26641cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_266420:
    // 0x266420: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x266420u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_266424:
    // 0x266424: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x266424u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_266428:
    // 0x266428: 0x15c0fff7  bnez        $t6, . + 4 + (-0x9 << 2)
label_26642c:
    if (ctx->pc == 0x26642Cu) {
        ctx->pc = 0x266430u;
        goto label_266430;
    }
    ctx->pc = 0x266428u;
    {
        const bool branch_taken_0x266428 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x266428) {
            ctx->pc = 0x266408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266408;
        }
    }
    ctx->pc = 0x266430u;
label_266430:
    // 0x266430: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_266434:
    if (ctx->pc == 0x266434u) {
        ctx->pc = 0x266434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266430u;
        // 0x266434: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266438u;
        goto label_266438;
    }
    ctx->pc = 0x266430u;
    {
        const bool branch_taken_0x266430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x266430) {
            ctx->pc = 0x266434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266430u;
            // 0x266434: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266454u;
            goto label_266454;
        }
    }
    ctx->pc = 0x266438u;
label_266438:
    // 0x266438: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26643c:
    // 0x26643c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26643cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266440:
    // 0x266440: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_266444:
    // 0x266444: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266448:
    // 0x266448: 0xc098b96  jal         func_262E58
label_26644c:
    if (ctx->pc == 0x26644Cu) {
        ctx->pc = 0x26644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266448u;
        // 0x26644c: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266450u;
        goto label_266450;
    }
    ctx->pc = 0x266448u;
    SET_GPR_U32(ctx, 31, 0x266450u);
    ctx->pc = 0x26644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266448u;
    // 0x26644c: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266448u, 0x266450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266450u;
label_266450:
    // 0x266450: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x266450u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266454:
    // 0x266454: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x266454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_266458:
    // 0x266458: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x266458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26645c:
    // 0x26645c: 0x8dee00c4  lw          $t6, 0xC4($t7)
    ctx->pc = 0x26645cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
label_266460:
    // 0x266460: 0x55c0000b  bnel        $t6, $zero, . + 4 + (0xB << 2)
label_266464:
    if (ctx->pc == 0x266464u) {
        ctx->pc = 0x266464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266460u;
        // 0x266464: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266468u;
        goto label_266468;
    }
    ctx->pc = 0x266460u;
    {
        const bool branch_taken_0x266460 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x266460) {
            ctx->pc = 0x266464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266460u;
            // 0x266464: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266490u;
            goto label_266490;
        }
    }
    ctx->pc = 0x266468u;
label_266468:
    // 0x266468: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x266468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26646c:
    // 0x26646c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26646cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266470:
    // 0x266470: 0xa24f0000  sb          $t7, 0x0($s2)
    ctx->pc = 0x266470u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 15));
label_266474:
    // 0x266474: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x266474u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266478:
    // 0x266478: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x266478u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26647c:
    // 0x26647c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26647cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_266480:
    // 0x266480: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x266480u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_266484:
    // 0x266484: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x266484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_266488:
    // 0x266488: 0x3e00008  jr          $ra
label_26648c:
    if (ctx->pc == 0x26648Cu) {
        ctx->pc = 0x26648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266488u;
        // 0x26648c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266490u;
        goto label_266490;
    }
    ctx->pc = 0x266488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266488u;
        // 0x26648c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266490u;
label_266490:
    // 0x266490: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x266490u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_266494:
    // 0x266494: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266498:
    // 0x266498: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x266498u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26649c:
    // 0x26649c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2664a0:
    // 0x2664a0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2664a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2664a4:
    // 0x2664a4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2664a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2664a8:
    // 0x2664a8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2664a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2664ac:
    // 0x2664ac: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2664acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2664b0:
    // 0x2664b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2664b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2664b4:
    // 0x2664b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2664b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2664b8:
    // 0x2664b8: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x2664b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
label_2664bc:
    // 0x2664bc: 0x8098b96  j           func_262E58
label_2664c0:
    if (ctx->pc == 0x2664C0u) {
        ctx->pc = 0x2664C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664BCu;
        // 0x2664c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664C4u;
        goto label_2664c4;
    }
    ctx->pc = 0x2664BCu;
    ctx->pc = 0x2664C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664BCu;
    // 0x2664c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x2664C4u;
label_2664c4:
    // 0x2664c4: 0x0  nop
    ctx->pc = 0x2664c4u;
    // NOP
    ctx->pc = 0x2664c8u;
}
