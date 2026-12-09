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

// Function: sub_00258280
// Address: 0x258280 - 0x2584f8
void sub_00258280_0x258280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258280_0x258280");
#endif

    switch (ctx->pc) {
        case 0x258280u: goto label_258280;
        case 0x258284u: goto label_258284;
        case 0x258288u: goto label_258288;
        case 0x25828cu: goto label_25828c;
        case 0x258290u: goto label_258290;
        case 0x258294u: goto label_258294;
        case 0x258298u: goto label_258298;
        case 0x25829cu: goto label_25829c;
        case 0x2582a0u: goto label_2582a0;
        case 0x2582a4u: goto label_2582a4;
        case 0x2582a8u: goto label_2582a8;
        case 0x2582acu: goto label_2582ac;
        case 0x2582b0u: goto label_2582b0;
        case 0x2582b4u: goto label_2582b4;
        case 0x2582b8u: goto label_2582b8;
        case 0x2582bcu: goto label_2582bc;
        case 0x2582c0u: goto label_2582c0;
        case 0x2582c4u: goto label_2582c4;
        case 0x2582c8u: goto label_2582c8;
        case 0x2582ccu: goto label_2582cc;
        case 0x2582d0u: goto label_2582d0;
        case 0x2582d4u: goto label_2582d4;
        case 0x2582d8u: goto label_2582d8;
        case 0x2582dcu: goto label_2582dc;
        case 0x2582e0u: goto label_2582e0;
        case 0x2582e4u: goto label_2582e4;
        case 0x2582e8u: goto label_2582e8;
        case 0x2582ecu: goto label_2582ec;
        case 0x2582f0u: goto label_2582f0;
        case 0x2582f4u: goto label_2582f4;
        case 0x2582f8u: goto label_2582f8;
        case 0x2582fcu: goto label_2582fc;
        case 0x258300u: goto label_258300;
        case 0x258304u: goto label_258304;
        case 0x258308u: goto label_258308;
        case 0x25830cu: goto label_25830c;
        case 0x258310u: goto label_258310;
        case 0x258314u: goto label_258314;
        case 0x258318u: goto label_258318;
        case 0x25831cu: goto label_25831c;
        case 0x258320u: goto label_258320;
        case 0x258324u: goto label_258324;
        case 0x258328u: goto label_258328;
        case 0x25832cu: goto label_25832c;
        case 0x258330u: goto label_258330;
        case 0x258334u: goto label_258334;
        case 0x258338u: goto label_258338;
        case 0x25833cu: goto label_25833c;
        case 0x258340u: goto label_258340;
        case 0x258344u: goto label_258344;
        case 0x258348u: goto label_258348;
        case 0x25834cu: goto label_25834c;
        case 0x258350u: goto label_258350;
        case 0x258354u: goto label_258354;
        case 0x258358u: goto label_258358;
        case 0x25835cu: goto label_25835c;
        case 0x258360u: goto label_258360;
        case 0x258364u: goto label_258364;
        case 0x258368u: goto label_258368;
        case 0x25836cu: goto label_25836c;
        case 0x258370u: goto label_258370;
        case 0x258374u: goto label_258374;
        case 0x258378u: goto label_258378;
        case 0x25837cu: goto label_25837c;
        case 0x258380u: goto label_258380;
        case 0x258384u: goto label_258384;
        case 0x258388u: goto label_258388;
        case 0x25838cu: goto label_25838c;
        case 0x258390u: goto label_258390;
        case 0x258394u: goto label_258394;
        case 0x258398u: goto label_258398;
        case 0x25839cu: goto label_25839c;
        case 0x2583a0u: goto label_2583a0;
        case 0x2583a4u: goto label_2583a4;
        case 0x2583a8u: goto label_2583a8;
        case 0x2583acu: goto label_2583ac;
        case 0x2583b0u: goto label_2583b0;
        case 0x2583b4u: goto label_2583b4;
        case 0x2583b8u: goto label_2583b8;
        case 0x2583bcu: goto label_2583bc;
        case 0x2583c0u: goto label_2583c0;
        case 0x2583c4u: goto label_2583c4;
        case 0x2583c8u: goto label_2583c8;
        case 0x2583ccu: goto label_2583cc;
        case 0x2583d0u: goto label_2583d0;
        case 0x2583d4u: goto label_2583d4;
        case 0x2583d8u: goto label_2583d8;
        case 0x2583dcu: goto label_2583dc;
        case 0x2583e0u: goto label_2583e0;
        case 0x2583e4u: goto label_2583e4;
        case 0x2583e8u: goto label_2583e8;
        case 0x2583ecu: goto label_2583ec;
        case 0x2583f0u: goto label_2583f0;
        case 0x2583f4u: goto label_2583f4;
        case 0x2583f8u: goto label_2583f8;
        case 0x2583fcu: goto label_2583fc;
        case 0x258400u: goto label_258400;
        case 0x258404u: goto label_258404;
        case 0x258408u: goto label_258408;
        case 0x25840cu: goto label_25840c;
        case 0x258410u: goto label_258410;
        case 0x258414u: goto label_258414;
        case 0x258418u: goto label_258418;
        case 0x25841cu: goto label_25841c;
        case 0x258420u: goto label_258420;
        case 0x258424u: goto label_258424;
        case 0x258428u: goto label_258428;
        case 0x25842cu: goto label_25842c;
        case 0x258430u: goto label_258430;
        case 0x258434u: goto label_258434;
        case 0x258438u: goto label_258438;
        case 0x25843cu: goto label_25843c;
        case 0x258440u: goto label_258440;
        case 0x258444u: goto label_258444;
        case 0x258448u: goto label_258448;
        case 0x25844cu: goto label_25844c;
        case 0x258450u: goto label_258450;
        case 0x258454u: goto label_258454;
        case 0x258458u: goto label_258458;
        case 0x25845cu: goto label_25845c;
        case 0x258460u: goto label_258460;
        case 0x258464u: goto label_258464;
        case 0x258468u: goto label_258468;
        case 0x25846cu: goto label_25846c;
        case 0x258470u: goto label_258470;
        case 0x258474u: goto label_258474;
        case 0x258478u: goto label_258478;
        case 0x25847cu: goto label_25847c;
        case 0x258480u: goto label_258480;
        case 0x258484u: goto label_258484;
        case 0x258488u: goto label_258488;
        case 0x25848cu: goto label_25848c;
        case 0x258490u: goto label_258490;
        case 0x258494u: goto label_258494;
        case 0x258498u: goto label_258498;
        case 0x25849cu: goto label_25849c;
        case 0x2584a0u: goto label_2584a0;
        case 0x2584a4u: goto label_2584a4;
        case 0x2584a8u: goto label_2584a8;
        case 0x2584acu: goto label_2584ac;
        case 0x2584b0u: goto label_2584b0;
        case 0x2584b4u: goto label_2584b4;
        case 0x2584b8u: goto label_2584b8;
        case 0x2584bcu: goto label_2584bc;
        case 0x2584c0u: goto label_2584c0;
        case 0x2584c4u: goto label_2584c4;
        case 0x2584c8u: goto label_2584c8;
        case 0x2584ccu: goto label_2584cc;
        case 0x2584d0u: goto label_2584d0;
        case 0x2584d4u: goto label_2584d4;
        case 0x2584d8u: goto label_2584d8;
        case 0x2584dcu: goto label_2584dc;
        case 0x2584e0u: goto label_2584e0;
        case 0x2584e4u: goto label_2584e4;
        case 0x2584e8u: goto label_2584e8;
        case 0x2584ecu: goto label_2584ec;
        case 0x2584f0u: goto label_2584f0;
        case 0x2584f4u: goto label_2584f4;
        default: break;
    }

    ctx->pc = 0x258280u;

label_258280:
    // 0x258280: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x258280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_258284:
    // 0x258284: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x258284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
label_258288:
    // 0x258288: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x258288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_25828c:
    // 0x25828c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x25828cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_258290:
    // 0x258290: 0xffb700b8  sd          $s7, 0xB8($sp)
    ctx->pc = 0x258290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 23));
label_258294:
    // 0x258294: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x258294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_258298:
    // 0x258298: 0x27d40010  addiu       $s4, $fp, 0x10
    ctx->pc = 0x258298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_25829c:
    // 0x25829c: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x25829cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_2582a0:
    // 0x2582a0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2582a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2582a4:
    // 0x2582a4: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x2582a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_2582a8:
    // 0x2582a8: 0x24e500a8  addiu       $a1, $a3, 0xA8
    ctx->pc = 0x2582a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
label_2582ac:
    // 0x2582ac: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x2582acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
label_2582b0:
    // 0x2582b0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2582b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2582b4:
    // 0x2582b4: 0xafc40050  sw          $a0, 0x50($fp)
    ctx->pc = 0x2582b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 4));
label_2582b8:
    // 0x2582b8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2582b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2582bc:
    // 0x2582bc: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x2582bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_2582c0:
    // 0x2582c0: 0x8b600  sll         $s6, $t0, 24
    ctx->pc = 0x2582c0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_2582c4:
    // 0x2582c4: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x2582c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_2582c8:
    // 0x2582c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2582c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2582cc:
    // 0x2582cc: 0xffbf00c8  sd          $ra, 0xC8($sp)
    ctx->pc = 0x2582ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 31));
label_2582d0:
    // 0x2582d0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2582d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2582d4:
    // 0x2582d4: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x2582d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_2582d8:
    // 0x2582d8: 0xc07b692  jal         func_1EDA48
label_2582dc:
    if (ctx->pc == 0x2582DCu) {
        ctx->pc = 0x2582DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582D8u;
        // 0x2582dc: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2582E0u;
        goto label_2582e0;
    }
    ctx->pc = 0x2582D8u;
    SET_GPR_U32(ctx, 31, 0x2582E0u);
    ctx->pc = 0x2582DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2582D8u;
    // 0x2582dc: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x2582D8u, 0x2582E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582E0u;
label_2582e0:
    // 0x2582e0: 0xc07bb68  jal         func_1EEDA0
label_2582e4:
    if (ctx->pc == 0x2582E4u) {
        ctx->pc = 0x2582E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2582E0u;
        // 0x2582e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2582E8u;
        goto label_2582e8;
    }
    ctx->pc = 0x2582E0u;
    SET_GPR_U32(ctx, 31, 0x2582E8u);
    ctx->pc = 0x2582E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2582E0u;
    // 0x2582e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x2582E0u, 0x2582E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2582E8u;
label_2582e8:
    // 0x2582e8: 0x264e000f  addiu       $t6, $s2, 0xF
    ctx->pc = 0x2582e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
label_2582ec:
    // 0x2582ec: 0x8c4d0000  lw          $t5, 0x0($v0)
    ctx->pc = 0x2582ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2582f0:
    // 0x2582f0: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x2582f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_2582f4:
    // 0x2582f4: 0x127840  sll         $t7, $s2, 1
    ctx->pc = 0x2582f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_2582f8:
    // 0x2582f8: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x2582f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
label_2582fc:
    // 0x2582fc: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x2582fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
label_258300:
    // 0x258300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258304:
    // 0x258304: 0x3aee823  subu        $sp, $sp, $t6
    ctx->pc = 0x258304u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
label_258308:
    // 0x258308: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x258308u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_25830c:
    // 0x25830c: 0x8da2002c  lw          $v0, 0x2C($t5)
    ctx->pc = 0x25830cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_258310:
    // 0x258310: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x258310u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_258314:
    // 0x258314: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x258314u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_258318:
    // 0x258318: 0x2323021  addu        $a2, $s1, $s2
    ctx->pc = 0x258318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_25831c:
    // 0x25831c: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x25831cu;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_258320:
    // 0x258320: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_258324:
    // 0x258324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x258324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258328:
    // 0x258328: 0x40f809  jalr        $v0
label_25832c:
    if (ctx->pc == 0x25832Cu) {
        ctx->pc = 0x25832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258328u;
        // 0x25832c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258330u;
        goto label_258330;
    }
    ctx->pc = 0x258328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x258330u);
        ctx->pc = 0x25832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258328u;
        // 0x25832c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258328u, 0x258330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x258330u;
label_258330:
    // 0x258330: 0xc09740c  jal         func_25D030
label_258334:
    if (ctx->pc == 0x258334u) {
        ctx->pc = 0x258334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258330u;
        // 0x258334: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258338u;
        goto label_258338;
    }
    ctx->pc = 0x258330u;
    SET_GPR_U32(ctx, 31, 0x258338u);
    ctx->pc = 0x258334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258330u;
    // 0x258334: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x258330u, 0x258338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258338u;
label_258338:
    // 0x258338: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x258338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25833c:
    // 0x25833c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25833cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258340:
    // 0x258340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x258340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258344:
    // 0x258344: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x258344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_258348:
    // 0x258348: 0x40f809  jalr        $v0
label_25834c:
    if (ctx->pc == 0x25834Cu) {
        ctx->pc = 0x25834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258348u;
        // 0x25834c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258350u;
        goto label_258350;
    }
    ctx->pc = 0x258348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x258350u);
        ctx->pc = 0x25834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258348u;
        // 0x25834c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258348u, 0x258350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x258350u;
label_258350:
    // 0x258350: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x258350u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_258354:
    // 0x258354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x258354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_258358:
    // 0x258358: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x258358u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_25835c:
    // 0x25835c: 0xc07fee6  jal         func_1FFB98
label_258360:
    if (ctx->pc == 0x258360u) {
        ctx->pc = 0x258360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25835Cu;
        // 0x258360: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258364u;
        goto label_258364;
    }
    ctx->pc = 0x25835Cu;
    SET_GPR_U32(ctx, 31, 0x258364u);
    ctx->pc = 0x258360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25835Cu;
    // 0x258360: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x25835Cu, 0x258364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258364u;
label_258364:
    // 0x258364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_258368:
    if (ctx->pc == 0x258368u) {
        ctx->pc = 0x258368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258364u;
        // 0x258368: 0xafc20054  sw          $v0, 0x54($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25836Cu;
        goto label_25836c;
    }
    ctx->pc = 0x258364u;
    {
        const bool branch_taken_0x258364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x258368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258364u;
        // 0x258368: 0xafc20054  sw          $v0, 0x54($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258364) {
            ctx->pc = 0x258384u;
            goto label_258384;
        }
    }
    ctx->pc = 0x25836Cu;
label_25836c:
    // 0x25836c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x25836cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_258370:
    // 0x258370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x258370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_258374:
    // 0x258374: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x258374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_258378:
    // 0x258378: 0x40f809  jalr        $v0
label_25837c:
    if (ctx->pc == 0x25837Cu) {
        ctx->pc = 0x25837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258378u;
        // 0x25837c: 0x8fd00054  lw          $s0, 0x54($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258380u;
        goto label_258380;
    }
    ctx->pc = 0x258378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x258380u);
        ctx->pc = 0x25837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258378u;
        // 0x25837c: 0x8fd00054  lw          $s0, 0x54($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258378u, 0x258380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x258380u;
label_258380:
    // 0x258380: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x258380u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_258384:
    // 0x258384: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_258388:
    // 0x258388: 0xc095410  jal         func_255040
label_25838c:
    if (ctx->pc == 0x25838Cu) {
        ctx->pc = 0x25838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258388u;
        // 0x25838c: 0x27c40020  addiu       $a0, $fp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258390u;
        goto label_258390;
    }
    ctx->pc = 0x258388u;
    SET_GPR_U32(ctx, 31, 0x258390u);
    ctx->pc = 0x25838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258388u;
    // 0x25838c: 0x27c40020  addiu       $a0, $fp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255040u, 0x258388u, 0x258390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258390u;
label_258390:
    // 0x258390: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x258390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258394:
    // 0x258394: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x258394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_258398:
    // 0x258398: 0x11c00028  beqz        $t6, . + 4 + (0x28 << 2)
label_25839c:
    if (ctx->pc == 0x25839Cu) {
        ctx->pc = 0x25839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258398u;
        // 0x25839c: 0x8fcd0054  lw          $t5, 0x54($fp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2583A0u;
        goto label_2583a0;
    }
    ctx->pc = 0x258398u;
    {
        const bool branch_taken_0x258398 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258398u;
        // 0x25839c: 0x8fcd0054  lw          $t5, 0x54($fp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258398) {
            ctx->pc = 0x25843Cu;
            goto label_25843c;
        }
    }
    ctx->pc = 0x2583A0u;
label_2583a0:
    // 0x2583a0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2583a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2583a4:
    // 0x2583a4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2583a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2583a8:
    // 0x2583a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2583a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2583ac:
    // 0x2583ac: 0x1b37023  subu        $t6, $t5, $s3
    ctx->pc = 0x2583acu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
label_2583b0:
    // 0x2583b0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x2583b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_2583b4:
    // 0x2583b4: 0x40f809  jalr        $v0
label_2583b8:
    if (ctx->pc == 0x2583B8u) {
        ctx->pc = 0x2583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583B4u;
        // 0x2583b8: 0x1cd800b  movn        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2583BCu;
        goto label_2583bc;
    }
    ctx->pc = 0x2583B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2583BCu);
        ctx->pc = 0x2583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583B4u;
        // 0x2583b8: 0x1cd800b  movn        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2583B4u, 0x2583BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2583BCu;
label_2583bc:
    // 0x2583bc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x2583bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_2583c0:
    // 0x2583c0: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x2583c0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
label_2583c4:
    // 0x2583c4: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x2583c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 29080)));
label_2583c8:
    // 0x2583c8: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2583c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2583cc:
    // 0x2583cc: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2583ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2583d0:
    // 0x2583d0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2583d0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_2583d4:
    // 0x2583d4: 0x2704821  addu        $t1, $s3, $s0
    ctx->pc = 0x2583d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_2583d8:
    // 0x2583d8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2583d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2583dc:
    // 0x2583dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2583dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2583e0:
    // 0x2583e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2583e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2583e4:
    // 0x2583e4: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x2583e4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_2583e8:
    // 0x2583e8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x2583e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_2583ec:
    // 0x2583ec: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x2583ecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 29080)));
label_2583f0:
    // 0x2583f0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2583f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2583f4:
    // 0x2583f4: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x2583f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2583f8:
    // 0x2583f8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2583f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2583fc:
    // 0x2583fc: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x2583fcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_258400:
    // 0x258400: 0x8fc70020  lw          $a3, 0x20($fp)
    ctx->pc = 0x258400u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258404:
    // 0x258404: 0x8ceffff4  lw          $t7, -0xC($a3)
    ctx->pc = 0x258404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967284)));
label_258408:
    // 0x258408: 0xc097bde  jal         func_25EF78
label_25840c:
    if (ctx->pc == 0x25840Cu) {
        ctx->pc = 0x25840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258408u;
        // 0x25840c: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258410u;
        goto label_258410;
    }
    ctx->pc = 0x258408u;
    SET_GPR_U32(ctx, 31, 0x258410u);
    ctx->pc = 0x25840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258408u;
    // 0x25840c: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EF78u, 0x258408u, 0x258410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258410u;
label_258410:
    // 0x258410: 0x8fcf0054  lw          $t7, 0x54($fp)
    ctx->pc = 0x258410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
label_258414:
    // 0x258414: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_258418:
    if (ctx->pc == 0x258418u) {
        ctx->pc = 0x258418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258414u;
        // 0x258418: 0x5d8823  subu        $s1, $v0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25841Cu;
        goto label_25841c;
    }
    ctx->pc = 0x258414u;
    {
        const bool branch_taken_0x258414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x258418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258414u;
        // 0x258418: 0x5d8823  subu        $s1, $v0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258414) {
            ctx->pc = 0x258434u;
            goto label_258434;
        }
    }
    ctx->pc = 0x25841Cu;
label_25841c:
    // 0x25841c: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x25841cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_258420:
    // 0x258420: 0x8fc50054  lw          $a1, 0x54($fp)
    ctx->pc = 0x258420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
label_258424:
    // 0x258424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x258424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258428:
    // 0x258428: 0xc07ff43  jal         func_1FFD0C
label_25842c:
    if (ctx->pc == 0x25842Cu) {
        ctx->pc = 0x25842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258428u;
        // 0x25842c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258430u;
        goto label_258430;
    }
    ctx->pc = 0x258428u;
    SET_GPR_U32(ctx, 31, 0x258430u);
    ctx->pc = 0x25842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258428u;
    // 0x25842c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x258428u, 0x258430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258430u;
label_258430:
    // 0x258430: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x258430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_258434:
    // 0x258434: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x258434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_258438:
    // 0x258438: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x258438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25843c:
    // 0x25843c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x25843cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_258440:
    // 0x258440: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x258440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_258444:
    // 0x258444: 0x8fc40050  lw          $a0, 0x50($fp)
    ctx->pc = 0x258444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_258448:
    // 0x258448: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x258448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25844c:
    // 0x25844c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x25844cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_258450:
    // 0x258450: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x258450u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_258454:
    // 0x258454: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x258454u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_258458:
    // 0x258458: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x258458u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25845c:
    // 0x25845c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x25845cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_258460:
    // 0x258460: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x258460u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_258464:
    // 0x258464: 0xc0961d2  jal         func_258748
label_258468:
    if (ctx->pc == 0x258468u) {
        ctx->pc = 0x258468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258464u;
        // 0x258468: 0xdfc60030  ld          $a2, 0x30($fp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25846Cu;
        goto label_25846c;
    }
    ctx->pc = 0x258464u;
    SET_GPR_U32(ctx, 31, 0x25846Cu);
    ctx->pc = 0x258468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258464u;
    // 0x258468: 0xdfc60030  ld          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258748u, 0x258464u, 0x25846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25846Cu;
label_25846c:
    // 0x25846c: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x25846cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258470:
    // 0x258470: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x258470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_258474:
    // 0x258474: 0xc093508  jal         func_24D420
label_258478:
    if (ctx->pc == 0x258478u) {
        ctx->pc = 0x258478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258474u;
        // 0x258478: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25847Cu;
        goto label_25847c;
    }
    ctx->pc = 0x258474u;
    SET_GPR_U32(ctx, 31, 0x25847Cu);
    ctx->pc = 0x258478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258474u;
    // 0x258478: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x258474u, 0x25847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25847Cu;
label_25847c:
    // 0x25847c: 0xc07b60a  jal         func_1ED828
label_258480:
    if (ctx->pc == 0x258480u) {
        ctx->pc = 0x258480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25847Cu;
        // 0x258480: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258484u;
        goto label_258484;
    }
    ctx->pc = 0x25847Cu;
    SET_GPR_U32(ctx, 31, 0x258484u);
    ctx->pc = 0x258480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25847Cu;
    // 0x258480: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25847Cu, 0x258484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258484u;
label_258484:
    // 0x258484: 0x8fc20050  lw          $v0, 0x50($fp)
    ctx->pc = 0x258484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_258488:
    // 0x258488: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x258488u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25848c:
    // 0x25848c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x25848cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_258490:
    // 0x258490: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x258490u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_258494:
    // 0x258494: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x258494u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_258498:
    // 0x258498: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x258498u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_25849c:
    // 0x25849c: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x25849cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2584a0:
    // 0x2584a0: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x2584a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_2584a4:
    // 0x2584a4: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x2584a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_2584a8:
    // 0x2584a8: 0xdfb700b8  ld          $s7, 0xB8($sp)
    ctx->pc = 0x2584a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_2584ac:
    // 0x2584ac: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x2584acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_2584b0:
    // 0x2584b0: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    ctx->pc = 0x2584b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_2584b4:
    // 0x2584b4: 0x3e00008  jr          $ra
label_2584b8:
    if (ctx->pc == 0x2584B8u) {
        ctx->pc = 0x2584B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2584B4u;
        // 0x2584b8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2584BCu;
        goto label_2584bc;
    }
    ctx->pc = 0x2584B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2584B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2584B4u;
        // 0x2584b8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2584B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2584BCu;
label_2584bc:
    // 0x2584bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2584bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2584c0:
    // 0x2584c0: 0xc07b60a  jal         func_1ED828
label_2584c4:
    if (ctx->pc == 0x2584C4u) {
        ctx->pc = 0x2584C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2584C0u;
        // 0x2584c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2584C8u;
        goto label_2584c8;
    }
    ctx->pc = 0x2584C0u;
    SET_GPR_U32(ctx, 31, 0x2584C8u);
    ctx->pc = 0x2584C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584C0u;
    // 0x2584c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2584C0u, 0x2584C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584C8u;
label_2584c8:
    // 0x2584c8: 0xc07e820  jal         func_1FA080
label_2584cc:
    if (ctx->pc == 0x2584CCu) {
        ctx->pc = 0x2584CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2584C8u;
        // 0x2584cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2584D0u;
        goto label_2584d0;
    }
    ctx->pc = 0x2584C8u;
    SET_GPR_U32(ctx, 31, 0x2584D0u);
    ctx->pc = 0x2584CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584C8u;
    // 0x2584cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2584C8u, 0x2584D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584D0u;
label_2584d0:
    // 0x2584d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2584d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2584d4:
    // 0x2584d4: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x2584d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2584d8:
    // 0x2584d8: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x2584d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_2584dc:
    // 0x2584dc: 0xc093508  jal         func_24D420
label_2584e0:
    if (ctx->pc == 0x2584E0u) {
        ctx->pc = 0x2584E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2584DCu;
        // 0x2584e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2584E4u;
        goto label_2584e4;
    }
    ctx->pc = 0x2584DCu;
    SET_GPR_U32(ctx, 31, 0x2584E4u);
    ctx->pc = 0x2584E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2584DCu;
    // 0x2584e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2584DCu, 0x2584E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584E4u;
label_2584e4:
    // 0x2584e4: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_2584e8:
    if (ctx->pc == 0x2584E8u) {
        ctx->pc = 0x2584ECu;
        goto label_2584ec;
    }
    ctx->pc = 0x2584E4u;
    {
        const bool branch_taken_0x2584e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2584e4) {
            ctx->pc = 0x2584C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2584c0;
        }
    }
    ctx->pc = 0x2584ECu;
label_2584ec:
    // 0x2584ec: 0xc07ae84  jal         func_1EBA10
label_2584f0:
    if (ctx->pc == 0x2584F0u) {
        ctx->pc = 0x2584F4u;
        goto label_2584f4;
    }
    ctx->pc = 0x2584ECu;
    SET_GPR_U32(ctx, 31, 0x2584F4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2584ECu, 0x2584F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584F4u;
label_2584f4:
    // 0x2584f4: 0x0  nop
    ctx->pc = 0x2584f4u;
    // NOP
    ctx->pc = 0x2584f8u;
}
