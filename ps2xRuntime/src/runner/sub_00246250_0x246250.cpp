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

// Function: sub_00246250
// Address: 0x246250 - 0x2464b0
void sub_00246250_0x246250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246250_0x246250");
#endif

    switch (ctx->pc) {
        case 0x246250u: goto label_246250;
        case 0x246254u: goto label_246254;
        case 0x246258u: goto label_246258;
        case 0x24625cu: goto label_24625c;
        case 0x246260u: goto label_246260;
        case 0x246264u: goto label_246264;
        case 0x246268u: goto label_246268;
        case 0x24626cu: goto label_24626c;
        case 0x246270u: goto label_246270;
        case 0x246274u: goto label_246274;
        case 0x246278u: goto label_246278;
        case 0x24627cu: goto label_24627c;
        case 0x246280u: goto label_246280;
        case 0x246284u: goto label_246284;
        case 0x246288u: goto label_246288;
        case 0x24628cu: goto label_24628c;
        case 0x246290u: goto label_246290;
        case 0x246294u: goto label_246294;
        case 0x246298u: goto label_246298;
        case 0x24629cu: goto label_24629c;
        case 0x2462a0u: goto label_2462a0;
        case 0x2462a4u: goto label_2462a4;
        case 0x2462a8u: goto label_2462a8;
        case 0x2462acu: goto label_2462ac;
        case 0x2462b0u: goto label_2462b0;
        case 0x2462b4u: goto label_2462b4;
        case 0x2462b8u: goto label_2462b8;
        case 0x2462bcu: goto label_2462bc;
        case 0x2462c0u: goto label_2462c0;
        case 0x2462c4u: goto label_2462c4;
        case 0x2462c8u: goto label_2462c8;
        case 0x2462ccu: goto label_2462cc;
        case 0x2462d0u: goto label_2462d0;
        case 0x2462d4u: goto label_2462d4;
        case 0x2462d8u: goto label_2462d8;
        case 0x2462dcu: goto label_2462dc;
        case 0x2462e0u: goto label_2462e0;
        case 0x2462e4u: goto label_2462e4;
        case 0x2462e8u: goto label_2462e8;
        case 0x2462ecu: goto label_2462ec;
        case 0x2462f0u: goto label_2462f0;
        case 0x2462f4u: goto label_2462f4;
        case 0x2462f8u: goto label_2462f8;
        case 0x2462fcu: goto label_2462fc;
        case 0x246300u: goto label_246300;
        case 0x246304u: goto label_246304;
        case 0x246308u: goto label_246308;
        case 0x24630cu: goto label_24630c;
        case 0x246310u: goto label_246310;
        case 0x246314u: goto label_246314;
        case 0x246318u: goto label_246318;
        case 0x24631cu: goto label_24631c;
        case 0x246320u: goto label_246320;
        case 0x246324u: goto label_246324;
        case 0x246328u: goto label_246328;
        case 0x24632cu: goto label_24632c;
        case 0x246330u: goto label_246330;
        case 0x246334u: goto label_246334;
        case 0x246338u: goto label_246338;
        case 0x24633cu: goto label_24633c;
        case 0x246340u: goto label_246340;
        case 0x246344u: goto label_246344;
        case 0x246348u: goto label_246348;
        case 0x24634cu: goto label_24634c;
        case 0x246350u: goto label_246350;
        case 0x246354u: goto label_246354;
        case 0x246358u: goto label_246358;
        case 0x24635cu: goto label_24635c;
        case 0x246360u: goto label_246360;
        case 0x246364u: goto label_246364;
        case 0x246368u: goto label_246368;
        case 0x24636cu: goto label_24636c;
        case 0x246370u: goto label_246370;
        case 0x246374u: goto label_246374;
        case 0x246378u: goto label_246378;
        case 0x24637cu: goto label_24637c;
        case 0x246380u: goto label_246380;
        case 0x246384u: goto label_246384;
        case 0x246388u: goto label_246388;
        case 0x24638cu: goto label_24638c;
        case 0x246390u: goto label_246390;
        case 0x246394u: goto label_246394;
        case 0x246398u: goto label_246398;
        case 0x24639cu: goto label_24639c;
        case 0x2463a0u: goto label_2463a0;
        case 0x2463a4u: goto label_2463a4;
        case 0x2463a8u: goto label_2463a8;
        case 0x2463acu: goto label_2463ac;
        case 0x2463b0u: goto label_2463b0;
        case 0x2463b4u: goto label_2463b4;
        case 0x2463b8u: goto label_2463b8;
        case 0x2463bcu: goto label_2463bc;
        case 0x2463c0u: goto label_2463c0;
        case 0x2463c4u: goto label_2463c4;
        case 0x2463c8u: goto label_2463c8;
        case 0x2463ccu: goto label_2463cc;
        case 0x2463d0u: goto label_2463d0;
        case 0x2463d4u: goto label_2463d4;
        case 0x2463d8u: goto label_2463d8;
        case 0x2463dcu: goto label_2463dc;
        case 0x2463e0u: goto label_2463e0;
        case 0x2463e4u: goto label_2463e4;
        case 0x2463e8u: goto label_2463e8;
        case 0x2463ecu: goto label_2463ec;
        case 0x2463f0u: goto label_2463f0;
        case 0x2463f4u: goto label_2463f4;
        case 0x2463f8u: goto label_2463f8;
        case 0x2463fcu: goto label_2463fc;
        case 0x246400u: goto label_246400;
        case 0x246404u: goto label_246404;
        case 0x246408u: goto label_246408;
        case 0x24640cu: goto label_24640c;
        case 0x246410u: goto label_246410;
        case 0x246414u: goto label_246414;
        case 0x246418u: goto label_246418;
        case 0x24641cu: goto label_24641c;
        case 0x246420u: goto label_246420;
        case 0x246424u: goto label_246424;
        case 0x246428u: goto label_246428;
        case 0x24642cu: goto label_24642c;
        case 0x246430u: goto label_246430;
        case 0x246434u: goto label_246434;
        case 0x246438u: goto label_246438;
        case 0x24643cu: goto label_24643c;
        case 0x246440u: goto label_246440;
        case 0x246444u: goto label_246444;
        case 0x246448u: goto label_246448;
        case 0x24644cu: goto label_24644c;
        case 0x246450u: goto label_246450;
        case 0x246454u: goto label_246454;
        case 0x246458u: goto label_246458;
        case 0x24645cu: goto label_24645c;
        case 0x246460u: goto label_246460;
        case 0x246464u: goto label_246464;
        case 0x246468u: goto label_246468;
        case 0x24646cu: goto label_24646c;
        case 0x246470u: goto label_246470;
        case 0x246474u: goto label_246474;
        case 0x246478u: goto label_246478;
        case 0x24647cu: goto label_24647c;
        case 0x246480u: goto label_246480;
        case 0x246484u: goto label_246484;
        case 0x246488u: goto label_246488;
        case 0x24648cu: goto label_24648c;
        case 0x246490u: goto label_246490;
        case 0x246494u: goto label_246494;
        case 0x246498u: goto label_246498;
        case 0x24649cu: goto label_24649c;
        case 0x2464a0u: goto label_2464a0;
        case 0x2464a4u: goto label_2464a4;
        case 0x2464a8u: goto label_2464a8;
        case 0x2464acu: goto label_2464ac;
        default: break;
    }

    ctx->pc = 0x246250u;

label_246250:
    // 0x246250: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x246250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_246254:
    // 0x246254: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x246254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_246258:
    // 0x246258: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x246258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_24625c:
    // 0x24625c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x24625cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_246260:
    // 0x246260: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x246260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246264:
    // 0x246264: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x246264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_246268:
    // 0x246268: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x246268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_24626c:
    // 0x24626c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x24626cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_246270:
    // 0x246270: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x246270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_246274:
    // 0x246274: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x246274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_246278:
    // 0x246278: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_24627c:
    // 0x24627c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24627cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246280:
    // 0x246280: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246284:
    // 0x246284: 0x40f809  jalr        $v0
label_246288:
    if (ctx->pc == 0x246288u) {
        ctx->pc = 0x246288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246284u;
        // 0x246288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24628Cu;
        goto label_24628c;
    }
    ctx->pc = 0x246284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24628Cu);
        ctx->pc = 0x246288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246284u;
        // 0x246288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246284u, 0x24628Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24628Cu;
label_24628c:
    // 0x24628c: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x24628cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_246290:
    // 0x246290: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x246290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246294:
    // 0x246294: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x246294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246298:
    // 0x246298: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24629c:
    // 0x24629c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x24629cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_2462a0:
    // 0x2462a0: 0x40f809  jalr        $v0
label_2462a4:
    if (ctx->pc == 0x2462A4u) {
        ctx->pc = 0x2462A8u;
        goto label_2462a8;
    }
    ctx->pc = 0x2462A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2462A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2462A0u, 0x2462A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2462A8u;
label_2462a8:
    // 0x2462a8: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
label_2462ac:
    if (ctx->pc == 0x2462ACu) {
        ctx->pc = 0x2462ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462A8u;
        // 0x2462ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462B0u;
        goto label_2462b0;
    }
    ctx->pc = 0x2462A8u;
    {
        const bool branch_taken_0x2462a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2462ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462A8u;
        // 0x2462ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2462a8) {
            ctx->pc = 0x2463F4u;
            goto label_2463f4;
        }
    }
    ctx->pc = 0x2462B0u;
label_2462b0:
    // 0x2462b0: 0x12620044  beq         $s3, $v0, . + 4 + (0x44 << 2)
label_2462b4:
    if (ctx->pc == 0x2462B4u) {
        ctx->pc = 0x2462B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462B0u;
        // 0x2462b4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462B8u;
        goto label_2462b8;
    }
    ctx->pc = 0x2462B0u;
    {
        const bool branch_taken_0x2462b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2462B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462B0u;
        // 0x2462b4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2462b0) {
            ctx->pc = 0x2463C4u;
            goto label_2463c4;
        }
    }
    ctx->pc = 0x2462B8u;
label_2462b8:
    // 0x2462b8: 0x8e6e0014  lw          $t6, 0x14($s3)
    ctx->pc = 0x2462b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_2462bc:
    // 0x2462bc: 0x11c00041  beqz        $t6, . + 4 + (0x41 << 2)
label_2462c0:
    if (ctx->pc == 0x2462C0u) {
        ctx->pc = 0x2462C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462BCu;
        // 0x2462c0: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462C4u;
        goto label_2462c4;
    }
    ctx->pc = 0x2462BCu;
    {
        const bool branch_taken_0x2462bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2462C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462BCu;
        // 0x2462c0: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2462bc) {
            ctx->pc = 0x2463C4u;
            goto label_2463c4;
        }
    }
    ctx->pc = 0x2462C4u;
label_2462c4:
    // 0x2462c4: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x2462c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2462c8:
    // 0x2462c8: 0x55cf003f  bnel        $t6, $t7, . + 4 + (0x3F << 2)
label_2462cc:
    if (ctx->pc == 0x2462CCu) {
        ctx->pc = 0x2462CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462C8u;
        // 0x2462cc: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462D0u;
        goto label_2462d0;
    }
    ctx->pc = 0x2462C8u;
    {
        const bool branch_taken_0x2462c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x2462c8) {
            ctx->pc = 0x2462CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2462C8u;
            // 0x2462cc: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2463C8u;
            goto label_2463c8;
        }
    }
    ctx->pc = 0x2462D0u;
label_2462d0:
    // 0x2462d0: 0x24840154  addiu       $a0, $a0, 0x154
    ctx->pc = 0x2462d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
label_2462d4:
    // 0x2462d4: 0xc08f20a  jal         func_23C828
label_2462d8:
    if (ctx->pc == 0x2462D8u) {
        ctx->pc = 0x2462D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462D4u;
        // 0x2462d8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462DCu;
        goto label_2462dc;
    }
    ctx->pc = 0x2462D4u;
    SET_GPR_U32(ctx, 31, 0x2462DCu);
    ctx->pc = 0x2462D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462D4u;
    // 0x2462d8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x2462D4u, 0x2462DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2462DCu;
label_2462dc:
    // 0x2462dc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2462dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2462e0:
    // 0x2462e0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2462e4:
    if (ctx->pc == 0x2462E4u) {
        ctx->pc = 0x2462E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462E0u;
        // 0x2462e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2462E8u;
        goto label_2462e8;
    }
    ctx->pc = 0x2462E0u;
    {
        const bool branch_taken_0x2462e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2462E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462E0u;
        // 0x2462e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2462e0) {
            ctx->pc = 0x246304u;
            goto label_246304;
        }
    }
    ctx->pc = 0x2462E8u;
label_2462e8:
    // 0x2462e8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2462e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_2462ec:
    // 0x2462ec: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x2462ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_2462f0:
    // 0x2462f0: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x2462f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_2462f4:
    // 0x2462f4: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x2462f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_2462f8:
    // 0x2462f8: 0xc07b2c6  jal         func_1ECB18
label_2462fc:
    if (ctx->pc == 0x2462FCu) {
        ctx->pc = 0x2462FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2462F8u;
        // 0x2462fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246300u;
        goto label_246300;
    }
    ctx->pc = 0x2462F8u;
    SET_GPR_U32(ctx, 31, 0x246300u);
    ctx->pc = 0x2462FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2462F8u;
    // 0x2462fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2462F8u, 0x246300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246300u;
label_246300:
    // 0x246300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246304:
    // 0x246304: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x246304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_246308:
    // 0x246308: 0xafb30024  sw          $s3, 0x24($sp)
    ctx->pc = 0x246308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 19));
label_24630c:
    // 0x24630c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24630cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_246310:
    // 0x246310: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x246310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_246314:
    // 0x246314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x246314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246318:
    // 0x246318: 0xc08d3a6  jal         func_234E98
label_24631c:
    if (ctx->pc == 0x24631Cu) {
        ctx->pc = 0x24631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246318u;
        // 0x24631c: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246320u;
        goto label_246320;
    }
    ctx->pc = 0x246318u;
    SET_GPR_U32(ctx, 31, 0x246320u);
    ctx->pc = 0x24631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246318u;
    // 0x24631c: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E98u, 0x246318u, 0x246320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246320u;
label_246320:
    // 0x246320: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x246320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_246324:
    // 0x246324: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x246324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_246328:
    // 0x246328: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
label_24632c:
    if (ctx->pc == 0x24632Cu) {
        ctx->pc = 0x24632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246328u;
        // 0x24632c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246330u;
        goto label_246330;
    }
    ctx->pc = 0x246328u;
    {
        const bool branch_taken_0x246328 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x24632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246328u;
        // 0x24632c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246328) {
            ctx->pc = 0x246334u;
            goto label_246334;
        }
    }
    ctx->pc = 0x246330u;
label_246330:
    // 0x246330: 0x8dd60014  lw          $s6, 0x14($t6)
    ctx->pc = 0x246330u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_246334:
    // 0x246334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246338:
    // 0x246338: 0xc092456  jal         func_249158
label_24633c:
    if (ctx->pc == 0x24633Cu) {
        ctx->pc = 0x24633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246338u;
        // 0x24633c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246340u;
        goto label_246340;
    }
    ctx->pc = 0x246338u;
    SET_GPR_U32(ctx, 31, 0x246340u);
    ctx->pc = 0x24633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246338u;
    // 0x24633c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249158u, 0x246338u, 0x246340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246340u;
label_246340:
    // 0x246340: 0x6c00020  bltz        $s6, . + 4 + (0x20 << 2)
label_246344:
    if (ctx->pc == 0x246344u) {
        ctx->pc = 0x246344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246340u;
        // 0x246344: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246348u;
        goto label_246348;
    }
    ctx->pc = 0x246340u;
    {
        const bool branch_taken_0x246340 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x246344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246340u;
        // 0x246344: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246340) {
            ctx->pc = 0x2463C4u;
            goto label_2463c4;
        }
    }
    ctx->pc = 0x246348u;
label_246348:
    // 0x246348: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
label_24634c:
    if (ctx->pc == 0x24634Cu) {
        ctx->pc = 0x24634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246348u;
        // 0x24634c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246350u;
        goto label_246350;
    }
    ctx->pc = 0x246348u;
    {
        const bool branch_taken_0x246348 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x24634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246348u;
        // 0x24634c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246348) {
            ctx->pc = 0x2463C4u;
            goto label_2463c4;
        }
    }
    ctx->pc = 0x246350u;
label_246350:
    // 0x246350: 0xc092196  jal         func_248658
label_246354:
    if (ctx->pc == 0x246354u) {
        ctx->pc = 0x246354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246350u;
        // 0x246354: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246358u;
        goto label_246358;
    }
    ctx->pc = 0x246350u;
    SET_GPR_U32(ctx, 31, 0x246358u);
    ctx->pc = 0x246354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246350u;
    // 0x246354: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248658u, 0x246350u, 0x246358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246358u;
label_246358:
    // 0x246358: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x246358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_24635c:
    // 0x24635c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24635cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246360:
    // 0x246360: 0xc092196  jal         func_248658
label_246364:
    if (ctx->pc == 0x246364u) {
        ctx->pc = 0x246364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246360u;
        // 0x246364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246368u;
        goto label_246368;
    }
    ctx->pc = 0x246360u;
    SET_GPR_U32(ctx, 31, 0x246368u);
    ctx->pc = 0x246364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246360u;
    // 0x246364: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248658u, 0x246360u, 0x246368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246368u;
label_246368:
    // 0x246368: 0x2631003c  addiu       $s1, $s1, 0x3C
    ctx->pc = 0x246368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_24636c:
    // 0x24636c: 0xafb3002c  sw          $s3, 0x2C($sp)
    ctx->pc = 0x24636cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 19));
label_246370:
    // 0x246370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246374:
    // 0x246374: 0xafb50028  sw          $s5, 0x28($sp)
    ctx->pc = 0x246374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 21));
label_246378:
    // 0x246378: 0xc08f286  jal         func_23CA18
label_24637c:
    if (ctx->pc == 0x24637Cu) {
        ctx->pc = 0x24637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246378u;
        // 0x24637c: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246380u;
        goto label_246380;
    }
    ctx->pc = 0x246378u;
    SET_GPR_U32(ctx, 31, 0x246380u);
    ctx->pc = 0x24637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246378u;
    // 0x24637c: 0x27a50028  addiu       $a1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x246378u, 0x246380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246380u;
label_246380:
    // 0x246380: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x246380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_246384:
    // 0x246384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246388:
    // 0x246388: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x246388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_24638c:
    // 0x24638c: 0xc092312  jal         func_248C48
label_246390:
    if (ctx->pc == 0x246390u) {
        ctx->pc = 0x246390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24638Cu;
        // 0x246390: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246394u;
        goto label_246394;
    }
    ctx->pc = 0x24638Cu;
    SET_GPR_U32(ctx, 31, 0x246394u);
    ctx->pc = 0x246390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24638Cu;
    // 0x246390: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248C48u, 0x24638Cu, 0x246394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246394u;
label_246394:
    // 0x246394: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x246394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
label_246398:
    // 0x246398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24639c:
    // 0x24639c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x24639cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2463a0:
    // 0x2463a0: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x2463a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
label_2463a4:
    // 0x2463a4: 0xc08f286  jal         func_23CA18
label_2463a8:
    if (ctx->pc == 0x2463A8u) {
        ctx->pc = 0x2463A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463A4u;
        // 0x2463a8: 0xafb60030  sw          $s6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2463ACu;
        goto label_2463ac;
    }
    ctx->pc = 0x2463A4u;
    SET_GPR_U32(ctx, 31, 0x2463ACu);
    ctx->pc = 0x2463A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463A4u;
    // 0x2463a8: 0xafb60030  sw          $s6, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x2463A4u, 0x2463ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463ACu;
label_2463ac:
    // 0x2463ac: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x2463acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2463b0:
    // 0x2463b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2463b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2463b4:
    // 0x2463b4: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x2463b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_2463b8:
    // 0x2463b8: 0xc092312  jal         func_248C48
label_2463bc:
    if (ctx->pc == 0x2463BCu) {
        ctx->pc = 0x2463BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463B8u;
        // 0x2463bc: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2463C0u;
        goto label_2463c0;
    }
    ctx->pc = 0x2463B8u;
    SET_GPR_U32(ctx, 31, 0x2463C0u);
    ctx->pc = 0x2463BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463B8u;
    // 0x2463bc: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248C48u, 0x2463B8u, 0x2463C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463C0u;
label_2463c0:
    // 0x2463c0: 0xac560000  sw          $s6, 0x0($v0)
    ctx->pc = 0x2463c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
label_2463c4:
    // 0x2463c4: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2463c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_2463c8:
    // 0x2463c8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2463c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2463cc:
    // 0x2463cc: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2463ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2463d0:
    // 0x2463d0: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2463d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2463d4:
    // 0x2463d4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2463d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2463d8:
    // 0x2463d8: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x2463d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2463dc:
    // 0x2463dc: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x2463dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2463e0:
    // 0x2463e0: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x2463e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2463e4:
    // 0x2463e4: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x2463e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2463e8:
    // 0x2463e8: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2463e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2463ec:
    // 0x2463ec: 0x3e00008  jr          $ra
label_2463f0:
    if (ctx->pc == 0x2463F0u) {
        ctx->pc = 0x2463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463ECu;
        // 0x2463f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2463F4u;
        goto label_2463f4;
    }
    ctx->pc = 0x2463ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2463F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463ECu;
        // 0x2463f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2463ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2463F4u;
label_2463f4:
    // 0x2463f4: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x2463f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2463f8:
    // 0x2463f8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2463f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2463fc:
    // 0x2463fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2463fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246400:
    // 0x246400: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x246400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_246404:
    // 0x246404: 0x40f809  jalr        $v0
label_246408:
    if (ctx->pc == 0x246408u) {
        ctx->pc = 0x246408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246404u;
        // 0x246408: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24640Cu;
        goto label_24640c;
    }
    ctx->pc = 0x246404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24640Cu);
        ctx->pc = 0x246408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246404u;
        // 0x246408: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246404u, 0x24640Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24640Cu;
label_24640c:
    // 0x24640c: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x24640cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_246410:
    // 0x246410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246414:
    // 0x246414: 0x11e0ffeb  beqz        $t7, . + 4 + (-0x15 << 2)
label_246418:
    if (ctx->pc == 0x246418u) {
        ctx->pc = 0x246418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246414u;
        // 0x246418: 0xafaf0038  sw          $t7, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24641Cu;
        goto label_24641c;
    }
    ctx->pc = 0x246414u;
    {
        const bool branch_taken_0x246414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x246418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246414u;
        // 0x246418: 0xafaf0038  sw          $t7, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246414) {
            ctx->pc = 0x2463C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2463c4;
        }
    }
    ctx->pc = 0x24641Cu;
label_24641c:
    // 0x24641c: 0x26040154  addiu       $a0, $s0, 0x154
    ctx->pc = 0x24641cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
label_246420:
    // 0x246420: 0xc08f20a  jal         func_23C828
label_246424:
    if (ctx->pc == 0x246424u) {
        ctx->pc = 0x246424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246420u;
        // 0x246424: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246428u;
        goto label_246428;
    }
    ctx->pc = 0x246420u;
    SET_GPR_U32(ctx, 31, 0x246428u);
    ctx->pc = 0x246424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246420u;
    // 0x246424: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x246420u, 0x246428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246428u;
label_246428:
    // 0x246428: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x246428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_24642c:
    // 0x24642c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_246430:
    if (ctx->pc == 0x246430u) {
        ctx->pc = 0x246430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24642Cu;
        // 0x246430: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246434u;
        goto label_246434;
    }
    ctx->pc = 0x24642Cu;
    {
        const bool branch_taken_0x24642c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x246430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24642Cu;
        // 0x246430: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24642c) {
            ctx->pc = 0x246450u;
            goto label_246450;
        }
    }
    ctx->pc = 0x246434u;
label_246434:
    // 0x246434: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x246434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_246438:
    // 0x246438: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x246438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_24643c:
    // 0x24643c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x24643cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_246440:
    // 0x246440: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x246440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_246444:
    // 0x246444: 0xc07b2c6  jal         func_1ECB18
label_246448:
    if (ctx->pc == 0x246448u) {
        ctx->pc = 0x246448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246444u;
        // 0x246448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24644Cu;
        goto label_24644c;
    }
    ctx->pc = 0x246444u;
    SET_GPR_U32(ctx, 31, 0x24644Cu);
    ctx->pc = 0x246448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246444u;
    // 0x246448: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x246444u, 0x24644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24644Cu;
label_24644c:
    // 0x24644c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24644cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246450:
    // 0x246450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246454:
    // 0x246454: 0xc0922fe  jal         func_248BF8
label_246458:
    if (ctx->pc == 0x246458u) {
        ctx->pc = 0x246458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246454u;
        // 0x246458: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24645Cu;
        goto label_24645c;
    }
    ctx->pc = 0x246454u;
    SET_GPR_U32(ctx, 31, 0x24645Cu);
    ctx->pc = 0x246458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246454u;
    // 0x246458: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248BF8u, 0x246454u, 0x24645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24645Cu;
label_24645c:
    // 0x24645c: 0x5053ffda  beql        $v0, $s3, . + 4 + (-0x26 << 2)
label_246460:
    if (ctx->pc == 0x246460u) {
        ctx->pc = 0x246460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24645Cu;
        // 0x246460: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246464u;
        goto label_246464;
    }
    ctx->pc = 0x24645Cu;
    {
        const bool branch_taken_0x24645c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x24645c) {
            ctx->pc = 0x246460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24645Cu;
            // 0x246460: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2463C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2463c8;
        }
    }
    ctx->pc = 0x246464u;
label_246464:
    // 0x246464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_246468:
    if (ctx->pc == 0x246468u) {
        ctx->pc = 0x246468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246464u;
        // 0x246468: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24646Cu;
        goto label_24646c;
    }
    ctx->pc = 0x246464u;
    {
        const bool branch_taken_0x246464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246464u;
        // 0x246468: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246464) {
            ctx->pc = 0x246474u;
            goto label_246474;
        }
    }
    ctx->pc = 0x24646Cu;
label_24646c:
    // 0x24646c: 0xc05baba  jal         func_16EAE8
label_246470:
    if (ctx->pc == 0x246470u) {
        ctx->pc = 0x246470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24646Cu;
        // 0x246470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246474u;
        goto label_246474;
    }
    ctx->pc = 0x24646Cu;
    SET_GPR_U32(ctx, 31, 0x246474u);
    ctx->pc = 0x246470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24646Cu;
    // 0x246470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x24646Cu, 0x246474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246474u;
label_246474:
    // 0x246474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246478:
    // 0x246478: 0xc092196  jal         func_248658
label_24647c:
    if (ctx->pc == 0x24647Cu) {
        ctx->pc = 0x24647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246478u;
        // 0x24647c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246480u;
        goto label_246480;
    }
    ctx->pc = 0x246478u;
    SET_GPR_U32(ctx, 31, 0x246480u);
    ctx->pc = 0x24647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246478u;
    // 0x24647c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248658u, 0x246478u, 0x246480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246480u;
label_246480:
    // 0x246480: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x246480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
label_246484:
    // 0x246484: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x246484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_246488:
    // 0x246488: 0xafb1003c  sw          $s1, 0x3C($sp)
    ctx->pc = 0x246488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 17));
label_24648c:
    // 0x24648c: 0xc08f286  jal         func_23CA18
label_246490:
    if (ctx->pc == 0x246490u) {
        ctx->pc = 0x246490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24648Cu;
        // 0x246490: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246494u;
        goto label_246494;
    }
    ctx->pc = 0x24648Cu;
    SET_GPR_U32(ctx, 31, 0x246494u);
    ctx->pc = 0x246490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24648Cu;
    // 0x246490: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x24648Cu, 0x246494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246494u;
label_246494:
    // 0x246494: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x246494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_246498:
    // 0x246498: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x246498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_24649c:
    // 0x24649c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x24649cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2464a0:
    // 0x2464a0: 0xc092312  jal         func_248C48
label_2464a4:
    if (ctx->pc == 0x2464A4u) {
        ctx->pc = 0x2464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2464A0u;
        // 0x2464a4: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2464A8u;
        goto label_2464a8;
    }
    ctx->pc = 0x2464A0u;
    SET_GPR_U32(ctx, 31, 0x2464A8u);
    ctx->pc = 0x2464A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464A0u;
    // 0x2464a4: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248C48u, 0x2464A0u, 0x2464A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464A8u;
label_2464a8:
    // 0x2464a8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_2464ac:
    if (ctx->pc == 0x2464ACu) {
        ctx->pc = 0x2464ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2464A8u;
        // 0x2464ac: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2464B0u;
        goto label_fallthrough_0x2464a8;
    }
    ctx->pc = 0x2464A8u;
    {
        const bool branch_taken_0x2464a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2464ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2464A8u;
        // 0x2464ac: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2464a8) {
            ctx->pc = 0x2463C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2463c4;
        }
    }
label_fallthrough_0x2464a8:
    ctx->pc = 0x2464B0u;
}
