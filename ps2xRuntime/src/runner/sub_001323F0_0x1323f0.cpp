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

// Function: sub_001323F0
// Address: 0x1323f0 - 0x132660
void sub_001323F0_0x1323f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001323F0_0x1323f0");
#endif

    switch (ctx->pc) {
        case 0x1323f0u: goto label_1323f0;
        case 0x1323f4u: goto label_1323f4;
        case 0x1323f8u: goto label_1323f8;
        case 0x1323fcu: goto label_1323fc;
        case 0x132400u: goto label_132400;
        case 0x132404u: goto label_132404;
        case 0x132408u: goto label_132408;
        case 0x13240cu: goto label_13240c;
        case 0x132410u: goto label_132410;
        case 0x132414u: goto label_132414;
        case 0x132418u: goto label_132418;
        case 0x13241cu: goto label_13241c;
        case 0x132420u: goto label_132420;
        case 0x132424u: goto label_132424;
        case 0x132428u: goto label_132428;
        case 0x13242cu: goto label_13242c;
        case 0x132430u: goto label_132430;
        case 0x132434u: goto label_132434;
        case 0x132438u: goto label_132438;
        case 0x13243cu: goto label_13243c;
        case 0x132440u: goto label_132440;
        case 0x132444u: goto label_132444;
        case 0x132448u: goto label_132448;
        case 0x13244cu: goto label_13244c;
        case 0x132450u: goto label_132450;
        case 0x132454u: goto label_132454;
        case 0x132458u: goto label_132458;
        case 0x13245cu: goto label_13245c;
        case 0x132460u: goto label_132460;
        case 0x132464u: goto label_132464;
        case 0x132468u: goto label_132468;
        case 0x13246cu: goto label_13246c;
        case 0x132470u: goto label_132470;
        case 0x132474u: goto label_132474;
        case 0x132478u: goto label_132478;
        case 0x13247cu: goto label_13247c;
        case 0x132480u: goto label_132480;
        case 0x132484u: goto label_132484;
        case 0x132488u: goto label_132488;
        case 0x13248cu: goto label_13248c;
        case 0x132490u: goto label_132490;
        case 0x132494u: goto label_132494;
        case 0x132498u: goto label_132498;
        case 0x13249cu: goto label_13249c;
        case 0x1324a0u: goto label_1324a0;
        case 0x1324a4u: goto label_1324a4;
        case 0x1324a8u: goto label_1324a8;
        case 0x1324acu: goto label_1324ac;
        case 0x1324b0u: goto label_1324b0;
        case 0x1324b4u: goto label_1324b4;
        case 0x1324b8u: goto label_1324b8;
        case 0x1324bcu: goto label_1324bc;
        case 0x1324c0u: goto label_1324c0;
        case 0x1324c4u: goto label_1324c4;
        case 0x1324c8u: goto label_1324c8;
        case 0x1324ccu: goto label_1324cc;
        case 0x1324d0u: goto label_1324d0;
        case 0x1324d4u: goto label_1324d4;
        case 0x1324d8u: goto label_1324d8;
        case 0x1324dcu: goto label_1324dc;
        case 0x1324e0u: goto label_1324e0;
        case 0x1324e4u: goto label_1324e4;
        case 0x1324e8u: goto label_1324e8;
        case 0x1324ecu: goto label_1324ec;
        case 0x1324f0u: goto label_1324f0;
        case 0x1324f4u: goto label_1324f4;
        case 0x1324f8u: goto label_1324f8;
        case 0x1324fcu: goto label_1324fc;
        case 0x132500u: goto label_132500;
        case 0x132504u: goto label_132504;
        case 0x132508u: goto label_132508;
        case 0x13250cu: goto label_13250c;
        case 0x132510u: goto label_132510;
        case 0x132514u: goto label_132514;
        case 0x132518u: goto label_132518;
        case 0x13251cu: goto label_13251c;
        case 0x132520u: goto label_132520;
        case 0x132524u: goto label_132524;
        case 0x132528u: goto label_132528;
        case 0x13252cu: goto label_13252c;
        case 0x132530u: goto label_132530;
        case 0x132534u: goto label_132534;
        case 0x132538u: goto label_132538;
        case 0x13253cu: goto label_13253c;
        case 0x132540u: goto label_132540;
        case 0x132544u: goto label_132544;
        case 0x132548u: goto label_132548;
        case 0x13254cu: goto label_13254c;
        case 0x132550u: goto label_132550;
        case 0x132554u: goto label_132554;
        case 0x132558u: goto label_132558;
        case 0x13255cu: goto label_13255c;
        case 0x132560u: goto label_132560;
        case 0x132564u: goto label_132564;
        case 0x132568u: goto label_132568;
        case 0x13256cu: goto label_13256c;
        case 0x132570u: goto label_132570;
        case 0x132574u: goto label_132574;
        case 0x132578u: goto label_132578;
        case 0x13257cu: goto label_13257c;
        case 0x132580u: goto label_132580;
        case 0x132584u: goto label_132584;
        case 0x132588u: goto label_132588;
        case 0x13258cu: goto label_13258c;
        case 0x132590u: goto label_132590;
        case 0x132594u: goto label_132594;
        case 0x132598u: goto label_132598;
        case 0x13259cu: goto label_13259c;
        case 0x1325a0u: goto label_1325a0;
        case 0x1325a4u: goto label_1325a4;
        case 0x1325a8u: goto label_1325a8;
        case 0x1325acu: goto label_1325ac;
        case 0x1325b0u: goto label_1325b0;
        case 0x1325b4u: goto label_1325b4;
        case 0x1325b8u: goto label_1325b8;
        case 0x1325bcu: goto label_1325bc;
        case 0x1325c0u: goto label_1325c0;
        case 0x1325c4u: goto label_1325c4;
        case 0x1325c8u: goto label_1325c8;
        case 0x1325ccu: goto label_1325cc;
        case 0x1325d0u: goto label_1325d0;
        case 0x1325d4u: goto label_1325d4;
        case 0x1325d8u: goto label_1325d8;
        case 0x1325dcu: goto label_1325dc;
        case 0x1325e0u: goto label_1325e0;
        case 0x1325e4u: goto label_1325e4;
        case 0x1325e8u: goto label_1325e8;
        case 0x1325ecu: goto label_1325ec;
        case 0x1325f0u: goto label_1325f0;
        case 0x1325f4u: goto label_1325f4;
        case 0x1325f8u: goto label_1325f8;
        case 0x1325fcu: goto label_1325fc;
        case 0x132600u: goto label_132600;
        case 0x132604u: goto label_132604;
        case 0x132608u: goto label_132608;
        case 0x13260cu: goto label_13260c;
        case 0x132610u: goto label_132610;
        case 0x132614u: goto label_132614;
        case 0x132618u: goto label_132618;
        case 0x13261cu: goto label_13261c;
        case 0x132620u: goto label_132620;
        case 0x132624u: goto label_132624;
        case 0x132628u: goto label_132628;
        case 0x13262cu: goto label_13262c;
        case 0x132630u: goto label_132630;
        case 0x132634u: goto label_132634;
        case 0x132638u: goto label_132638;
        case 0x13263cu: goto label_13263c;
        case 0x132640u: goto label_132640;
        case 0x132644u: goto label_132644;
        case 0x132648u: goto label_132648;
        case 0x13264cu: goto label_13264c;
        case 0x132650u: goto label_132650;
        case 0x132654u: goto label_132654;
        case 0x132658u: goto label_132658;
        case 0x13265cu: goto label_13265c;
        default: break;
    }

    ctx->pc = 0x1323f0u;

label_1323f0:
    // 0x1323f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1323f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1323f4:
    // 0x1323f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1323f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1323f8:
    // 0x1323f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1323f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1323fc:
    // 0x1323fc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1323fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_132400:
    // 0x132400: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x132400u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132404:
    // 0x132404: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x132404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_132408:
    // 0x132408: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13240c:
    // 0x13240c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x13240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_132410:
    // 0x132410: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x132410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_132414:
    // 0x132414: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132418:
    // 0x132418: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x132418u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13241c:
    // 0x13241c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13241cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_132420:
    // 0x132420: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x132420u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_132424:
    // 0x132424: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x132424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_132428:
    // 0x132428: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x132428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_13242c:
    // 0x13242c: 0xc04e254  jal         func_138950
label_132430:
    if (ctx->pc == 0x132430u) {
        ctx->pc = 0x132430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13242Cu;
        // 0x132430: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132434u;
        goto label_132434;
    }
    ctx->pc = 0x13242Cu;
    SET_GPR_U32(ctx, 31, 0x132434u);
    ctx->pc = 0x132430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13242Cu;
    // 0x132430: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13242Cu, 0x132434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132434u;
label_132434:
    // 0x132434: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x132434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_132438:
    // 0x132438: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13243c:
    // 0x13243c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x13243cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132440:
    // 0x132440: 0x40f809  jalr        $v0
label_132444:
    if (ctx->pc == 0x132444u) {
        ctx->pc = 0x132444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132440u;
        // 0x132444: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132448u;
        goto label_132448;
    }
    ctx->pc = 0x132440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132448u);
        ctx->pc = 0x132444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132440u;
        // 0x132444: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132440u, 0x132448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132448u;
label_132448:
    // 0x132448: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x132448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
label_13244c:
    // 0x13244c: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
label_132450:
    if (ctx->pc == 0x132450u) {
        ctx->pc = 0x132450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13244Cu;
        // 0x132450: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132454u;
        goto label_132454;
    }
    ctx->pc = 0x13244Cu;
    {
        const bool branch_taken_0x13244c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x132450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13244Cu;
        // 0x132450: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13244c) {
            ctx->pc = 0x1324F0u;
            goto label_1324f0;
        }
    }
    ctx->pc = 0x132454u;
label_132454:
    // 0x132454: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x132454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_132458:
    // 0x132458: 0xc04e2e0  jal         func_138B80
label_13245c:
    if (ctx->pc == 0x13245Cu) {
        ctx->pc = 0x13245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132458u;
        // 0x13245c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132460u;
        goto label_132460;
    }
    ctx->pc = 0x132458u;
    SET_GPR_U32(ctx, 31, 0x132460u);
    ctx->pc = 0x13245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132458u;
    // 0x13245c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x132458u, 0x132460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132460u;
label_132460:
    // 0x132460: 0x2727821  addu        $t7, $s3, $s2
    ctx->pc = 0x132460u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_132464:
    // 0x132464: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x132464u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_132468:
    // 0x132468: 0x91ee0008  lbu         $t6, 0x8($t7)
    ctx->pc = 0x132468u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
label_13246c:
    // 0x13246c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13246cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_132470:
    // 0x132470: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x132470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_132474:
    // 0x132474: 0xc04e37c  jal         func_138DF0
label_132478:
    if (ctx->pc == 0x132478u) {
        ctx->pc = 0x132478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132474u;
        // 0x132478: 0x1ee800b  movn        $s0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13247Cu;
        goto label_13247c;
    }
    ctx->pc = 0x132474u;
    SET_GPR_U32(ctx, 31, 0x13247Cu);
    ctx->pc = 0x132478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132474u;
    // 0x132478: 0x1ee800b  movn        $s0, $t7, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x132474u, 0x13247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13247Cu;
label_13247c:
    // 0x13247c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x13247cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132480:
    // 0x132480: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x132480u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132484:
    // 0x132484: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x132484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_132488:
    // 0x132488: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x132488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13248c:
    // 0x13248c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13248cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_132490:
    // 0x132490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132494:
    // 0x132494: 0x1e0f809  jalr        $t7
label_132498:
    if (ctx->pc == 0x132498u) {
        ctx->pc = 0x132498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132494u;
        // 0x132498: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13249Cu;
        goto label_13249c;
    }
    ctx->pc = 0x132494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13249Cu);
        ctx->pc = 0x132498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132494u;
        // 0x132498: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132494u, 0x13249Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13249Cu;
label_13249c:
    // 0x13249c: 0xc04e37c  jal         func_138DF0
label_1324a0:
    if (ctx->pc == 0x1324A0u) {
        ctx->pc = 0x1324A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13249Cu;
        // 0x1324a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1324A4u;
        goto label_1324a4;
    }
    ctx->pc = 0x13249Cu;
    SET_GPR_U32(ctx, 31, 0x1324A4u);
    ctx->pc = 0x1324A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13249Cu;
    // 0x1324a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13249Cu, 0x1324A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324A4u;
label_1324a4:
    // 0x1324a4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1324a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1324a8:
    // 0x1324a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1324a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1324ac:
    // 0x1324ac: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1324acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1324b0:
    // 0x1324b0: 0x40f809  jalr        $v0
label_1324b4:
    if (ctx->pc == 0x1324B4u) {
        ctx->pc = 0x1324B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324B0u;
        // 0x1324b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1324B8u;
        goto label_1324b8;
    }
    ctx->pc = 0x1324B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1324B8u);
        ctx->pc = 0x1324B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324B0u;
        // 0x1324b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1324B0u, 0x1324B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1324B8u;
label_1324b8:
    // 0x1324b8: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1324b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1324bc:
    // 0x1324bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1324bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1324c0:
    // 0x1324c0: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1324c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1324c4:
    // 0x1324c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1324c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1324c8:
    // 0x1324c8: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1324c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_1324cc:
    // 0x1324cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1324ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1324d0:
    // 0x1324d0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1324d0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1324d4:
    // 0x1324d4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1324d4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1324d8:
    // 0x1324d8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1324d8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1324dc:
    // 0x1324dc: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1324dcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1324e0:
    // 0x1324e0: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1324e0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1324e4:
    // 0x1324e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1324e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1324e8:
    // 0x1324e8: 0x3e00008  jr          $ra
label_1324ec:
    if (ctx->pc == 0x1324ECu) {
        ctx->pc = 0x1324ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324E8u;
        // 0x1324ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1324F0u;
        goto label_1324f0;
    }
    ctx->pc = 0x1324E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1324ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324E8u;
        // 0x1324ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1324E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1324F0u;
label_1324f0:
    // 0x1324f0: 0xc040df4  jal         func_1037D0
label_1324f4:
    if (ctx->pc == 0x1324F4u) {
        ctx->pc = 0x1324F8u;
        goto label_1324f8;
    }
    ctx->pc = 0x1324F0u;
    SET_GPR_U32(ctx, 31, 0x1324F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1324F0u, 0x1324F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324F8u;
label_1324f8:
    // 0x1324f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1324f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1324fc:
    // 0x1324fc: 0xc0405d6  jal         func_101758
label_132500:
    if (ctx->pc == 0x132500u) {
        ctx->pc = 0x132500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324FCu;
        // 0x132500: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132504u;
        goto label_132504;
    }
    ctx->pc = 0x1324FCu;
    SET_GPR_U32(ctx, 31, 0x132504u);
    ctx->pc = 0x132500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324FCu;
    // 0x132500: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1324FCu, 0x132504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132504u;
label_132504:
    // 0x132504: 0xc040df4  jal         func_1037D0
label_132508:
    if (ctx->pc == 0x132508u) {
        ctx->pc = 0x132508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132504u;
        // 0x132508: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13250Cu;
        goto label_13250c;
    }
    ctx->pc = 0x132504u;
    SET_GPR_U32(ctx, 31, 0x13250Cu);
    ctx->pc = 0x132508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132504u;
    // 0x132508: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x132504u, 0x13250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13250Cu;
label_13250c:
    // 0x13250c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13250cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132510:
    // 0x132510: 0xc0405d6  jal         func_101758
label_132514:
    if (ctx->pc == 0x132514u) {
        ctx->pc = 0x132514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132510u;
        // 0x132514: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132518u;
        goto label_132518;
    }
    ctx->pc = 0x132510u;
    SET_GPR_U32(ctx, 31, 0x132518u);
    ctx->pc = 0x132514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132510u;
    // 0x132514: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x132510u, 0x132518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132518u;
label_132518:
    // 0x132518: 0xc040df4  jal         func_1037D0
label_13251c:
    if (ctx->pc == 0x13251Cu) {
        ctx->pc = 0x13251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132518u;
        // 0x13251c: 0x90570001  lbu         $s7, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132520u;
        goto label_132520;
    }
    ctx->pc = 0x132518u;
    SET_GPR_U32(ctx, 31, 0x132520u);
    ctx->pc = 0x13251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132518u;
    // 0x13251c: 0x90570001  lbu         $s7, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x132518u, 0x132520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132520u;
label_132520:
    // 0x132520: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x132520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132524:
    // 0x132524: 0xc0405d6  jal         func_101758
label_132528:
    if (ctx->pc == 0x132528u) {
        ctx->pc = 0x132528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132524u;
        // 0x132528: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13252Cu;
        goto label_13252c;
    }
    ctx->pc = 0x132524u;
    SET_GPR_U32(ctx, 31, 0x13252Cu);
    ctx->pc = 0x132528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132524u;
    // 0x132528: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x132524u, 0x13252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13252Cu;
label_13252c:
    // 0x13252c: 0x8ed20000  lw          $s2, 0x0($s6)
    ctx->pc = 0x13252cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_132530:
    // 0x132530: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x132530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_132534:
    // 0x132534: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x132534u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132538:
    // 0x132538: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x132538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13253c:
    // 0x13253c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13253cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_132540:
    // 0x132540: 0x90560002  lbu         $s6, 0x2($v0)
    ctx->pc = 0x132540u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_132544:
    // 0x132544: 0x1d0380a  movz        $a3, $t6, $s0
    ctx->pc = 0x132544u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 14));
label_132548:
    // 0x132548: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x132548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13254c:
    // 0x13254c: 0x25f3a510  addiu       $s3, $t7, -0x5AF0
    ctx->pc = 0x13254cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944016));
label_132550:
    // 0x132550: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x132550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_132554:
    // 0x132554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x132554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_132558:
    // 0x132558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13255c:
    // 0x13255c: 0x1c0f809  jalr        $t6
label_132560:
    if (ctx->pc == 0x132560u) {
        ctx->pc = 0x132560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13255Cu;
        // 0x132560: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132564u;
        goto label_132564;
    }
    ctx->pc = 0x13255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132564u);
        ctx->pc = 0x132560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13255Cu;
        // 0x132560: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13255Cu, 0x132564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132564u;
label_132564:
    // 0x132564: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x132564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132568:
    // 0x132568: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x132568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13256c:
    // 0x13256c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132570:
    // 0x132570: 0x40f809  jalr        $v0
label_132574:
    if (ctx->pc == 0x132574u) {
        ctx->pc = 0x132574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132570u;
        // 0x132574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132578u;
        goto label_132578;
    }
    ctx->pc = 0x132570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132578u);
        ctx->pc = 0x132574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132570u;
        // 0x132574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132570u, 0x132578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132578u;
label_132578:
    // 0x132578: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_13257c:
    if (ctx->pc == 0x13257Cu) {
        ctx->pc = 0x13257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132578u;
        // 0x13257c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132580u;
        goto label_132580;
    }
    ctx->pc = 0x132578u;
    {
        const bool branch_taken_0x132578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132578u;
        // 0x13257c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132578) {
            ctx->pc = 0x132590u;
            goto label_132590;
        }
    }
    ctx->pc = 0x132580u;
label_132580:
    // 0x132580: 0x16e00004  bnez        $s7, . + 4 + (0x4 << 2)
label_132584:
    if (ctx->pc == 0x132584u) {
        ctx->pc = 0x132584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132580u;
        // 0x132584: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132588u;
        goto label_132588;
    }
    ctx->pc = 0x132580u;
    {
        const bool branch_taken_0x132580 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x132584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132580u;
        // 0x132584: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132580) {
            ctx->pc = 0x132594u;
            goto label_132594;
        }
    }
    ctx->pc = 0x132588u;
label_132588:
    // 0x132588: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
label_13258c:
    if (ctx->pc == 0x13258Cu) {
        ctx->pc = 0x13258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132588u;
        // 0x13258c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132590u;
        goto label_132590;
    }
    ctx->pc = 0x132588u;
    {
        const bool branch_taken_0x132588 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x13258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132588u;
        // 0x13258c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132588) {
            ctx->pc = 0x132594u;
            goto label_132594;
        }
    }
    ctx->pc = 0x132590u;
label_132590:
    // 0x132590: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x132590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_132594:
    // 0x132594: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x132594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132598:
    // 0x132598: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x132598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_13259c:
    // 0x13259c: 0x25f3cd78  addiu       $s3, $t7, -0x3288
    ctx->pc = 0x13259cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954360));
label_1325a0:
    // 0x1325a0: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1325a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1325a4:
    // 0x1325a4: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x1325a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1325a8:
    // 0x1325a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1325a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1325ac:
    // 0x1325ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1325acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1325b0:
    // 0x1325b0: 0x1a0f809  jalr        $t5
label_1325b4:
    if (ctx->pc == 0x1325B4u) {
        ctx->pc = 0x1325B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325B0u;
        // 0x1325b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325B8u;
        goto label_1325b8;
    }
    ctx->pc = 0x1325B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1325B8u);
        ctx->pc = 0x1325B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325B0u;
        // 0x1325b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1325B0u, 0x1325B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1325B8u;
label_1325b8:
    // 0x1325b8: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1325b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1325bc:
    // 0x1325bc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1325bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1325c0:
    // 0x1325c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1325c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1325c4:
    // 0x1325c4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1325c8:
    // 0x1325c8: 0x40f809  jalr        $v0
label_1325cc:
    if (ctx->pc == 0x1325CCu) {
        ctx->pc = 0x1325CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325C8u;
        // 0x1325cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1325D0u;
        goto label_1325d0;
    }
    ctx->pc = 0x1325C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1325D0u);
        ctx->pc = 0x1325CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325C8u;
        // 0x1325cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1325C8u, 0x1325D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1325D0u;
label_1325d0:
    // 0x1325d0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1325d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1325d4:
    // 0x1325d4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1325d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_1325d8:
    // 0x1325d8: 0x25f3cd88  addiu       $s3, $t7, -0x3278
    ctx->pc = 0x1325d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954376));
label_1325dc:
    // 0x1325dc: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1325dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1325e0:
    // 0x1325e0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1325e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1325e4:
    // 0x1325e4: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x1325e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1325e8:
    // 0x1325e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1325e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1325ec:
    // 0x1325ec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1325ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1325f0:
    // 0x1325f0: 0x216380a  movz        $a3, $s0, $s6
    ctx->pc = 0x1325f0u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 16));
label_1325f4:
    // 0x1325f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1325f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1325f8:
    // 0x1325f8: 0x1a0f809  jalr        $t5
label_1325fc:
    if (ctx->pc == 0x1325FCu) {
        ctx->pc = 0x1325FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325F8u;
        // 0x1325fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132600u;
        goto label_132600;
    }
    ctx->pc = 0x1325F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x132600u);
        ctx->pc = 0x1325FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325F8u;
        // 0x1325fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1325F8u, 0x132600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132600u;
label_132600:
    // 0x132600: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x132600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132604:
    // 0x132604: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x132604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_132608:
    // 0x132608: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13260c:
    // 0x13260c: 0x40f809  jalr        $v0
label_132610:
    if (ctx->pc == 0x132610u) {
        ctx->pc = 0x132610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13260Cu;
        // 0x132610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132614u;
        goto label_132614;
    }
    ctx->pc = 0x13260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132614u);
        ctx->pc = 0x132610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13260Cu;
        // 0x132610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13260Cu, 0x132614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132614u;
label_132614:
    // 0x132614: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x132614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132618:
    // 0x132618: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x132618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_13261c:
    // 0x13261c: 0x25f3cd98  addiu       $s3, $t7, -0x3268
    ctx->pc = 0x13261cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954392));
label_132620:
    // 0x132620: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x132620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_132624:
    // 0x132624: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x132624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_132628:
    // 0x132628: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x132628u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13262c:
    // 0x13262c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13262cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132630:
    // 0x132630: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x132630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_132634:
    // 0x132634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132638:
    // 0x132638: 0x217380a  movz        $a3, $s0, $s7
    ctx->pc = 0x132638u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 16));
label_13263c:
    // 0x13263c: 0x1a0f809  jalr        $t5
label_132640:
    if (ctx->pc == 0x132640u) {
        ctx->pc = 0x132640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13263Cu;
        // 0x132640: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132644u;
        goto label_132644;
    }
    ctx->pc = 0x13263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x132644u);
        ctx->pc = 0x132640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13263Cu;
        // 0x132640: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13263Cu, 0x132644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132644u;
label_132644:
    // 0x132644: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x132644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132648:
    // 0x132648: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x132648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13264c:
    // 0x13264c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13264cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132650:
    // 0x132650: 0x40f809  jalr        $v0
label_132654:
    if (ctx->pc == 0x132654u) {
        ctx->pc = 0x132654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132650u;
        // 0x132654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132658u;
        goto label_132658;
    }
    ctx->pc = 0x132650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132658u);
        ctx->pc = 0x132654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132650u;
        // 0x132654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132650u, 0x132658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132658u;
label_132658:
    // 0x132658: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_13265c:
    if (ctx->pc == 0x13265Cu) {
        ctx->pc = 0x132660u;
        goto label_fallthrough_0x132658;
    }
    ctx->pc = 0x132658u;
    {
        const bool branch_taken_0x132658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132658) {
            ctx->pc = 0x13249Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13249c;
        }
    }
label_fallthrough_0x132658:
    ctx->pc = 0x132660u;
}
