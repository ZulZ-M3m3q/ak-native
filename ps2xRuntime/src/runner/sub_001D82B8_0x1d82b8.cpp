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

// Function: sub_001D82B8
// Address: 0x1d82b8 - 0x1d8590
void sub_001D82B8_0x1d82b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D82B8_0x1d82b8");
#endif

    switch (ctx->pc) {
        case 0x1d82b8u: goto label_1d82b8;
        case 0x1d82bcu: goto label_1d82bc;
        case 0x1d82c0u: goto label_1d82c0;
        case 0x1d82c4u: goto label_1d82c4;
        case 0x1d82c8u: goto label_1d82c8;
        case 0x1d82ccu: goto label_1d82cc;
        case 0x1d82d0u: goto label_1d82d0;
        case 0x1d82d4u: goto label_1d82d4;
        case 0x1d82d8u: goto label_1d82d8;
        case 0x1d82dcu: goto label_1d82dc;
        case 0x1d82e0u: goto label_1d82e0;
        case 0x1d82e4u: goto label_1d82e4;
        case 0x1d82e8u: goto label_1d82e8;
        case 0x1d82ecu: goto label_1d82ec;
        case 0x1d82f0u: goto label_1d82f0;
        case 0x1d82f4u: goto label_1d82f4;
        case 0x1d82f8u: goto label_1d82f8;
        case 0x1d82fcu: goto label_1d82fc;
        case 0x1d8300u: goto label_1d8300;
        case 0x1d8304u: goto label_1d8304;
        case 0x1d8308u: goto label_1d8308;
        case 0x1d830cu: goto label_1d830c;
        case 0x1d8310u: goto label_1d8310;
        case 0x1d8314u: goto label_1d8314;
        case 0x1d8318u: goto label_1d8318;
        case 0x1d831cu: goto label_1d831c;
        case 0x1d8320u: goto label_1d8320;
        case 0x1d8324u: goto label_1d8324;
        case 0x1d8328u: goto label_1d8328;
        case 0x1d832cu: goto label_1d832c;
        case 0x1d8330u: goto label_1d8330;
        case 0x1d8334u: goto label_1d8334;
        case 0x1d8338u: goto label_1d8338;
        case 0x1d833cu: goto label_1d833c;
        case 0x1d8340u: goto label_1d8340;
        case 0x1d8344u: goto label_1d8344;
        case 0x1d8348u: goto label_1d8348;
        case 0x1d834cu: goto label_1d834c;
        case 0x1d8350u: goto label_1d8350;
        case 0x1d8354u: goto label_1d8354;
        case 0x1d8358u: goto label_1d8358;
        case 0x1d835cu: goto label_1d835c;
        case 0x1d8360u: goto label_1d8360;
        case 0x1d8364u: goto label_1d8364;
        case 0x1d8368u: goto label_1d8368;
        case 0x1d836cu: goto label_1d836c;
        case 0x1d8370u: goto label_1d8370;
        case 0x1d8374u: goto label_1d8374;
        case 0x1d8378u: goto label_1d8378;
        case 0x1d837cu: goto label_1d837c;
        case 0x1d8380u: goto label_1d8380;
        case 0x1d8384u: goto label_1d8384;
        case 0x1d8388u: goto label_1d8388;
        case 0x1d838cu: goto label_1d838c;
        case 0x1d8390u: goto label_1d8390;
        case 0x1d8394u: goto label_1d8394;
        case 0x1d8398u: goto label_1d8398;
        case 0x1d839cu: goto label_1d839c;
        case 0x1d83a0u: goto label_1d83a0;
        case 0x1d83a4u: goto label_1d83a4;
        case 0x1d83a8u: goto label_1d83a8;
        case 0x1d83acu: goto label_1d83ac;
        case 0x1d83b0u: goto label_1d83b0;
        case 0x1d83b4u: goto label_1d83b4;
        case 0x1d83b8u: goto label_1d83b8;
        case 0x1d83bcu: goto label_1d83bc;
        case 0x1d83c0u: goto label_1d83c0;
        case 0x1d83c4u: goto label_1d83c4;
        case 0x1d83c8u: goto label_1d83c8;
        case 0x1d83ccu: goto label_1d83cc;
        case 0x1d83d0u: goto label_1d83d0;
        case 0x1d83d4u: goto label_1d83d4;
        case 0x1d83d8u: goto label_1d83d8;
        case 0x1d83dcu: goto label_1d83dc;
        case 0x1d83e0u: goto label_1d83e0;
        case 0x1d83e4u: goto label_1d83e4;
        case 0x1d83e8u: goto label_1d83e8;
        case 0x1d83ecu: goto label_1d83ec;
        case 0x1d83f0u: goto label_1d83f0;
        case 0x1d83f4u: goto label_1d83f4;
        case 0x1d83f8u: goto label_1d83f8;
        case 0x1d83fcu: goto label_1d83fc;
        case 0x1d8400u: goto label_1d8400;
        case 0x1d8404u: goto label_1d8404;
        case 0x1d8408u: goto label_1d8408;
        case 0x1d840cu: goto label_1d840c;
        case 0x1d8410u: goto label_1d8410;
        case 0x1d8414u: goto label_1d8414;
        case 0x1d8418u: goto label_1d8418;
        case 0x1d841cu: goto label_1d841c;
        case 0x1d8420u: goto label_1d8420;
        case 0x1d8424u: goto label_1d8424;
        case 0x1d8428u: goto label_1d8428;
        case 0x1d842cu: goto label_1d842c;
        case 0x1d8430u: goto label_1d8430;
        case 0x1d8434u: goto label_1d8434;
        case 0x1d8438u: goto label_1d8438;
        case 0x1d843cu: goto label_1d843c;
        case 0x1d8440u: goto label_1d8440;
        case 0x1d8444u: goto label_1d8444;
        case 0x1d8448u: goto label_1d8448;
        case 0x1d844cu: goto label_1d844c;
        case 0x1d8450u: goto label_1d8450;
        case 0x1d8454u: goto label_1d8454;
        case 0x1d8458u: goto label_1d8458;
        case 0x1d845cu: goto label_1d845c;
        case 0x1d8460u: goto label_1d8460;
        case 0x1d8464u: goto label_1d8464;
        case 0x1d8468u: goto label_1d8468;
        case 0x1d846cu: goto label_1d846c;
        case 0x1d8470u: goto label_1d8470;
        case 0x1d8474u: goto label_1d8474;
        case 0x1d8478u: goto label_1d8478;
        case 0x1d847cu: goto label_1d847c;
        case 0x1d8480u: goto label_1d8480;
        case 0x1d8484u: goto label_1d8484;
        case 0x1d8488u: goto label_1d8488;
        case 0x1d848cu: goto label_1d848c;
        case 0x1d8490u: goto label_1d8490;
        case 0x1d8494u: goto label_1d8494;
        case 0x1d8498u: goto label_1d8498;
        case 0x1d849cu: goto label_1d849c;
        case 0x1d84a0u: goto label_1d84a0;
        case 0x1d84a4u: goto label_1d84a4;
        case 0x1d84a8u: goto label_1d84a8;
        case 0x1d84acu: goto label_1d84ac;
        case 0x1d84b0u: goto label_1d84b0;
        case 0x1d84b4u: goto label_1d84b4;
        case 0x1d84b8u: goto label_1d84b8;
        case 0x1d84bcu: goto label_1d84bc;
        case 0x1d84c0u: goto label_1d84c0;
        case 0x1d84c4u: goto label_1d84c4;
        case 0x1d84c8u: goto label_1d84c8;
        case 0x1d84ccu: goto label_1d84cc;
        case 0x1d84d0u: goto label_1d84d0;
        case 0x1d84d4u: goto label_1d84d4;
        case 0x1d84d8u: goto label_1d84d8;
        case 0x1d84dcu: goto label_1d84dc;
        case 0x1d84e0u: goto label_1d84e0;
        case 0x1d84e4u: goto label_1d84e4;
        case 0x1d84e8u: goto label_1d84e8;
        case 0x1d84ecu: goto label_1d84ec;
        case 0x1d84f0u: goto label_1d84f0;
        case 0x1d84f4u: goto label_1d84f4;
        case 0x1d84f8u: goto label_1d84f8;
        case 0x1d84fcu: goto label_1d84fc;
        case 0x1d8500u: goto label_1d8500;
        case 0x1d8504u: goto label_1d8504;
        case 0x1d8508u: goto label_1d8508;
        case 0x1d850cu: goto label_1d850c;
        case 0x1d8510u: goto label_1d8510;
        case 0x1d8514u: goto label_1d8514;
        case 0x1d8518u: goto label_1d8518;
        case 0x1d851cu: goto label_1d851c;
        case 0x1d8520u: goto label_1d8520;
        case 0x1d8524u: goto label_1d8524;
        case 0x1d8528u: goto label_1d8528;
        case 0x1d852cu: goto label_1d852c;
        case 0x1d8530u: goto label_1d8530;
        case 0x1d8534u: goto label_1d8534;
        case 0x1d8538u: goto label_1d8538;
        case 0x1d853cu: goto label_1d853c;
        case 0x1d8540u: goto label_1d8540;
        case 0x1d8544u: goto label_1d8544;
        case 0x1d8548u: goto label_1d8548;
        case 0x1d854cu: goto label_1d854c;
        case 0x1d8550u: goto label_1d8550;
        case 0x1d8554u: goto label_1d8554;
        case 0x1d8558u: goto label_1d8558;
        case 0x1d855cu: goto label_1d855c;
        case 0x1d8560u: goto label_1d8560;
        case 0x1d8564u: goto label_1d8564;
        case 0x1d8568u: goto label_1d8568;
        case 0x1d856cu: goto label_1d856c;
        case 0x1d8570u: goto label_1d8570;
        case 0x1d8574u: goto label_1d8574;
        case 0x1d8578u: goto label_1d8578;
        case 0x1d857cu: goto label_1d857c;
        case 0x1d8580u: goto label_1d8580;
        case 0x1d8584u: goto label_1d8584;
        case 0x1d8588u: goto label_1d8588;
        case 0x1d858cu: goto label_1d858c;
        default: break;
    }

    ctx->pc = 0x1d82b8u;

label_1d82b8:
    // 0x1d82b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d82b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1d82bc:
    // 0x1d82bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d82bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1d82c0:
    // 0x1d82c0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d82c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1d82c4:
    // 0x1d82c4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1d82c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1d82c8:
    // 0x1d82c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d82c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d82cc:
    // 0x1d82cc: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1d82ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1d82d0:
    // 0x1d82d0: 0x72203  sra         $a0, $a3, 8
    ctx->pc = 0x1d82d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 7), 8));
label_1d82d4:
    // 0x1d82d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d82d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1d82d8:
    // 0x1d82d8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1d82d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d82dc:
    // 0x1d82dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d82dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1d82e0:
    // 0x1d82e0: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x1d82e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1d82e4:
    // 0x1d82e4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1d82e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1d82e8:
    // 0x1d82e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1d82ec:
    // 0x1d82ec: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1d82ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1d82f0:
    // 0x1d82f0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1d82f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1d82f4:
    // 0x1d82f4: 0xc074912  jal         func_1D2448
label_1d82f8:
    if (ctx->pc == 0x1D82F8u) {
        ctx->pc = 0x1D82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82F4u;
        // 0x1d82f8: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D82FCu;
        goto label_1d82fc;
    }
    ctx->pc = 0x1D82F4u;
    SET_GPR_U32(ctx, 31, 0x1D82FCu);
    ctx->pc = 0x1D82F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D82F4u;
    // 0x1d82f8: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D82F4u, 0x1D82FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D82FCu;
label_1d82fc:
    // 0x1d82fc: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x1d82fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1d8300:
    // 0x1d8300: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d8300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d8304:
    // 0x1d8304: 0x2537821  addu        $t7, $s2, $s3
    ctx->pc = 0x1d8304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_1d8308:
    // 0x1d8308: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1d8308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1d830c:
    // 0x1d830c: 0xf8080  sll         $s0, $t7, 2
    ctx->pc = 0x1d830cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_1d8310:
    // 0x1d8310: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1d8310u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d8314:
    // 0x1d8314: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8314u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8318:
    // 0x1d8318: 0x25ef1100  addiu       $t7, $t7, 0x1100
    ctx->pc = 0x1d8318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4352));
label_1d831c:
    // 0x1d831c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_1d8320:
    if (ctx->pc == 0x1D8320u) {
        ctx->pc = 0x1D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D831Cu;
        // 0x1d8320: 0x20fa821  addu        $s5, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8324u;
        goto label_1d8324;
    }
    ctx->pc = 0x1D831Cu;
    {
        const bool branch_taken_0x1d831c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D831Cu;
        // 0x1d8320: 0x20fa821  addu        $s5, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d831c) {
            ctx->pc = 0x1D8420u;
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8324u;
label_1d8324:
    // 0x1d8324: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x1d8324u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
label_1d8328:
    // 0x1d8328: 0x8e820df8  lw          $v0, 0xDF8($s4)
    ctx->pc = 0x1d8328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3576)));
label_1d832c:
    // 0x1d832c: 0x40f809  jalr        $v0
label_1d8330:
    if (ctx->pc == 0x1D8330u) {
        ctx->pc = 0x1D8334u;
        goto label_1d8334;
    }
    ctx->pc = 0x1D832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D8334u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D832Cu, 0x1D8334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D8334u;
label_1d8334:
    // 0x1d8334: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8334u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8338:
    // 0x1d8338: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1d8338u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1d833c:
    // 0x1d833c: 0x25ef11c0  addiu       $t7, $t7, 0x11C0
    ctx->pc = 0x1d833cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4544));
label_1d8340:
    // 0x1d8340: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d8340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d8344:
    // 0x1d8344: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1d8344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1d8348:
    // 0x1d8348: 0x20ff021  addu        $fp, $s0, $t7
    ctx->pc = 0x1d8348u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d834c:
    // 0x1d834c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_1d8350:
    if (ctx->pc == 0x1D8350u) {
        ctx->pc = 0x1D8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D834Cu;
        // 0x1d8350: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8354u;
        goto label_1d8354;
    }
    ctx->pc = 0x1D834Cu;
    {
        const bool branch_taken_0x1d834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D834Cu;
        // 0x1d8350: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d834c) {
            ctx->pc = 0x1D8420u;
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8354u;
label_1d8354:
    // 0x1d8354: 0x8e820df8  lw          $v0, 0xDF8($s4)
    ctx->pc = 0x1d8354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3576)));
label_1d8358:
    // 0x1d8358: 0x40f809  jalr        $v0
label_1d835c:
    if (ctx->pc == 0x1D835Cu) {
        ctx->pc = 0x1D8360u;
        goto label_1d8360;
    }
    ctx->pc = 0x1D8358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D8360u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8358u, 0x1D8360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D8360u;
label_1d8360:
    // 0x1d8360: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8364:
    // 0x1d8364: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1d8364u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1d8368:
    // 0x1d8368: 0x25ef1240  addiu       $t7, $t7, 0x1240
    ctx->pc = 0x1d8368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4672));
label_1d836c:
    // 0x1d836c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d836cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d8370:
    // 0x1d8370: 0x25ce0b28  addiu       $t6, $t6, 0xB28
    ctx->pc = 0x1d8370u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2856));
label_1d8374:
    // 0x1d8374: 0x20fa021  addu        $s4, $s0, $t7
    ctx->pc = 0x1d8374u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d8378:
    // 0x1d8378: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x1d8378u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
label_1d837c:
    // 0x1d837c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d837cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8380:
    // 0x1d8380: 0x25ef1280  addiu       $t7, $t7, 0x1280
    ctx->pc = 0x1d8380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4736));
label_1d8384:
    // 0x1d8384: 0x1d33821  addu        $a3, $t6, $s3
    ctx->pc = 0x1d8384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
label_1d8388:
    // 0x1d8388: 0x20f5821  addu        $t3, $s0, $t7
    ctx->pc = 0x1d8388u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d838c:
    // 0x1d838c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d838cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d8390:
    // 0x1d8390: 0x25ce12a0  addiu       $t6, $t6, 0x12A0
    ctx->pc = 0x1d8390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4768));
label_1d8394:
    // 0x1d8394: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8398:
    // 0x1d8398: 0x25ef1260  addiu       $t7, $t7, 0x1260
    ctx->pc = 0x1d8398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4704));
label_1d839c:
    // 0x1d839c: 0x20e5021  addu        $t2, $s0, $t6
    ctx->pc = 0x1d839cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d83a0:
    // 0x1d83a0: 0x20f4821  addu        $t1, $s0, $t7
    ctx->pc = 0x1d83a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d83a4:
    // 0x1d83a4: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d83a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d83a8:
    // 0x1d83a8: 0x25ce11a0  addiu       $t6, $t6, 0x11A0
    ctx->pc = 0x1d83a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4512));
label_1d83ac:
    // 0x1d83ac: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d83acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d83b0:
    // 0x1d83b0: 0x25ef1140  addiu       $t7, $t7, 0x1140
    ctx->pc = 0x1d83b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4416));
label_1d83b4:
    // 0x1d83b4: 0x20e2821  addu        $a1, $s0, $t6
    ctx->pc = 0x1d83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d83b8:
    // 0x1d83b8: 0x20f6821  addu        $t5, $s0, $t7
    ctx->pc = 0x1d83b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d83bc:
    // 0x1d83bc: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d83bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d83c0:
    // 0x1d83c0: 0x25ce1200  addiu       $t6, $t6, 0x1200
    ctx->pc = 0x1d83c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4608));
label_1d83c4:
    // 0x1d83c4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d83c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d83c8:
    // 0x1d83c8: 0x25ef1120  addiu       $t7, $t7, 0x1120
    ctx->pc = 0x1d83c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4384));
label_1d83cc:
    // 0x1d83cc: 0x20e1821  addu        $v1, $s0, $t6
    ctx->pc = 0x1d83ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d83d0:
    // 0x1d83d0: 0x20f3021  addu        $a2, $s0, $t7
    ctx->pc = 0x1d83d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d83d4:
    // 0x1d83d4: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d83d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d83d8:
    // 0x1d83d8: 0x25ce11e0  addiu       $t6, $t6, 0x11E0
    ctx->pc = 0x1d83d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4576));
label_1d83dc:
    // 0x1d83dc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d83dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d83e0:
    // 0x1d83e0: 0x25ef1160  addiu       $t7, $t7, 0x1160
    ctx->pc = 0x1d83e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
label_1d83e4:
    // 0x1d83e4: 0x20e6021  addu        $t4, $s0, $t6
    ctx->pc = 0x1d83e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d83e8:
    // 0x1d83e8: 0x20f9021  addu        $s2, $s0, $t7
    ctx->pc = 0x1d83e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d83ec:
    // 0x1d83ec: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d83ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d83f0:
    // 0x1d83f0: 0x25ce1180  addiu       $t6, $t6, 0x1180
    ctx->pc = 0x1d83f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4480));
label_1d83f4:
    // 0x1d83f4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d83f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d83f8:
    // 0x1d83f8: 0x20e2021  addu        $a0, $s0, $t6
    ctx->pc = 0x1d83f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d83fc:
    // 0x1d83fc: 0x25ef1220  addiu       $t7, $t7, 0x1220
    ctx->pc = 0x1d83fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4640));
label_1d8400:
    // 0x1d8400: 0x20f4021  addu        $t0, $s0, $t7
    ctx->pc = 0x1d8400u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d8404:
    // 0x1d8404: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1d8408:
    if (ctx->pc == 0x1D8408u) {
        ctx->pc = 0x1D8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8404u;
        // 0x1d8408: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D840Cu;
        goto label_1d840c;
    }
    ctx->pc = 0x1D8404u;
    {
        const bool branch_taken_0x1d8404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8404u;
        // 0x1d8408: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8404) {
            ctx->pc = 0x1D8454u;
            goto label_1d8454;
        }
    }
    ctx->pc = 0x1D840Cu;
label_1d840c:
    // 0x1d840c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d840cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d8410:
    // 0x1d8410: 0x8dee0dfc  lw          $t6, 0xDFC($t7)
    ctx->pc = 0x1d8410u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3580)));
label_1d8414:
    // 0x1d8414: 0x1c0f809  jalr        $t6
label_1d8418:
    if (ctx->pc == 0x1D8418u) {
        ctx->pc = 0x1D8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8414u;
        // 0x1d8418: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D841Cu;
        goto label_1d841c;
    }
    ctx->pc = 0x1D8414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1D841Cu);
        ctx->pc = 0x1D8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8414u;
        // 0x1d8418: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8414u, 0x1D841Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D841Cu;
label_1d841c:
    // 0x1d841c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1d841cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d8420:
    // 0x1d8420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8420u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d8424:
    // 0x1d8424: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1d8424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1d8428:
    // 0x1d8428: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8428u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1d842c:
    // 0x1d842c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d842cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8430:
    // 0x1d8430: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d8430u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1d8434:
    // 0x1d8434: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1d8434u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d8438:
    // 0x1d8438: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1d8438u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1d843c:
    // 0x1d843c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1d843cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d8440:
    // 0x1d8440: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1d8440u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1d8444:
    // 0x1d8444: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1d8444u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d8448:
    // 0x1d8448: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1d8448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1d844c:
    // 0x1d844c: 0x3e00008  jr          $ra
label_1d8450:
    if (ctx->pc == 0x1D8450u) {
        ctx->pc = 0x1D8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D844Cu;
        // 0x1d8450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8454u;
        goto label_1d8454;
    }
    ctx->pc = 0x1D844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D844Cu;
        // 0x1d8450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8454u;
label_1d8454:
    // 0x1d8454: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1d8454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1d8458:
    // 0x1d8458: 0xad760000  sw          $s6, 0x0($t3)
    ctx->pc = 0x1d8458u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 22));
label_1d845c:
    // 0x1d845c: 0xad2f0000  sw          $t7, 0x0($t1)
    ctx->pc = 0x1d845cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 15));
label_1d8460:
    // 0x1d8460: 0xad570000  sw          $s7, 0x0($t2)
    ctx->pc = 0x1d8460u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 23));
label_1d8464:
    // 0x1d8464: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d8464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d8468:
    // 0x1d8468: 0xadb10000  sw          $s1, 0x0($t5)
    ctx->pc = 0x1d8468u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 17));
label_1d846c:
    // 0x1d846c: 0xa0effffc  sb          $t7, -0x4($a3)
    ctx->pc = 0x1d846cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4294967292), (uint8_t)GPR_U32(ctx, 15));
label_1d8470:
    // 0x1d8470: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1d8470u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1d8474:
    // 0x1d8474: 0xad910000  sw          $s1, 0x0($t4)
    ctx->pc = 0x1d8474u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 17));
label_1d8478:
    // 0x1d8478: 0xacd10000  sw          $s1, 0x0($a2)
    ctx->pc = 0x1d8478u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 17));
label_1d847c:
    // 0x1d847c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1d847cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_1d8480:
    // 0x1d8480: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1d8480u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_1d8484:
    // 0x1d8484: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1d8484u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
label_1d8488:
    // 0x1d8488: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1d8488u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1d848c:
    // 0x1d848c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_1d8490:
    if (ctx->pc == 0x1D8490u) {
        ctx->pc = 0x1D8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D848Cu;
        // 0x1d8490: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8494u;
        goto label_1d8494;
    }
    ctx->pc = 0x1D848Cu;
    {
        const bool branch_taken_0x1d848c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D848Cu;
        // 0x1d8490: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d848c) {
            ctx->pc = 0x1D8420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8494u;
label_1d8494:
    // 0x1d8494: 0x0  nop
    ctx->pc = 0x1d8494u;
    // NOP
label_1d8498:
    // 0x1d8498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d8498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1d849c:
    // 0x1d849c: 0x47a03  sra         $t7, $a0, 8
    ctx->pc = 0x1d849cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 8));
label_1d84a0:
    // 0x1d84a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d84a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1d84a4:
    // 0x1d84a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d84a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1d84a8:
    // 0x1d84a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d84a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1d84ac:
    // 0x1d84ac: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x1d84acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1d84b0:
    // 0x1d84b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d84b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1d84b4:
    // 0x1d84b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d84b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1d84b8:
    // 0x1d84b8: 0xc074912  jal         func_1D2448
label_1d84bc:
    if (ctx->pc == 0x1D84BCu) {
        ctx->pc = 0x1D84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84B8u;
        // 0x1d84bc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D84C0u;
        goto label_1d84c0;
    }
    ctx->pc = 0x1D84B8u;
    SET_GPR_U32(ctx, 31, 0x1D84C0u);
    ctx->pc = 0x1D84BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84B8u;
    // 0x1d84bc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D84B8u, 0x1D84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84C0u;
label_1d84c0:
    // 0x1d84c0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_1d84c4:
    if (ctx->pc == 0x1D84C4u) {
        ctx->pc = 0x1D84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84C0u;
        // 0x1d84c4: 0x29080  sll         $s2, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D84C8u;
        goto label_1d84c8;
    }
    ctx->pc = 0x1D84C0u;
    {
        const bool branch_taken_0x1d84c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84C0u;
        // 0x1d84c4: 0x29080  sll         $s2, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d84c0) {
            ctx->pc = 0x1D8574u;
            goto label_1d8574;
        }
    }
    ctx->pc = 0x1D84C8u;
label_1d84c8:
    // 0x1d84c8: 0xc084e8a  jal         func_213A28
label_1d84cc:
    if (ctx->pc == 0x1D84CCu) {
        ctx->pc = 0x1D84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84C8u;
        // 0x1d84cc: 0x2538021  addu        $s0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D84D0u;
        goto label_1d84d0;
    }
    ctx->pc = 0x1D84C8u;
    SET_GPR_U32(ctx, 31, 0x1D84D0u);
    ctx->pc = 0x1D84CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D84C8u;
    // 0x1d84cc: 0x2538021  addu        $s0, $s2, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D84C8u, 0x1D84D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D84D0u;
label_1d84d0:
    // 0x1d84d0: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d84d0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
label_1d84d4:
    // 0x1d84d4: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d84d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
label_1d84d8:
    // 0x1d84d8: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d84d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d84dc:
    // 0x1d84dc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d84dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d84e0:
    // 0x1d84e0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1d84e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1d84e4:
    // 0x1d84e4: 0x258c1140  addiu       $t4, $t4, 0x1140
    ctx->pc = 0x1d84e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4416));
label_1d84e8:
    // 0x1d84e8: 0x25ad1200  addiu       $t5, $t5, 0x1200
    ctx->pc = 0x1d84e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4608));
label_1d84ec:
    // 0x1d84ec: 0x25ce1120  addiu       $t6, $t6, 0x1120
    ctx->pc = 0x1d84ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4384));
label_1d84f0:
    // 0x1d84f0: 0x25ef11e0  addiu       $t7, $t7, 0x11E0
    ctx->pc = 0x1d84f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4576));
label_1d84f4:
    // 0x1d84f4: 0x20c6021  addu        $t4, $s0, $t4
    ctx->pc = 0x1d84f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
label_1d84f8:
    // 0x1d84f8: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1d84f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
label_1d84fc:
    // 0x1d84fc: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1d84fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
label_1d8500:
    // 0x1d8500: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x1d8500u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1d8504:
    // 0x1d8504: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d8504u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
label_1d8508:
    // 0x1d8508: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d8508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d850c:
    // 0x1d850c: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d850cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_1d8510:
    // 0x1d8510: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d8510u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_1d8514:
    // 0x1d8514: 0xc084e9e  jal         func_213A78
label_1d8518:
    if (ctx->pc == 0x1D8518u) {
        ctx->pc = 0x1D8518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8514u;
        // 0x1d8518: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D851Cu;
        goto label_1d851c;
    }
    ctx->pc = 0x1D8514u;
    SET_GPR_U32(ctx, 31, 0x1D851Cu);
    ctx->pc = 0x1D8518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8514u;
    // 0x1d8518: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D8514u, 0x1D851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D851Cu;
label_1d851c:
    // 0x1d851c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d851cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8520:
    // 0x1d8520: 0x8e2e0dfc  lw          $t6, 0xDFC($s1)
    ctx->pc = 0x1d8520u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3580)));
label_1d8524:
    // 0x1d8524: 0x25ef11c0  addiu       $t7, $t7, 0x11C0
    ctx->pc = 0x1d8524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4544));
label_1d8528:
    // 0x1d8528: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d8528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d852c:
    // 0x1d852c: 0x1c0f809  jalr        $t6
label_1d8530:
    if (ctx->pc == 0x1D8530u) {
        ctx->pc = 0x1D8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D852Cu;
        // 0x1d8530: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8534u;
        goto label_1d8534;
    }
    ctx->pc = 0x1D852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1D8534u);
        ctx->pc = 0x1D8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D852Cu;
        // 0x1d8530: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D852Cu, 0x1D8534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D8534u;
label_1d8534:
    // 0x1d8534: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d8534u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d8538:
    // 0x1d8538: 0x8e2d0dfc  lw          $t5, 0xDFC($s1)
    ctx->pc = 0x1d8538u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3580)));
label_1d853c:
    // 0x1d853c: 0x25ef1100  addiu       $t7, $t7, 0x1100
    ctx->pc = 0x1d853cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4352));
label_1d8540:
    // 0x1d8540: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d8540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d8544:
    // 0x1d8544: 0x1a0f809  jalr        $t5
label_1d8548:
    if (ctx->pc == 0x1D8548u) {
        ctx->pc = 0x1D8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8544u;
        // 0x1d8548: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D854Cu;
        goto label_1d854c;
    }
    ctx->pc = 0x1D8544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1D854Cu);
        ctx->pc = 0x1D8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8544u;
        // 0x1d8548: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8544u, 0x1D854Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D854Cu;
label_1d854c:
    // 0x1d854c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d854cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d8550:
    // 0x1d8550: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d8550u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d8554:
    // 0x1d8554: 0x25ef0db8  addiu       $t7, $t7, 0xDB8
    ctx->pc = 0x1d8554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3512));
label_1d8558:
    // 0x1d8558: 0x25ce0b28  addiu       $t6, $t6, 0xB28
    ctx->pc = 0x1d8558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2856));
label_1d855c:
    // 0x1d855c: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1d855cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1d8560:
    // 0x1d8560: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x1d8560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
label_1d8564:
    // 0x1d8564: 0x1d37021  addu        $t6, $t6, $s3
    ctx->pc = 0x1d8564u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 19)));
label_1d8568:
    // 0x1d8568: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d8568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1d856c:
    // 0x1d856c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d856cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d8570:
    // 0x1d8570: 0xa1cffffc  sb          $t7, -0x4($t6)
    ctx->pc = 0x1d8570u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294967292), (uint8_t)GPR_U32(ctx, 15));
label_1d8574:
    // 0x1d8574: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d8578:
    // 0x1d8578: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1d857c:
    // 0x1d857c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d857cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8580:
    // 0x1d8580: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d8580u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1d8584:
    // 0x1d8584: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d8584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d8588:
    // 0x1d8588: 0x3e00008  jr          $ra
label_1d858c:
    if (ctx->pc == 0x1D858Cu) {
        ctx->pc = 0x1D858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8588u;
        // 0x1d858c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D8590u;
        goto label_fallthrough_0x1d8588;
    }
    ctx->pc = 0x1D8588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8588u;
        // 0x1d858c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d8588:
    ctx->pc = 0x1D8590u;
}
