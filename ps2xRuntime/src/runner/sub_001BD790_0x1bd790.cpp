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

// Function: sub_001BD790
// Address: 0x1bd790 - 0x1bda58
void sub_001BD790_0x1bd790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD790_0x1bd790");
#endif

    switch (ctx->pc) {
        case 0x1bd790u: goto label_1bd790;
        case 0x1bd794u: goto label_1bd794;
        case 0x1bd798u: goto label_1bd798;
        case 0x1bd79cu: goto label_1bd79c;
        case 0x1bd7a0u: goto label_1bd7a0;
        case 0x1bd7a4u: goto label_1bd7a4;
        case 0x1bd7a8u: goto label_1bd7a8;
        case 0x1bd7acu: goto label_1bd7ac;
        case 0x1bd7b0u: goto label_1bd7b0;
        case 0x1bd7b4u: goto label_1bd7b4;
        case 0x1bd7b8u: goto label_1bd7b8;
        case 0x1bd7bcu: goto label_1bd7bc;
        case 0x1bd7c0u: goto label_1bd7c0;
        case 0x1bd7c4u: goto label_1bd7c4;
        case 0x1bd7c8u: goto label_1bd7c8;
        case 0x1bd7ccu: goto label_1bd7cc;
        case 0x1bd7d0u: goto label_1bd7d0;
        case 0x1bd7d4u: goto label_1bd7d4;
        case 0x1bd7d8u: goto label_1bd7d8;
        case 0x1bd7dcu: goto label_1bd7dc;
        case 0x1bd7e0u: goto label_1bd7e0;
        case 0x1bd7e4u: goto label_1bd7e4;
        case 0x1bd7e8u: goto label_1bd7e8;
        case 0x1bd7ecu: goto label_1bd7ec;
        case 0x1bd7f0u: goto label_1bd7f0;
        case 0x1bd7f4u: goto label_1bd7f4;
        case 0x1bd7f8u: goto label_1bd7f8;
        case 0x1bd7fcu: goto label_1bd7fc;
        case 0x1bd800u: goto label_1bd800;
        case 0x1bd804u: goto label_1bd804;
        case 0x1bd808u: goto label_1bd808;
        case 0x1bd80cu: goto label_1bd80c;
        case 0x1bd810u: goto label_1bd810;
        case 0x1bd814u: goto label_1bd814;
        case 0x1bd818u: goto label_1bd818;
        case 0x1bd81cu: goto label_1bd81c;
        case 0x1bd820u: goto label_1bd820;
        case 0x1bd824u: goto label_1bd824;
        case 0x1bd828u: goto label_1bd828;
        case 0x1bd82cu: goto label_1bd82c;
        case 0x1bd830u: goto label_1bd830;
        case 0x1bd834u: goto label_1bd834;
        case 0x1bd838u: goto label_1bd838;
        case 0x1bd83cu: goto label_1bd83c;
        case 0x1bd840u: goto label_1bd840;
        case 0x1bd844u: goto label_1bd844;
        case 0x1bd848u: goto label_1bd848;
        case 0x1bd84cu: goto label_1bd84c;
        case 0x1bd850u: goto label_1bd850;
        case 0x1bd854u: goto label_1bd854;
        case 0x1bd858u: goto label_1bd858;
        case 0x1bd85cu: goto label_1bd85c;
        case 0x1bd860u: goto label_1bd860;
        case 0x1bd864u: goto label_1bd864;
        case 0x1bd868u: goto label_1bd868;
        case 0x1bd86cu: goto label_1bd86c;
        case 0x1bd870u: goto label_1bd870;
        case 0x1bd874u: goto label_1bd874;
        case 0x1bd878u: goto label_1bd878;
        case 0x1bd87cu: goto label_1bd87c;
        case 0x1bd880u: goto label_1bd880;
        case 0x1bd884u: goto label_1bd884;
        case 0x1bd888u: goto label_1bd888;
        case 0x1bd88cu: goto label_1bd88c;
        case 0x1bd890u: goto label_1bd890;
        case 0x1bd894u: goto label_1bd894;
        case 0x1bd898u: goto label_1bd898;
        case 0x1bd89cu: goto label_1bd89c;
        case 0x1bd8a0u: goto label_1bd8a0;
        case 0x1bd8a4u: goto label_1bd8a4;
        case 0x1bd8a8u: goto label_1bd8a8;
        case 0x1bd8acu: goto label_1bd8ac;
        case 0x1bd8b0u: goto label_1bd8b0;
        case 0x1bd8b4u: goto label_1bd8b4;
        case 0x1bd8b8u: goto label_1bd8b8;
        case 0x1bd8bcu: goto label_1bd8bc;
        case 0x1bd8c0u: goto label_1bd8c0;
        case 0x1bd8c4u: goto label_1bd8c4;
        case 0x1bd8c8u: goto label_1bd8c8;
        case 0x1bd8ccu: goto label_1bd8cc;
        case 0x1bd8d0u: goto label_1bd8d0;
        case 0x1bd8d4u: goto label_1bd8d4;
        case 0x1bd8d8u: goto label_1bd8d8;
        case 0x1bd8dcu: goto label_1bd8dc;
        case 0x1bd8e0u: goto label_1bd8e0;
        case 0x1bd8e4u: goto label_1bd8e4;
        case 0x1bd8e8u: goto label_1bd8e8;
        case 0x1bd8ecu: goto label_1bd8ec;
        case 0x1bd8f0u: goto label_1bd8f0;
        case 0x1bd8f4u: goto label_1bd8f4;
        case 0x1bd8f8u: goto label_1bd8f8;
        case 0x1bd8fcu: goto label_1bd8fc;
        case 0x1bd900u: goto label_1bd900;
        case 0x1bd904u: goto label_1bd904;
        case 0x1bd908u: goto label_1bd908;
        case 0x1bd90cu: goto label_1bd90c;
        case 0x1bd910u: goto label_1bd910;
        case 0x1bd914u: goto label_1bd914;
        case 0x1bd918u: goto label_1bd918;
        case 0x1bd91cu: goto label_1bd91c;
        case 0x1bd920u: goto label_1bd920;
        case 0x1bd924u: goto label_1bd924;
        case 0x1bd928u: goto label_1bd928;
        case 0x1bd92cu: goto label_1bd92c;
        case 0x1bd930u: goto label_1bd930;
        case 0x1bd934u: goto label_1bd934;
        case 0x1bd938u: goto label_1bd938;
        case 0x1bd93cu: goto label_1bd93c;
        case 0x1bd940u: goto label_1bd940;
        case 0x1bd944u: goto label_1bd944;
        case 0x1bd948u: goto label_1bd948;
        case 0x1bd94cu: goto label_1bd94c;
        case 0x1bd950u: goto label_1bd950;
        case 0x1bd954u: goto label_1bd954;
        case 0x1bd958u: goto label_1bd958;
        case 0x1bd95cu: goto label_1bd95c;
        case 0x1bd960u: goto label_1bd960;
        case 0x1bd964u: goto label_1bd964;
        case 0x1bd968u: goto label_1bd968;
        case 0x1bd96cu: goto label_1bd96c;
        case 0x1bd970u: goto label_1bd970;
        case 0x1bd974u: goto label_1bd974;
        case 0x1bd978u: goto label_1bd978;
        case 0x1bd97cu: goto label_1bd97c;
        case 0x1bd980u: goto label_1bd980;
        case 0x1bd984u: goto label_1bd984;
        case 0x1bd988u: goto label_1bd988;
        case 0x1bd98cu: goto label_1bd98c;
        case 0x1bd990u: goto label_1bd990;
        case 0x1bd994u: goto label_1bd994;
        case 0x1bd998u: goto label_1bd998;
        case 0x1bd99cu: goto label_1bd99c;
        case 0x1bd9a0u: goto label_1bd9a0;
        case 0x1bd9a4u: goto label_1bd9a4;
        case 0x1bd9a8u: goto label_1bd9a8;
        case 0x1bd9acu: goto label_1bd9ac;
        case 0x1bd9b0u: goto label_1bd9b0;
        case 0x1bd9b4u: goto label_1bd9b4;
        case 0x1bd9b8u: goto label_1bd9b8;
        case 0x1bd9bcu: goto label_1bd9bc;
        case 0x1bd9c0u: goto label_1bd9c0;
        case 0x1bd9c4u: goto label_1bd9c4;
        case 0x1bd9c8u: goto label_1bd9c8;
        case 0x1bd9ccu: goto label_1bd9cc;
        case 0x1bd9d0u: goto label_1bd9d0;
        case 0x1bd9d4u: goto label_1bd9d4;
        case 0x1bd9d8u: goto label_1bd9d8;
        case 0x1bd9dcu: goto label_1bd9dc;
        case 0x1bd9e0u: goto label_1bd9e0;
        case 0x1bd9e4u: goto label_1bd9e4;
        case 0x1bd9e8u: goto label_1bd9e8;
        case 0x1bd9ecu: goto label_1bd9ec;
        case 0x1bd9f0u: goto label_1bd9f0;
        case 0x1bd9f4u: goto label_1bd9f4;
        case 0x1bd9f8u: goto label_1bd9f8;
        case 0x1bd9fcu: goto label_1bd9fc;
        case 0x1bda00u: goto label_1bda00;
        case 0x1bda04u: goto label_1bda04;
        case 0x1bda08u: goto label_1bda08;
        case 0x1bda0cu: goto label_1bda0c;
        case 0x1bda10u: goto label_1bda10;
        case 0x1bda14u: goto label_1bda14;
        case 0x1bda18u: goto label_1bda18;
        case 0x1bda1cu: goto label_1bda1c;
        case 0x1bda20u: goto label_1bda20;
        case 0x1bda24u: goto label_1bda24;
        case 0x1bda28u: goto label_1bda28;
        case 0x1bda2cu: goto label_1bda2c;
        case 0x1bda30u: goto label_1bda30;
        case 0x1bda34u: goto label_1bda34;
        case 0x1bda38u: goto label_1bda38;
        case 0x1bda3cu: goto label_1bda3c;
        case 0x1bda40u: goto label_1bda40;
        case 0x1bda44u: goto label_1bda44;
        case 0x1bda48u: goto label_1bda48;
        case 0x1bda4cu: goto label_1bda4c;
        case 0x1bda50u: goto label_1bda50;
        case 0x1bda54u: goto label_1bda54;
        default: break;
    }

    ctx->pc = 0x1bd790u;

label_1bd790:
    // 0x1bd790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1bd794:
    // 0x1bd794: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1bd794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bd798:
    // 0x1bd798: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bd79c:
    // 0x1bd79c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bd79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1bd7a0:
    // 0x1bd7a0: 0x108f000b  beq         $a0, $t7, . + 4 + (0xB << 2)
label_1bd7a4:
    if (ctx->pc == 0x1BD7A4u) {
        ctx->pc = 0x1BD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7A0u;
        // 0x1bd7a4: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD7A8u;
        goto label_1bd7a8;
    }
    ctx->pc = 0x1BD7A0u;
    {
        const bool branch_taken_0x1bd7a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7A0u;
        // 0x1bd7a4: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7a0) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD7A8u;
label_1bd7a8:
    // 0x1bd7a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bd7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bd7ac:
    // 0x1bd7ac: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1bd7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
label_1bd7b0:
    // 0x1bd7b0: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x1bd7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_1bd7b4:
    // 0x1bd7b4: 0xc0833b4  jal         func_20CED0
label_1bd7b8:
    if (ctx->pc == 0x1BD7B8u) {
        ctx->pc = 0x1BD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7B4u;
        // 0x1bd7b8: 0x2484e1b8  addiu       $a0, $a0, -0x1E48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD7BCu;
        goto label_1bd7bc;
    }
    ctx->pc = 0x1BD7B4u;
    SET_GPR_U32(ctx, 31, 0x1BD7BCu);
    ctx->pc = 0x1BD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7B4u;
    // 0x1bd7b8: 0x2484e1b8  addiu       $a0, $a0, -0x1E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BD7B4u, 0x1BD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7BCu;
label_1bd7bc:
    // 0x1bd7bc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bd7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bd7c0:
    // 0x1bd7c0: 0xc0833b4  jal         func_20CED0
label_1bd7c4:
    if (ctx->pc == 0x1BD7C4u) {
        ctx->pc = 0x1BD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7C0u;
        // 0x1bd7c4: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD7C8u;
        goto label_1bd7c8;
    }
    ctx->pc = 0x1BD7C0u;
    SET_GPR_U32(ctx, 31, 0x1BD7C8u);
    ctx->pc = 0x1BD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7C0u;
    // 0x1bd7c4: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BD7C0u, 0x1BD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7C8u;
label_1bd7c8:
    // 0x1bd7c8: 0x0  nop
    ctx->pc = 0x1bd7c8u;
    // NOP
label_1bd7cc:
    // 0x1bd7cc: 0xd  break       0
    ctx->pc = 0x1bd7ccu;
    runtime->handleBreak(rdram, ctx);
label_1bd7d0:
    // 0x1bd7d0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1bd7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1bd7d4:
    // 0x1bd7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bd7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bd7d8:
    // 0x1bd7d8: 0xc093346  jal         func_24CD18
label_1bd7dc:
    if (ctx->pc == 0x1BD7DCu) {
        ctx->pc = 0x1BD7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7D8u;
        // 0x1bd7dc: 0x248435c0  addiu       $a0, $a0, 0x35C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD7E0u;
        goto label_1bd7e0;
    }
    ctx->pc = 0x1BD7D8u;
    SET_GPR_U32(ctx, 31, 0x1BD7E0u);
    ctx->pc = 0x1BD7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7D8u;
    // 0x1bd7dc: 0x248435c0  addiu       $a0, $a0, 0x35C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CD18u, 0x1BD7D8u, 0x1BD7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7E0u;
label_1bd7e0:
    // 0x1bd7e0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bd7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bd7e4:
    // 0x1bd7e4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bd7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1bd7e8:
    // 0x1bd7e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd7e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd7ec:
    // 0x1bd7ec: 0x2484e1b8  addiu       $a0, $a0, -0x1E48
    ctx->pc = 0x1bd7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
label_1bd7f0:
    // 0x1bd7f0: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1bd7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
label_1bd7f4:
    // 0x1bd7f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1bd7f8:
    if (ctx->pc == 0x1BD7F8u) {
        ctx->pc = 0x1BD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7F4u;
        // 0x1bd7f8: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD7FCu;
        goto label_1bd7fc;
    }
    ctx->pc = 0x1BD7F4u;
    {
        const bool branch_taken_0x1bd7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7F4u;
        // 0x1bd7f8: 0x24060036  addiu       $a2, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7f4) {
            ctx->pc = 0x1BD818u;
            goto label_1bd818;
        }
    }
    ctx->pc = 0x1BD7FCu;
label_1bd7fc:
    // 0x1bd7fc: 0xc0833b4  jal         func_20CED0
label_1bd800:
    if (ctx->pc == 0x1BD800u) {
        ctx->pc = 0x1BD804u;
        goto label_1bd804;
    }
    ctx->pc = 0x1BD7FCu;
    SET_GPR_U32(ctx, 31, 0x1BD804u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BD7FCu, 0x1BD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD804u;
label_1bd804:
    // 0x1bd804: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bd804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bd808:
    // 0x1bd808: 0xc0833b4  jal         func_20CED0
label_1bd80c:
    if (ctx->pc == 0x1BD80Cu) {
        ctx->pc = 0x1BD80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD808u;
        // 0x1bd80c: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD810u;
        goto label_1bd810;
    }
    ctx->pc = 0x1BD808u;
    SET_GPR_U32(ctx, 31, 0x1BD810u);
    ctx->pc = 0x1BD80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD808u;
    // 0x1bd80c: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BD808u, 0x1BD810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD810u;
label_1bd810:
    // 0x1bd810: 0x0  nop
    ctx->pc = 0x1bd810u;
    // NOP
label_1bd814:
    // 0x1bd814: 0xd  break       0
    ctx->pc = 0x1bd814u;
    runtime->handleBreak(rdram, ctx);
label_1bd818:
    // 0x1bd818: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bd818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bd81c:
    // 0x1bd81c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bd81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bd820:
    // 0x1bd820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd824:
    // 0x1bd824: 0x3e00008  jr          $ra
label_1bd828:
    if (ctx->pc == 0x1BD828u) {
        ctx->pc = 0x1BD828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD824u;
        // 0x1bd828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD82Cu;
        goto label_1bd82c;
    }
    ctx->pc = 0x1BD824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD824u;
        // 0x1bd828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD82Cu;
label_1bd82c:
    // 0x1bd82c: 0x0  nop
    ctx->pc = 0x1bd82cu;
    // NOP
label_1bd830:
    // 0x1bd830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1bd834:
    // 0x1bd834: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1bd834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1bd838:
    // 0x1bd838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bd83c:
    // 0x1bd83c: 0x3c060032  lui         $a2, 0x32
    ctx->pc = 0x1bd83cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50 << 16));
label_1bd840:
    // 0x1bd840: 0x248435c0  addiu       $a0, $a0, 0x35C0
    ctx->pc = 0x1bd840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13760));
label_1bd844:
    // 0x1bd844: 0x24c635d0  addiu       $a2, $a2, 0x35D0
    ctx->pc = 0x1bd844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13776));
label_1bd848:
    // 0x1bd848: 0xc09334c  jal         func_24CD30
label_1bd84c:
    if (ctx->pc == 0x1BD84Cu) {
        ctx->pc = 0x1BD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD848u;
        // 0x1bd84c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD850u;
        goto label_1bd850;
    }
    ctx->pc = 0x1BD848u;
    SET_GPR_U32(ctx, 31, 0x1BD850u);
    ctx->pc = 0x1BD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD848u;
    // 0x1bd84c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CD30u, 0x1BD848u, 0x1BD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD850u;
label_1bd850:
    // 0x1bd850: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bd850u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1bd854:
    // 0x1bd854: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1bd854u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1bd858:
    // 0x1bd858: 0x25ef3690  addiu       $t7, $t7, 0x3690
    ctx->pc = 0x1bd858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13968));
label_1bd85c:
    // 0x1bd85c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bd85cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bd860:
    // 0x1bd860: 0x25ea0024  addiu       $t2, $t7, 0x24
    ctx->pc = 0x1bd860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_1bd864:
    // 0x1bd864: 0xadee0020  sw          $t6, 0x20($t7)
    ctx->pc = 0x1bd864u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 14));
label_1bd868:
    // 0x1bd868: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x1bd868u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1bd86c:
    // 0x1bd86c: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x1bd86cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1bd870:
    // 0x1bd870: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x1bd870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
label_1bd874:
    // 0x1bd874: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x1bd874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_1bd878:
    // 0x1bd878: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bd878u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_1bd87c:
    // 0x1bd87c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1bd87cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1bd880:
    // 0x1bd880: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1bd880u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_1bd884:
    // 0x1bd884: 0x8d6f0020  lw          $t7, 0x20($t3)
    ctx->pc = 0x1bd884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
label_1bd888:
    // 0x1bd888: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1bd888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1bd88c:
    // 0x1bd88c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
label_1bd890:
    if (ctx->pc == 0x1BD890u) {
        ctx->pc = 0x1BD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD88Cu;
        // 0x1bd890: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD894u;
        goto label_1bd894;
    }
    ctx->pc = 0x1BD88Cu;
    {
        const bool branch_taken_0x1bd88c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD88Cu;
        // 0x1bd890: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd88c) {
            ctx->pc = 0x1BD870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd870;
        }
    }
    ctx->pc = 0x1BD894u;
label_1bd894:
    // 0x1bd894: 0x3c0b0032  lui         $t3, 0x32
    ctx->pc = 0x1bd894u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)50 << 16));
label_1bd898:
    // 0x1bd898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd89c:
    // 0x1bd89c: 0x256e3690  addiu       $t6, $t3, 0x3690
    ctx->pc = 0x1bd89cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 13968));
label_1bd8a0:
    // 0x1bd8a0: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1bd8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bd8a4:
    // 0x1bd8a4: 0x8dcc0020  lw          $t4, 0x20($t6)
    ctx->pc = 0x1bd8a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_1bd8a8:
    // 0x1bd8a8: 0x25cd0010  addiu       $t5, $t6, 0x10
    ctx->pc = 0x1bd8a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_1bd8ac:
    // 0x1bd8ac: 0xadcd0010  sw          $t5, 0x10($t6)
    ctx->pc = 0x1bd8acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 13));
label_1bd8b0:
    // 0x1bd8b0: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x1bd8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
label_1bd8b4:
    // 0x1bd8b4: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x1bd8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1bd8b8:
    // 0x1bd8b8: 0xadad0004  sw          $t5, 0x4($t5)
    ctx->pc = 0x1bd8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 13));
label_1bd8bc:
    // 0x1bd8bc: 0xadcc000c  sw          $t4, 0xC($t6)
    ctx->pc = 0x1bd8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 12));
label_1bd8c0:
    // 0x1bd8c0: 0xadca0004  sw          $t2, 0x4($t6)
    ctx->pc = 0x1bd8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 10));
label_1bd8c4:
    // 0x1bd8c4: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1bd8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1bd8c8:
    // 0x1bd8c8: 0xad4e0000  sw          $t6, 0x0($t2)
    ctx->pc = 0x1bd8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 14));
label_1bd8cc:
    // 0x1bd8cc: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x1bd8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
label_1bd8d0:
    // 0x1bd8d0: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x1bd8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
label_1bd8d4:
    // 0x1bd8d4: 0xad6f3690  sw          $t7, 0x3690($t3)
    ctx->pc = 0x1bd8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 13968), GPR_U32(ctx, 15));
label_1bd8d8:
    // 0x1bd8d8: 0x3e00008  jr          $ra
label_1bd8dc:
    if (ctx->pc == 0x1BD8DCu) {
        ctx->pc = 0x1BD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8D8u;
        // 0x1bd8dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD8E0u;
        goto label_1bd8e0;
    }
    ctx->pc = 0x1BD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8D8u;
        // 0x1bd8dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD8E0u;
label_1bd8e0:
    // 0x1bd8e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bd8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1bd8e4:
    // 0x1bd8e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bd8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1bd8e8:
    // 0x1bd8e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1bd8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1bd8ec:
    // 0x1bd8ec: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1bd8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1bd8f0:
    // 0x1bd8f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bd8f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bd8f4:
    // 0x1bd8f4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1bd8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1bd8f8:
    // 0x1bd8f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bd8f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bd8fc:
    // 0x1bd8fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bd8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1bd900:
    // 0x1bd900: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1bd900u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bd904:
    // 0x1bd904: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1bd904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1bd908:
    // 0x1bd908: 0xc0660b2  jal         func_1982C8
label_1bd90c:
    if (ctx->pc == 0x1BD90Cu) {
        ctx->pc = 0x1BD90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD908u;
        // 0x1bd90c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD910u;
        goto label_1bd910;
    }
    ctx->pc = 0x1BD908u;
    SET_GPR_U32(ctx, 31, 0x1BD910u);
    ctx->pc = 0x1BD90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD908u;
    // 0x1bd90c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BD908u, 0x1BD910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD910u;
label_1bd910:
    // 0x1bd910: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1bd910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bd914:
    // 0x1bd914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bd914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd918:
    // 0x1bd918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd91c:
    // 0x1bd91c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bd91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bd920:
    // 0x1bd920: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1bd920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1bd924:
    // 0x1bd924: 0x40f809  jalr        $v0
label_1bd928:
    if (ctx->pc == 0x1BD928u) {
        ctx->pc = 0x1BD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD924u;
        // 0x1bd928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD92Cu;
        goto label_1bd92c;
    }
    ctx->pc = 0x1BD924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BD92Cu);
        ctx->pc = 0x1BD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD924u;
        // 0x1bd928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD924u, 0x1BD92Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD92Cu;
label_1bd92c:
    // 0x1bd92c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1bd930:
    if (ctx->pc == 0x1BD930u) {
        ctx->pc = 0x1BD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD92Cu;
        // 0x1bd930: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD934u;
        goto label_1bd934;
    }
    ctx->pc = 0x1BD92Cu;
    {
        const bool branch_taken_0x1bd92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD92Cu;
        // 0x1bd930: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd92c) {
            ctx->pc = 0x1BD95Cu;
            goto label_1bd95c;
        }
    }
    ctx->pc = 0x1BD934u;
label_1bd934:
    // 0x1bd934: 0x328e0003  andi        $t6, $s4, 0x3
    ctx->pc = 0x1bd934u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
label_1bd938:
    // 0x1bd938: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1bd938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd93c:
    // 0x1bd93c: 0x11cf0010  beq         $t6, $t7, . + 4 + (0x10 << 2)
label_1bd940:
    if (ctx->pc == 0x1BD940u) {
        ctx->pc = 0x1BD940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD93Cu;
        // 0x1bd940: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD944u;
        goto label_1bd944;
    }
    ctx->pc = 0x1BD93Cu;
    {
        const bool branch_taken_0x1bd93c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BD940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD93Cu;
        // 0x1bd940: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd93c) {
            ctx->pc = 0x1BD980u;
            goto label_1bd980;
        }
    }
    ctx->pc = 0x1BD944u;
label_1bd944:
    // 0x1bd944: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_1bd948:
    if (ctx->pc == 0x1BD948u) {
        ctx->pc = 0x1BD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD944u;
        // 0x1bd948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD94Cu;
        goto label_1bd94c;
    }
    ctx->pc = 0x1BD944u;
    {
        const bool branch_taken_0x1bd944 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD944u;
        // 0x1bd948: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd944) {
            ctx->pc = 0x1BD980u;
            goto label_1bd980;
        }
    }
    ctx->pc = 0x1BD94Cu;
label_1bd94c:
    // 0x1bd94c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1bd94cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bd950:
    // 0x1bd950: 0x51cf000b  beql        $t6, $t7, . + 4 + (0xB << 2)
label_1bd954:
    if (ctx->pc == 0x1BD954u) {
        ctx->pc = 0x1BD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD950u;
        // 0x1bd954: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD958u;
        goto label_1bd958;
    }
    ctx->pc = 0x1BD950u;
    {
        const bool branch_taken_0x1bd950 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1bd950) {
            ctx->pc = 0x1BD954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD950u;
            // 0x1bd954: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD980u;
            goto label_1bd980;
        }
    }
    ctx->pc = 0x1BD958u;
label_1bd958:
    // 0x1bd958: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1bd958u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bd95c:
    // 0x1bd95c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1bd95cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bd960:
    // 0x1bd960: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1bd960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1bd964:
    // 0x1bd964: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1bd964u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bd968:
    // 0x1bd968: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1bd968u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bd96c:
    // 0x1bd96c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1bd96cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bd970:
    // 0x1bd970: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1bd970u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1bd974:
    // 0x1bd974: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1bd974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1bd978:
    // 0x1bd978: 0x3e00008  jr          $ra
label_1bd97c:
    if (ctx->pc == 0x1BD97Cu) {
        ctx->pc = 0x1BD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD978u;
        // 0x1bd97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD980u;
        goto label_1bd980;
    }
    ctx->pc = 0x1BD978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD978u;
        // 0x1bd97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD980u;
label_1bd980:
    // 0x1bd980: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bd980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bd984:
    // 0x1bd984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bd984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bd988:
    // 0x1bd988: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bd988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bd98c:
    // 0x1bd98c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bd98cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bd990:
    // 0x1bd990: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1bd990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1bd994:
    // 0x1bd994: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1bd994u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bd998:
    // 0x1bd998: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1bd998u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd99c:
    // 0x1bd99c: 0x40f809  jalr        $v0
label_1bd9a0:
    if (ctx->pc == 0x1BD9A0u) {
        ctx->pc = 0x1BD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD99Cu;
        // 0x1bd9a0: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD9A4u;
        goto label_1bd9a4;
    }
    ctx->pc = 0x1BD99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BD9A4u);
        ctx->pc = 0x1BD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD99Cu;
        // 0x1bd9a0: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD99Cu, 0x1BD9A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD9A4u;
label_1bd9a4:
    // 0x1bd9a4: 0x440ffed  bltz        $v0, . + 4 + (-0x13 << 2)
label_1bd9a8:
    if (ctx->pc == 0x1BD9A8u) {
        ctx->pc = 0x1BD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9A4u;
        // 0x1bd9a8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD9ACu;
        goto label_1bd9ac;
    }
    ctx->pc = 0x1BD9A4u;
    {
        const bool branch_taken_0x1bd9a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1BD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9A4u;
        // 0x1bd9a8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9a4) {
            ctx->pc = 0x1BD95Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd95c;
        }
    }
    ctx->pc = 0x1BD9ACu;
label_1bd9ac:
    // 0x1bd9ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1bd9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd9b0:
    // 0x1bd9b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1bd9b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bd9b4:
    // 0x1bd9b4: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1bd9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1bd9b8:
    // 0x1bd9b8: 0x1e0f809  jalr        $t7
label_1bd9bc:
    if (ctx->pc == 0x1BD9BCu) {
        ctx->pc = 0x1BD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9B8u;
        // 0x1bd9bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD9C0u;
        goto label_1bd9c0;
    }
    ctx->pc = 0x1BD9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BD9C0u);
        ctx->pc = 0x1BD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9B8u;
        // 0x1bd9bc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD9B8u, 0x1BD9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD9C0u;
label_1bd9c0:
    // 0x1bd9c0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1bd9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1bd9c4:
    // 0x1bd9c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1bd9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bd9c8:
    // 0x1bd9c8: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x1bd9c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_1bd9cc:
    // 0x1bd9cc: 0xc06f5e4  jal         func_1BD790
label_1bd9d0:
    if (ctx->pc == 0x1BD9D0u) {
        ctx->pc = 0x1BD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9CCu;
        // 0x1bd9d0: 0x2df10001  sltiu       $s1, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD9D4u;
        goto label_1bd9d4;
    }
    ctx->pc = 0x1BD9CCu;
    SET_GPR_U32(ctx, 31, 0x1BD9D4u);
    ctx->pc = 0x1BD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD9CCu;
    // 0x1bd9d0: 0x2df10001  sltiu       $s1, $t7, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD790u;
    goto label_1bd790;
    ctx->pc = 0x1BD9D4u;
label_1bd9d4:
    // 0x1bd9d4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1bd9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd9d8:
    // 0x1bd9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bd9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd9dc:
    // 0x1bd9dc: 0xc06f6ba  jal         func_1BDAE8
label_1bd9e0:
    if (ctx->pc == 0x1BD9E0u) {
        ctx->pc = 0x1BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9DCu;
        // 0x1bd9e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD9E4u;
        goto label_1bd9e4;
    }
    ctx->pc = 0x1BD9DCu;
    SET_GPR_U32(ctx, 31, 0x1BD9E4u);
    ctx->pc = 0x1BD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD9DCu;
    // 0x1bd9e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDAE8u, 0x1BD9DCu, 0x1BD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD9E4u;
label_1bd9e4:
    // 0x1bd9e4: 0x3c0d0032  lui         $t5, 0x32
    ctx->pc = 0x1bd9e4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)50 << 16));
label_1bd9e8:
    // 0x1bd9e8: 0x8dac3690  lw          $t4, 0x3690($t5)
    ctx->pc = 0x1bd9e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 13968)));
label_1bd9ec:
    // 0x1bd9ec: 0x25ab3690  addiu       $t3, $t5, 0x3690
    ctx->pc = 0x1bd9ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 13968));
label_1bd9f0:
    // 0x1bd9f0: 0x256a0010  addiu       $t2, $t3, 0x10
    ctx->pc = 0x1bd9f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
label_1bd9f4:
    // 0x1bd9f4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1bd9f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1bd9f8:
    // 0x1bd9f8: 0xadcb0004  sw          $t3, 0x4($t6)
    ctx->pc = 0x1bd9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 11));
label_1bd9fc:
    // 0x1bd9fc: 0xadae3690  sw          $t6, 0x3690($t5)
    ctx->pc = 0x1bd9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13968), GPR_U32(ctx, 14));
label_1bda00:
    // 0x1bda00: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x1bda00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_1bda04:
    // 0x1bda04: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bda04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1bda08:
    // 0x1bda08: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x1bda08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_1bda0c:
    // 0x1bda0c: 0xad900008  sw          $s0, 0x8($t4)
    ctx->pc = 0x1bda0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 16));
label_1bda10:
    // 0x1bda10: 0x8d4f000c  lw          $t7, 0xC($t2)
    ctx->pc = 0x1bda10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_1bda14:
    // 0x1bda14: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
label_1bda18:
    if (ctx->pc == 0x1BDA18u) {
        ctx->pc = 0x1BDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA14u;
        // 0x1bda18: 0x8d4f0004  lw          $t7, 0x4($t2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDA1Cu;
        goto label_1bda1c;
    }
    ctx->pc = 0x1BDA14u;
    {
        const bool branch_taken_0x1bda14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bda14) {
            ctx->pc = 0x1BDA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDA14u;
            // 0x1bda18: 0x8d4f0004  lw          $t7, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDA4Cu;
            goto label_1bda4c;
        }
    }
    ctx->pc = 0x1BDA1Cu;
label_1bda1c:
    // 0x1bda1c: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x1bda1cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
label_1bda20:
    // 0x1bda20: 0xad8a0004  sw          $t2, 0x4($t4)
    ctx->pc = 0x1bda20u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 10));
label_1bda24:
    // 0x1bda24: 0xad8a0000  sw          $t2, 0x0($t4)
    ctx->pc = 0x1bda24u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 10));
label_1bda28:
    // 0x1bda28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bda28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bda2c:
    // 0x1bda2c: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x1bda2cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
label_1bda30:
    // 0x1bda30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bda30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bda34:
    // 0x1bda34: 0x8d4f000c  lw          $t7, 0xC($t2)
    ctx->pc = 0x1bda34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_1bda38:
    // 0x1bda38: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bda38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1bda3c:
    // 0x1bda3c: 0xc06f852  jal         func_1BE148
label_1bda40:
    if (ctx->pc == 0x1BDA40u) {
        ctx->pc = 0x1BDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA3Cu;
        // 0x1bda40: 0xad4f000c  sw          $t7, 0xC($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDA44u;
        goto label_1bda44;
    }
    ctx->pc = 0x1BDA3Cu;
    SET_GPR_U32(ctx, 31, 0x1BDA44u);
    ctx->pc = 0x1BDA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA3Cu;
    // 0x1bda40: 0xad4f000c  sw          $t7, 0xC($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE148u, 0x1BDA3Cu, 0x1BDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA44u;
label_1bda44:
    // 0x1bda44: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_1bda48:
    if (ctx->pc == 0x1BDA48u) {
        ctx->pc = 0x1BDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA44u;
        // 0x1bda48: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDA4Cu;
        goto label_1bda4c;
    }
    ctx->pc = 0x1BDA44u;
    {
        const bool branch_taken_0x1bda44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA44u;
        // 0x1bda48: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda44) {
            ctx->pc = 0x1BD95Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd95c;
        }
    }
    ctx->pc = 0x1BDA4Cu;
label_1bda4c:
    // 0x1bda4c: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x1bda4cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
label_1bda50:
    // 0x1bda50: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_1bda54:
    if (ctx->pc == 0x1BDA54u) {
        ctx->pc = 0x1BDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA50u;
        // 0x1bda54: 0xadec0000  sw          $t4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDA58u;
        goto label_fallthrough_0x1bda50;
    }
    ctx->pc = 0x1BDA50u;
    {
        const bool branch_taken_0x1bda50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA50u;
        // 0x1bda54: 0xadec0000  sw          $t4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda50) {
            ctx->pc = 0x1BDA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bda24;
        }
    }
label_fallthrough_0x1bda50:
    ctx->pc = 0x1BDA58u;
}
