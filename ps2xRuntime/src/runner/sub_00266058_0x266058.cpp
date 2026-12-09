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

// Function: sub_00266058
// Address: 0x266058 - 0x2661f0
void sub_00266058_0x266058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266058_0x266058");
#endif

    switch (ctx->pc) {
        case 0x266058u: goto label_266058;
        case 0x26605cu: goto label_26605c;
        case 0x266060u: goto label_266060;
        case 0x266064u: goto label_266064;
        case 0x266068u: goto label_266068;
        case 0x26606cu: goto label_26606c;
        case 0x266070u: goto label_266070;
        case 0x266074u: goto label_266074;
        case 0x266078u: goto label_266078;
        case 0x26607cu: goto label_26607c;
        case 0x266080u: goto label_266080;
        case 0x266084u: goto label_266084;
        case 0x266088u: goto label_266088;
        case 0x26608cu: goto label_26608c;
        case 0x266090u: goto label_266090;
        case 0x266094u: goto label_266094;
        case 0x266098u: goto label_266098;
        case 0x26609cu: goto label_26609c;
        case 0x2660a0u: goto label_2660a0;
        case 0x2660a4u: goto label_2660a4;
        case 0x2660a8u: goto label_2660a8;
        case 0x2660acu: goto label_2660ac;
        case 0x2660b0u: goto label_2660b0;
        case 0x2660b4u: goto label_2660b4;
        case 0x2660b8u: goto label_2660b8;
        case 0x2660bcu: goto label_2660bc;
        case 0x2660c0u: goto label_2660c0;
        case 0x2660c4u: goto label_2660c4;
        case 0x2660c8u: goto label_2660c8;
        case 0x2660ccu: goto label_2660cc;
        case 0x2660d0u: goto label_2660d0;
        case 0x2660d4u: goto label_2660d4;
        case 0x2660d8u: goto label_2660d8;
        case 0x2660dcu: goto label_2660dc;
        case 0x2660e0u: goto label_2660e0;
        case 0x2660e4u: goto label_2660e4;
        case 0x2660e8u: goto label_2660e8;
        case 0x2660ecu: goto label_2660ec;
        case 0x2660f0u: goto label_2660f0;
        case 0x2660f4u: goto label_2660f4;
        case 0x2660f8u: goto label_2660f8;
        case 0x2660fcu: goto label_2660fc;
        case 0x266100u: goto label_266100;
        case 0x266104u: goto label_266104;
        case 0x266108u: goto label_266108;
        case 0x26610cu: goto label_26610c;
        case 0x266110u: goto label_266110;
        case 0x266114u: goto label_266114;
        case 0x266118u: goto label_266118;
        case 0x26611cu: goto label_26611c;
        case 0x266120u: goto label_266120;
        case 0x266124u: goto label_266124;
        case 0x266128u: goto label_266128;
        case 0x26612cu: goto label_26612c;
        case 0x266130u: goto label_266130;
        case 0x266134u: goto label_266134;
        case 0x266138u: goto label_266138;
        case 0x26613cu: goto label_26613c;
        case 0x266140u: goto label_266140;
        case 0x266144u: goto label_266144;
        case 0x266148u: goto label_266148;
        case 0x26614cu: goto label_26614c;
        case 0x266150u: goto label_266150;
        case 0x266154u: goto label_266154;
        case 0x266158u: goto label_266158;
        case 0x26615cu: goto label_26615c;
        case 0x266160u: goto label_266160;
        case 0x266164u: goto label_266164;
        case 0x266168u: goto label_266168;
        case 0x26616cu: goto label_26616c;
        case 0x266170u: goto label_266170;
        case 0x266174u: goto label_266174;
        case 0x266178u: goto label_266178;
        case 0x26617cu: goto label_26617c;
        case 0x266180u: goto label_266180;
        case 0x266184u: goto label_266184;
        case 0x266188u: goto label_266188;
        case 0x26618cu: goto label_26618c;
        case 0x266190u: goto label_266190;
        case 0x266194u: goto label_266194;
        case 0x266198u: goto label_266198;
        case 0x26619cu: goto label_26619c;
        case 0x2661a0u: goto label_2661a0;
        case 0x2661a4u: goto label_2661a4;
        case 0x2661a8u: goto label_2661a8;
        case 0x2661acu: goto label_2661ac;
        case 0x2661b0u: goto label_2661b0;
        case 0x2661b4u: goto label_2661b4;
        case 0x2661b8u: goto label_2661b8;
        case 0x2661bcu: goto label_2661bc;
        case 0x2661c0u: goto label_2661c0;
        case 0x2661c4u: goto label_2661c4;
        case 0x2661c8u: goto label_2661c8;
        case 0x2661ccu: goto label_2661cc;
        case 0x2661d0u: goto label_2661d0;
        case 0x2661d4u: goto label_2661d4;
        case 0x2661d8u: goto label_2661d8;
        case 0x2661dcu: goto label_2661dc;
        case 0x2661e0u: goto label_2661e0;
        case 0x2661e4u: goto label_2661e4;
        case 0x2661e8u: goto label_2661e8;
        case 0x2661ecu: goto label_2661ec;
        default: break;
    }

    ctx->pc = 0x266058u;

label_266058:
    // 0x266058: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x266058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_26605c:
    // 0x26605c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x26605cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_266060:
    // 0x266060: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x266060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_266064:
    // 0x266064: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x266064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266068:
    // 0x266068: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x266068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_26606c:
    // 0x26606c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26606cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266070:
    // 0x266070: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x266070u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_266074:
    // 0x266074: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x266074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_266078:
    // 0x266078: 0xddee0010  ld          $t6, 0x10($t7)
    ctx->pc = 0x266078u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 16)));
label_26607c:
    // 0x26607c: 0xdcab0018  ld          $t3, 0x18($a1)
    ctx->pc = 0x26607cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 24)));
label_266080:
    // 0x266080: 0xdcac0000  ld          $t4, 0x0($a1)
    ctx->pc = 0x266080u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_266084:
    // 0x266084: 0xffae0010  sd          $t6, 0x10($sp)
    ctx->pc = 0x266084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 14));
label_266088:
    // 0x266088: 0xffac0000  sd          $t4, 0x0($sp)
    ctx->pc = 0x266088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 12));
label_26608c:
    // 0x26608c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26608cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266090:
    // 0x266090: 0xffad0008  sd          $t5, 0x8($sp)
    ctx->pc = 0x266090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 13));
label_266094:
    // 0x266094: 0xffab0018  sd          $t3, 0x18($sp)
    ctx->pc = 0x266094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 11));
label_266098:
    // 0x266098: 0xc099932  jal         func_2664C8
label_26609c:
    if (ctx->pc == 0x26609Cu) {
        ctx->pc = 0x26609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266098u;
        // 0x26609c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660A0u;
        goto label_2660a0;
    }
    ctx->pc = 0x266098u;
    SET_GPR_U32(ctx, 31, 0x2660A0u);
    ctx->pc = 0x26609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266098u;
    // 0x26609c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x266098u, 0x2660A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2660A0u;
label_2660a0:
    // 0x2660a0: 0x93af0080  lbu         $t7, 0x80($sp)
    ctx->pc = 0x2660a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
label_2660a4:
    // 0x2660a4: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
label_2660a8:
    if (ctx->pc == 0x2660A8u) {
        ctx->pc = 0x2660A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660A4u;
        // 0x2660a8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660ACu;
        goto label_2660ac;
    }
    ctx->pc = 0x2660A4u;
    {
        const bool branch_taken_0x2660a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2660A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660A4u;
        // 0x2660a8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2660a4) {
            ctx->pc = 0x266160u;
            goto label_266160;
        }
    }
    ctx->pc = 0x2660ACu;
label_2660ac:
    // 0x2660ac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2660acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2660b0:
    // 0x2660b0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2660b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2660b4:
    // 0x2660b4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2660b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2660b8:
    // 0x2660b8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2660b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2660bc:
    // 0x2660bc: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2660bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2660c0:
    // 0x2660c0: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x2660c0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2660c4:
    // 0x2660c4: 0x8dc500c0  lw          $a1, 0xC0($t6)
    ctx->pc = 0x2660c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_2660c8:
    // 0x2660c8: 0xffaf0040  sd          $t7, 0x40($sp)
    ctx->pc = 0x2660c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 15));
label_2660cc:
    // 0x2660cc: 0xdfae0008  ld          $t6, 0x8($sp)
    ctx->pc = 0x2660ccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2660d0:
    // 0x2660d0: 0xdfaf0010  ld          $t7, 0x10($sp)
    ctx->pc = 0x2660d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2660d4:
    // 0x2660d4: 0xffae0048  sd          $t6, 0x48($sp)
    ctx->pc = 0x2660d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 14));
label_2660d8:
    // 0x2660d8: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2660d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2660dc:
    // 0x2660dc: 0xffaf0050  sd          $t7, 0x50($sp)
    ctx->pc = 0x2660dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
label_2660e0:
    // 0x2660e0: 0xdfae0018  ld          $t6, 0x18($sp)
    ctx->pc = 0x2660e0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2660e4:
    // 0x2660e4: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x2660e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_2660e8:
    // 0x2660e8: 0x1e0f809  jalr        $t7
label_2660ec:
    if (ctx->pc == 0x2660ECu) {
        ctx->pc = 0x2660ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660E8u;
        // 0x2660ec: 0xffae0058  sd          $t6, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660F0u;
        goto label_2660f0;
    }
    ctx->pc = 0x2660E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2660F0u);
        ctx->pc = 0x2660ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660E8u;
        // 0x2660ec: 0xffae0058  sd          $t6, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2660E8u, 0x2660F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2660F0u;
label_2660f0:
    // 0x2660f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2660f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2660f4:
    // 0x2660f4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2660f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2660f8:
    // 0x2660f8: 0xc07ffb0  jal         func_1FFEC0
label_2660fc:
    if (ctx->pc == 0x2660FCu) {
        ctx->pc = 0x2660FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660F8u;
        // 0x2660fc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266100u;
        goto label_266100;
    }
    ctx->pc = 0x2660F8u;
    SET_GPR_U32(ctx, 31, 0x266100u);
    ctx->pc = 0x2660FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2660F8u;
    // 0x2660fc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2660F8u, 0x266100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266100u;
label_266100:
    // 0x266100: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x266100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266104:
    // 0x266104: 0x8fae0060  lw          $t6, 0x60($sp)
    ctx->pc = 0x266104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_266108:
    // 0x266108: 0xffaf0040  sd          $t7, 0x40($sp)
    ctx->pc = 0x266108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 15));
label_26610c:
    // 0x26610c: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x26610cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_266110:
    // 0x266110: 0x8faf0064  lw          $t7, 0x64($sp)
    ctx->pc = 0x266110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_266114:
    // 0x266114: 0x8fae0068  lw          $t6, 0x68($sp)
    ctx->pc = 0x266114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_266118:
    // 0x266118: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x266118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
label_26611c:
    // 0x26611c: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x26611cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_266120:
    // 0x266120: 0x8faf006c  lw          $t7, 0x6C($sp)
    ctx->pc = 0x266120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_266124:
    // 0x266124: 0xdfad0020  ld          $t5, 0x20($sp)
    ctx->pc = 0x266124u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_266128:
    // 0x266128: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x266128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
label_26612c:
    // 0x26612c: 0x8fae0070  lw          $t6, 0x70($sp)
    ctx->pc = 0x26612cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_266130:
    // 0x266130: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x266130u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
label_266134:
    // 0x266134: 0x8faf0074  lw          $t7, 0x74($sp)
    ctx->pc = 0x266134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_266138:
    // 0x266138: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x266138u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26613c:
    // 0x26613c: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x26613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_266140:
    // 0x266140: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_266144:
    if (ctx->pc == 0x266144u) {
        ctx->pc = 0x266144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266140u;
        // 0x266144: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266148u;
        goto label_266148;
    }
    ctx->pc = 0x266140u;
    {
        const bool branch_taken_0x266140 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x266144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266140u;
        // 0x266144: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266140) {
            ctx->pc = 0x266160u;
            goto label_266160;
        }
    }
    ctx->pc = 0x266148u;
label_266148:
    // 0x266148: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26614c:
    // 0x26614c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26614cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266150:
    // 0x266150: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_266154:
    // 0x266154: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266158:
    // 0x266158: 0xc098b96  jal         func_262E58
label_26615c:
    if (ctx->pc == 0x26615Cu) {
        ctx->pc = 0x26615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266158u;
        // 0x26615c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266160u;
        goto label_266160;
    }
    ctx->pc = 0x266158u;
    SET_GPR_U32(ctx, 31, 0x266160u);
    ctx->pc = 0x26615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266158u;
    // 0x26615c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266158u, 0x266160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266160u;
label_266160:
    // 0x266160: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x266160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266164:
    // 0x266164: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x266164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_266168:
    // 0x266168: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x266168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_26616c:
    // 0x26616c: 0x3e00008  jr          $ra
label_266170:
    if (ctx->pc == 0x266170u) {
        ctx->pc = 0x266170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26616Cu;
        // 0x266170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266174u;
        goto label_266174;
    }
    ctx->pc = 0x26616Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26616Cu;
        // 0x266170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26616Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266174u;
label_266174:
    // 0x266174: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x266174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266178:
    // 0x266178: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_26617c:
    if (ctx->pc == 0x26617Cu) {
        ctx->pc = 0x266180u;
        goto label_266180;
    }
    ctx->pc = 0x266178u;
    {
        const bool branch_taken_0x266178 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x266178) {
            ctx->pc = 0x2661E4u;
            goto label_2661e4;
        }
    }
    ctx->pc = 0x266180u;
label_266180:
    // 0x266180: 0xc07c63c  jal         func_1F18F0
label_266184:
    if (ctx->pc == 0x266184u) {
        ctx->pc = 0x266188u;
        goto label_266188;
    }
    ctx->pc = 0x266180u;
    SET_GPR_U32(ctx, 31, 0x266188u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x266180u, 0x266188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266188u;
label_266188:
    // 0x266188: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26618c:
    // 0x26618c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26618cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266190:
    // 0x266190: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_266194:
    // 0x266194: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266198:
    // 0x266198: 0xc098b96  jal         func_262E58
label_26619c:
    if (ctx->pc == 0x26619Cu) {
        ctx->pc = 0x26619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266198u;
        // 0x26619c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661A0u;
        goto label_2661a0;
    }
    ctx->pc = 0x266198u;
    SET_GPR_U32(ctx, 31, 0x2661A0u);
    ctx->pc = 0x26619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266198u;
    // 0x26619c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266198u, 0x2661A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661A0u;
label_2661a0:
    // 0x2661a0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2661a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2661a4:
    // 0x2661a4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2661a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2661a8:
    // 0x2661a8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2661a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2661ac:
    // 0x2661ac: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2661acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2661b0:
    // 0x2661b0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2661b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2661b4:
    // 0x2661b4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2661b8:
    if (ctx->pc == 0x2661B8u) {
        ctx->pc = 0x2661BCu;
        goto label_2661bc;
    }
    ctx->pc = 0x2661B4u;
    {
        const bool branch_taken_0x2661b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2661b4) {
            ctx->pc = 0x2661C8u;
            goto label_2661c8;
        }
    }
    ctx->pc = 0x2661BCu;
label_2661bc:
    // 0x2661bc: 0xc07aed2  jal         func_1EBB48
label_2661c0:
    if (ctx->pc == 0x2661C0u) {
        ctx->pc = 0x2661C4u;
        goto label_2661c4;
    }
    ctx->pc = 0x2661BCu;
    SET_GPR_U32(ctx, 31, 0x2661C4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2661BCu, 0x2661C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661C4u;
label_2661c4:
    // 0x2661c4: 0x0  nop
    ctx->pc = 0x2661c4u;
    // NOP
label_2661c8:
    // 0x2661c8: 0xc07c654  jal         func_1F1950
label_2661cc:
    if (ctx->pc == 0x2661CCu) {
        ctx->pc = 0x2661D0u;
        goto label_2661d0;
    }
    ctx->pc = 0x2661C8u;
    SET_GPR_U32(ctx, 31, 0x2661D0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2661C8u, 0x2661D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661D0u;
label_2661d0:
    // 0x2661d0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_2661d4:
    if (ctx->pc == 0x2661D4u) {
        ctx->pc = 0x2661D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661D0u;
        // 0x2661d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661D8u;
        goto label_2661d8;
    }
    ctx->pc = 0x2661D0u;
    {
        const bool branch_taken_0x2661d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2661D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661D0u;
        // 0x2661d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2661d0) {
            ctx->pc = 0x266164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266164;
        }
    }
    ctx->pc = 0x2661D8u;
label_2661d8:
    // 0x2661d8: 0xc07c654  jal         func_1F1950
label_2661dc:
    if (ctx->pc == 0x2661DCu) {
        ctx->pc = 0x2661DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2661D8u;
        // 0x2661dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2661E0u;
        goto label_2661e0;
    }
    ctx->pc = 0x2661D8u;
    SET_GPR_U32(ctx, 31, 0x2661E0u);
    ctx->pc = 0x2661DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2661D8u;
    // 0x2661dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2661D8u, 0x2661E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661E0u;
label_2661e0:
    // 0x2661e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2661e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2661e4:
    // 0x2661e4: 0xc07e820  jal         func_1FA080
label_2661e8:
    if (ctx->pc == 0x2661E8u) {
        ctx->pc = 0x2661ECu;
        goto label_2661ec;
    }
    ctx->pc = 0x2661E4u;
    SET_GPR_U32(ctx, 31, 0x2661ECu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2661E4u, 0x2661ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2661ECu;
label_2661ec:
    // 0x2661ec: 0x0  nop
    ctx->pc = 0x2661ecu;
    // NOP
    ctx->pc = 0x2661f0u;
}
