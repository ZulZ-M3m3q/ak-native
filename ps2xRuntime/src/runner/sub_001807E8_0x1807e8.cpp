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

// Function: sub_001807E8
// Address: 0x1807e8 - 0x180db0
void sub_001807E8_0x1807e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001807E8_0x1807e8");
#endif

    switch (ctx->pc) {
        case 0x18083cu: goto label_18083c;
        case 0x180858u: goto label_180858;
        case 0x180868u: goto label_180868;
        case 0x180878u: goto label_180878;
        case 0x180888u: goto label_180888;
        case 0x180894u: goto label_180894;
        case 0x1808a8u: goto label_1808a8;
        case 0x1808c0u: goto label_1808c0;
        case 0x1808c8u: goto label_1808c8;
        case 0x1808d0u: goto label_1808d0;
        case 0x1808e0u: goto label_1808e0;
        case 0x180914u: goto label_180914;
        case 0x180928u: goto label_180928;
        case 0x180940u: goto label_180940;
        case 0x180948u: goto label_180948;
        case 0x18094cu: goto label_18094c;
        case 0x180954u: goto label_180954;
        case 0x180968u: goto label_180968;
        case 0x18098cu: goto label_18098c;
        case 0x18099cu: goto label_18099c;
        case 0x1809b0u: goto label_1809b0;
        case 0x1809d0u: goto label_1809d0;
        case 0x1809e0u: goto label_1809e0;
        case 0x180a04u: goto label_180a04;
        case 0x180a18u: goto label_180a18;
        case 0x180a28u: goto label_180a28;
        case 0x180a30u: goto label_180a30;
        case 0x180a34u: goto label_180a34;
        case 0x180a70u: goto label_180a70;
        case 0x180a80u: goto label_180a80;
        case 0x180a8cu: goto label_180a8c;
        case 0x180aa4u: goto label_180aa4;
        case 0x180aacu: goto label_180aac;
        case 0x180ab0u: goto label_180ab0;
        case 0x180ad8u: goto label_180ad8;
        case 0x180aecu: goto label_180aec;
        case 0x180af4u: goto label_180af4;
        case 0x180afcu: goto label_180afc;
        case 0x180b14u: goto label_180b14;
        case 0x180b28u: goto label_180b28;
        case 0x180b30u: goto label_180b30;
        case 0x180b38u: goto label_180b38;
        case 0x180b50u: goto label_180b50;
        case 0x180b64u: goto label_180b64;
        case 0x180b6cu: goto label_180b6c;
        case 0x180b74u: goto label_180b74;
        case 0x180b8cu: goto label_180b8c;
        case 0x180ba0u: goto label_180ba0;
        case 0x180ba8u: goto label_180ba8;
        case 0x180bb0u: goto label_180bb0;
        case 0x180bc8u: goto label_180bc8;
        case 0x180bdcu: goto label_180bdc;
        case 0x180be4u: goto label_180be4;
        case 0x180becu: goto label_180bec;
        case 0x180c04u: goto label_180c04;
        case 0x180c18u: goto label_180c18;
        case 0x180c20u: goto label_180c20;
        case 0x180c28u: goto label_180c28;
        case 0x180c34u: goto label_180c34;
        case 0x180c38u: goto label_180c38;
        case 0x180c68u: goto label_180c68;
        case 0x180c78u: goto label_180c78;
        case 0x180c88u: goto label_180c88;
        case 0x180c98u: goto label_180c98;
        case 0x180ca8u: goto label_180ca8;
        case 0x180cb8u: goto label_180cb8;
        case 0x180cc8u: goto label_180cc8;
        case 0x180cd0u: goto label_180cd0;
        case 0x180cd8u: goto label_180cd8;
        case 0x180ce0u: goto label_180ce0;
        case 0x180cf8u: goto label_180cf8;
        case 0x180d00u: goto label_180d00;
        case 0x180d20u: goto label_180d20;
        case 0x180d30u: goto label_180d30;
        case 0x180d3cu: goto label_180d3c;
        case 0x180d44u: goto label_180d44;
        case 0x180d50u: goto label_180d50;
        case 0x180d60u: goto label_180d60;
        case 0x180d74u: goto label_180d74;
        case 0x180d84u: goto label_180d84;
        case 0x180d9cu: goto label_180d9c;
        case 0x180da8u: goto label_180da8;
        default: break;
    }

    ctx->pc = 0x1807e8u;

    // 0x1807e8: 0x27bde990  addiu       $sp, $sp, -0x1670
    ctx->pc = 0x1807e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961552));
    // 0x1807ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1807ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1807f0: 0xffb51648  sd          $s5, 0x1648($sp)
    ctx->pc = 0x1807f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5704), GPR_U64(ctx, 21));
    // 0x1807f4: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x1807f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x1807f8: 0xffbf1668  sd          $ra, 0x1668($sp)
    ctx->pc = 0x1807f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5736), GPR_U64(ctx, 31));
    // 0x1807fc: 0x24c6b7a0  addiu       $a2, $a2, -0x4860
    ctx->pc = 0x1807fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948768));
    // 0x180800: 0xffb11628  sd          $s1, 0x1628($sp)
    ctx->pc = 0x180800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5672), GPR_U64(ctx, 17));
    // 0x180804: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x180804u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180808: 0xffb21630  sd          $s2, 0x1630($sp)
    ctx->pc = 0x180808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5680), GPR_U64(ctx, 18));
    // 0x18080c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18080cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180810: 0xffb41640  sd          $s4, 0x1640($sp)
    ctx->pc = 0x180810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5696), GPR_U64(ctx, 20));
    // 0x180814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180818: 0xffb61650  sd          $s6, 0x1650($sp)
    ctx->pc = 0x180818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5712), GPR_U64(ctx, 22));
    // 0x18081c: 0xffb71658  sd          $s7, 0x1658($sp)
    ctx->pc = 0x18081cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5720), GPR_U64(ctx, 23));
    // 0x180820: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x180820u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
    // 0x180824: 0xffbe1660  sd          $fp, 0x1660($sp)
    ctx->pc = 0x180824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5728), GPR_U64(ctx, 30));
    // 0x180828: 0x3c160038  lui         $s6, 0x38
    ctx->pc = 0x180828u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)56 << 16));
    // 0x18082c: 0xffb01620  sd          $s0, 0x1620($sp)
    ctx->pc = 0x18082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5664), GPR_U64(ctx, 16));
    // 0x180830: 0xffb31638  sd          $s3, 0x1638($sp)
    ctx->pc = 0x180830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5688), GPR_U64(ctx, 19));
    // 0x180834: 0xc0626e8  jal         func_189BA0
    ctx->pc = 0x180834u;
    SET_GPR_U32(ctx, 31, 0x18083Cu);
    ctx->pc = 0x180838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180834u;
    // 0x180838: 0x3c170038  lui         $s7, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BA0u, 0x180834u, 0x18083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18083Cu;
label_18083c:
    // 0x18083c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18083cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x180840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180844: 0x25fe0740  addiu       $fp, $t7, 0x740
    ctx->pc = 0x180844u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 1856));
    // 0x180848: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x180848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x18084c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x18084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180850: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x180850u;
    SET_GPR_U32(ctx, 31, 0x180858u);
    ctx->pc = 0x180854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180850u;
    // 0x180854: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x180850u, 0x180858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180858u;
label_180858:
    // 0x180858: 0x27c40200  addiu       $a0, $fp, 0x200
    ctx->pc = 0x180858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 512));
    // 0x18085c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18085cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180860: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x180860u;
    SET_GPR_U32(ctx, 31, 0x180868u);
    ctx->pc = 0x180864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180860u;
    // 0x180864: 0x24061100  addiu       $a2, $zero, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x180860u, 0x180868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180868u;
label_180868:
    // 0x180868: 0x27c41300  addiu       $a0, $fp, 0x1300
    ctx->pc = 0x180868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4864));
    // 0x18086c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18086cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180870: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x180870u;
    SET_GPR_U32(ctx, 31, 0x180878u);
    ctx->pc = 0x180874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180870u;
    // 0x180874: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x180870u, 0x180878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180878u;
label_180878:
    // 0x180878: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x180878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18087c: 0x2685b5b0  addiu       $a1, $s4, -0x4A50
    ctx->pc = 0x18087cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294948272));
    // 0x180880: 0xc08040e  jal         func_201038
    ctx->pc = 0x180880u;
    SET_GPR_U32(ctx, 31, 0x180888u);
    ctx->pc = 0x180884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180880u;
    // 0x180884: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x180880u, 0x180888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180888u;
label_180888:
    // 0x180888: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18088c: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x18088Cu;
    SET_GPR_U32(ctx, 31, 0x180894u);
    ctx->pc = 0x180890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18088Cu;
    // 0x180890: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x18088Cu, 0x180894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180894u;
label_180894:
    // 0x180894: 0x10400144  beqz        $v0, . + 4 + (0x144 << 2)
    ctx->pc = 0x180894u;
    {
        const bool branch_taken_0x180894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180894u;
        // 0x180898: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180894) {
            ctx->pc = 0x180DA8u;
            goto label_180da8;
        }
    }
    ctx->pc = 0x18089Cu;
    // 0x18089c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18089cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808a0: 0xc06270c  jal         func_189C30
    ctx->pc = 0x1808A0u;
    SET_GPR_U32(ctx, 31, 0x1808A8u);
    ctx->pc = 0x1808A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1808A0u;
    // 0x1808a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x1808A0u, 0x1808A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808A8u;
label_1808a8:
    // 0x1808a8: 0x16200129  bnez        $s1, . + 4 + (0x129 << 2)
    ctx->pc = 0x1808A8u;
    {
        const bool branch_taken_0x1808a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1808ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1808A8u;
        // 0x1808ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1808a8) {
            ctx->pc = 0x180D50u;
            goto label_180d50;
        }
    }
    ctx->pc = 0x1808B0u;
    // 0x1808b0: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x1808b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x1808b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1808b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808b8: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1808B8u;
    SET_GPR_U32(ctx, 31, 0x1808C0u);
    ctx->pc = 0x1808BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1808B8u;
    // 0x1808bc: 0x2665b5c8  addiu       $a1, $s3, -0x4A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1808B8u, 0x1808C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808C0u;
label_1808c0:
    // 0x1808c0: 0x1440011e  bnez        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x1808C0u;
    {
        const bool branch_taken_0x1808c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1808c0) {
            ctx->pc = 0x180D3Cu;
            goto label_180d3c;
        }
    }
    ctx->pc = 0x1808C8u;
label_1808c8:
    // 0x1808c8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1808c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1808cc: 0xa64f0004  sh          $t7, 0x4($s2)
    ctx->pc = 0x1808ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 15));
label_1808d0:
    // 0x1808d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1808d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1808d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808d8: 0xc062750  jal         func_189D40
    ctx->pc = 0x1808D8u;
    SET_GPR_U32(ctx, 31, 0x1808E0u);
    ctx->pc = 0x1808DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1808D8u;
    // 0x1808dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D40u, 0x1808D8u, 0x1808E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808E0u;
label_1808e0:
    // 0x1808e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1808e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1808e4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1808e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1808e8: 0x25ceb5e0  addiu       $t6, $t6, -0x4A20
    ctx->pc = 0x1808e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948320));
    // 0x1808ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1808ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1808f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1808f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1808f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1808f8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1808f8u;
    { uint32_t bits = FAST_READ32(0x37B5E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1808fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1808fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x180900: 0x0  nop
    ctx->pc = 0x180900u;
    // NOP
    // 0x180904: 0x0  nop
    ctx->pc = 0x180904u;
    // NOP
    // 0x180908: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x180908u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18090c: 0xc062750  jal         func_189D40
    ctx->pc = 0x18090Cu;
    SET_GPR_U32(ctx, 31, 0x180914u);
    ctx->pc = 0x180910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18090Cu;
    // 0x180910: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x189D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D40u, 0x18090Cu, 0x180914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180914u;
label_180914:
    // 0x180914: 0xa642000c  sh          $v0, 0xC($s2)
    ctx->pc = 0x180914u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x180918: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18091c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18091cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180920: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180920u;
    SET_GPR_U32(ctx, 31, 0x180928u);
    ctx->pc = 0x180924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180920u;
    // 0x180924: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180920u, 0x180928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180928u;
label_180928:
    // 0x180928: 0x162000f9  bnez        $s1, . + 4 + (0xF9 << 2)
    ctx->pc = 0x180928u;
    {
        const bool branch_taken_0x180928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180928u;
        // 0x18092c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180928) {
            ctx->pc = 0x180D10u;
            goto label_180d10;
        }
    }
    ctx->pc = 0x180930u;
    // 0x180930: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x180930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180934: 0x2665b5c8  addiu       $a1, $s3, -0x4A38
    ctx->pc = 0x180934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948296));
    // 0x180938: 0xc0808a0  jal         func_202280
    ctx->pc = 0x180938u;
    SET_GPR_U32(ctx, 31, 0x180940u);
    ctx->pc = 0x18093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180938u;
    // 0x18093c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x180938u, 0x180940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180940u;
label_180940:
    // 0x180940: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x180940u;
    {
        const bool branch_taken_0x180940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180940u;
        // 0x180944: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180940) {
            ctx->pc = 0x180CF8u;
            goto label_180cf8;
        }
    }
    ctx->pc = 0x180948u;
label_180948:
    // 0x180948: 0xa64f000e  sh          $t7, 0xE($s2)
    ctx->pc = 0x180948u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 15));
label_18094c:
    // 0x18094c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18094cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180950: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x180950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_180954:
    // 0x180954: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x180954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x180958: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x180958u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x18095c: 0x15e0ffc6  bnez        $t7, . + 4 + (-0x3A << 2)
    ctx->pc = 0x18095Cu;
    {
        const bool branch_taken_0x18095c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x180960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18095Cu;
        // 0x180960: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18095c) {
            ctx->pc = 0x180878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180878;
        }
    }
    ctx->pc = 0x180964u;
    // 0x180964: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180968:
    // 0x180968: 0x240f0088  addiu       $t7, $zero, 0x88
    ctx->pc = 0x180968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x18096c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18096cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x180970: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x180970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x180974: 0x26360001  addiu       $s6, $s1, 0x1
    ctx->pc = 0x180974u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x180978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x180978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18097c: 0x25c5b5d0  addiu       $a1, $t6, -0x4A30
    ctx->pc = 0x18097cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948304));
    // 0x180980: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x180980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180984: 0xc08040e  jal         func_201038
    ctx->pc = 0x180984u;
    SET_GPR_U32(ctx, 31, 0x18098Cu);
    ctx->pc = 0x180988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180984u;
    // 0x180988: 0x3cf8021  addu        $s0, $fp, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x180984u, 0x18098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18098Cu;
label_18098c:
    // 0x18098c: 0x26170200  addiu       $s7, $s0, 0x200
    ctx->pc = 0x18098cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x180990: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180994: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180994u;
    SET_GPR_U32(ctx, 31, 0x18099Cu);
    ctx->pc = 0x180998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180994u;
    // 0x180998: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180994u, 0x18099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18099Cu;
label_18099c:
    // 0x18099c: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x18099Cu;
    {
        const bool branch_taken_0x18099c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18099c) {
            ctx->pc = 0x1809A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18099Cu;
            // 0x1809a0: 0xae000200  sw          $zero, 0x200($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x180A50u;
            goto label_180a50;
        }
    }
    ctx->pc = 0x1809A4u;
    // 0x1809a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1809a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809a8: 0xc062700  jal         func_189C00
    ctx->pc = 0x1809A8u;
    SET_GPR_U32(ctx, 31, 0x1809B0u);
    ctx->pc = 0x1809ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1809A8u;
    // 0x1809ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C00u, 0x1809A8u, 0x1809B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1809B0u;
label_1809b0:
    // 0x1809b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1809b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809b4: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x1809b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1809b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1809b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809bc: 0xaeef0004  sw          $t7, 0x4($s7)
    ctx->pc = 0x1809bcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 15));
    // 0x1809c0: 0x18400021  blez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1809C0u;
    {
        const bool branch_taken_0x1809c0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1809C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1809C0u;
        // 0x1809c4: 0x26060208  addiu       $a2, $s0, 0x208 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1809c0) {
            ctx->pc = 0x180A48u;
            goto label_180a48;
        }
    }
    ctx->pc = 0x1809C8u;
    // 0x1809c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1809c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1809ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1809d0:
    // 0x1809d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1809d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1809d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809d8: 0xc06270c  jal         func_189C30
    ctx->pc = 0x1809D8u;
    SET_GPR_U32(ctx, 31, 0x1809E0u);
    ctx->pc = 0x1809DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1809D8u;
    // 0x1809dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x1809D8u, 0x1809E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1809E0u;
label_1809e0:
    // 0x1809e0: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x1809e0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1809e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1809e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1809e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809ec: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1809ECu;
    {
        const bool branch_taken_0x1809ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1809F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1809ECu;
        // 0x1809f0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1809ec) {
            ctx->pc = 0x180A18u;
            goto label_180a18;
        }
    }
    ctx->pc = 0x1809F4u;
    // 0x1809f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1809f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1809f8: 0x240b0066  addiu       $t3, $zero, 0x66
    ctx->pc = 0x1809f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1809fc: 0x240c002e  addiu       $t4, $zero, 0x2E
    ctx->pc = 0x1809fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x180a00: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x180a00u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_180a04:
    // 0x180a04: 0x51eb0004  beql        $t7, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x180A04u;
    {
        const bool branch_taken_0x180a04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        if (branch_taken_0x180a04) {
            ctx->pc = 0x180A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180A04u;
            // 0x180a08: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x180A18u;
            goto label_180a18;
        }
    }
    ctx->pc = 0x180A0Cu;
    // 0x180a0c: 0x15ec00b4  bne         $t7, $t4, . + 4 + (0xB4 << 2)
    ctx->pc = 0x180A0Cu;
    {
        const bool branch_taken_0x180a0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x180A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A0Cu;
        // 0x180a10: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a0c) {
            ctx->pc = 0x180CE0u;
            goto label_180ce0;
        }
    }
    ctx->pc = 0x180A14u;
    // 0x180a14: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x180a14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_180a18:
    // 0x180a18: 0x114000ad  beqz        $t2, . + 4 + (0xAD << 2)
    ctx->pc = 0x180A18u;
    {
        const bool branch_taken_0x180a18 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x180a18) {
            ctx->pc = 0x180CD0u;
            goto label_180cd0;
        }
    }
    ctx->pc = 0x180A20u;
    // 0x180a20: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180A20u;
    SET_GPR_U32(ctx, 31, 0x180A28u);
    ctx->pc = 0x180A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A20u;
    // 0x180a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180A20u, 0x180A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A28u;
label_180a28:
    // 0x180a28: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180A28u;
    SET_GPR_U32(ctx, 31, 0x180A30u);
    ctx->pc = 0x180A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A28u;
    // 0x180a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180A28u, 0x180A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A30u;
label_180a30:
    // 0x180a30: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x180a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_180a34:
    // 0x180a34: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x180a34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x180a38: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x180a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x180a3c: 0x274782a  slt         $t7, $s3, $s4
    ctx->pc = 0x180a3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x180a40: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x180A40u;
    {
        const bool branch_taken_0x180a40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x180A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A40u;
        // 0x180a44: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a40) {
            ctx->pc = 0x1809D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1809d0;
        }
    }
    ctx->pc = 0x180A48u;
label_180a48:
    // 0x180a48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x180a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180a4c: 0xaeef0000  sw          $t7, 0x0($s7)
    ctx->pc = 0x180a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
label_180a50:
    // 0x180a50: 0x2acf0020  slti        $t7, $s6, 0x20
    ctx->pc = 0x180a50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x180a54: 0x15e0ffc4  bnez        $t7, . + 4 + (-0x3C << 2)
    ctx->pc = 0x180A54u;
    {
        const bool branch_taken_0x180a54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x180A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A54u;
        // 0x180a58: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a54) {
            ctx->pc = 0x180968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180968;
        }
    }
    ctx->pc = 0x180A5Cu;
    // 0x180a5c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x180a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a64: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x180a64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x180a68: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x180a68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180a6c: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x180a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_180a70:
    // 0x180a70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x180a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x180a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a78: 0xc08040e  jal         func_201038
    ctx->pc = 0x180A78u;
    SET_GPR_U32(ctx, 31, 0x180A80u);
    ctx->pc = 0x180A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A78u;
    // 0x180a7c: 0x2665b5d8  addiu       $a1, $s3, -0x4A28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x180A78u, 0x180A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A80u;
label_180a80:
    // 0x180a80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x180a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a84: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180A84u;
    SET_GPR_U32(ctx, 31, 0x180A8Cu);
    ctx->pc = 0x180A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A84u;
    // 0x180a88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180A84u, 0x180A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A8Cu;
label_180a8c:
    // 0x180a8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x180a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a94: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x180A94u;
    {
        const bool branch_taken_0x180a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A94u;
        // 0x180a98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a94) {
            ctx->pc = 0x180CC8u;
            goto label_180cc8;
        }
    }
    ctx->pc = 0x180A9Cu;
    // 0x180a9c: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180A9Cu;
    SET_GPR_U32(ctx, 31, 0x180AA4u);
    ctx->pc = 0x180AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A9Cu;
    // 0x180aa0: 0xae141300  sw          $s4, 0x1300($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4864), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180A9Cu, 0x180AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AA4u;
label_180aa4:
    // 0x180aa4: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x180AA4u;
    SET_GPR_U32(ctx, 31, 0x180AACu);
    ctx->pc = 0x180AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AA4u;
    // 0x180aa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x180AA4u, 0x180AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AACu;
label_180aac:
    // 0x180aac: 0xae021304  sw          $v0, 0x1304($s0)
    ctx->pc = 0x180aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4868), GPR_U32(ctx, 2));
label_180ab0:
    // 0x180ab0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x180ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x180ab4: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x180ab4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x180ab8: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x180AB8u;
    {
        const bool branch_taken_0x180ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x180ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180AB8u;
        // 0x180abc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ab8) {
            ctx->pc = 0x180A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180a70;
        }
    }
    ctx->pc = 0x180AC0u;
    // 0x180ac0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180ac4: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x180ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ac8: 0x25f0b7b0  addiu       $s0, $t7, -0x4850
    ctx->pc = 0x180ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948784));
    // 0x180acc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x180accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ad0: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180AD0u;
    SET_GPR_U32(ctx, 31, 0x180AD8u);
    ctx->pc = 0x180AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AD0u;
    // 0x180ad4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180AD0u, 0x180AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AD8u;
label_180ad8:
    // 0x180ad8: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x180AD8u;
    {
        const bool branch_taken_0x180ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180AD8u;
        // 0x180adc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ad8) {
            ctx->pc = 0x180CB8u;
            goto label_180cb8;
        }
    }
    ctx->pc = 0x180AE0u;
    // 0x180ae0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ae4: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180AE4u;
    SET_GPR_U32(ctx, 31, 0x180AECu);
    ctx->pc = 0x180AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AE4u;
    // 0x180ae8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180AE4u, 0x180AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AECu;
label_180aec:
    // 0x180aec: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180AECu;
    SET_GPR_U32(ctx, 31, 0x180AF4u);
    ctx->pc = 0x180AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AECu;
    // 0x180af0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180AECu, 0x180AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AF4u;
label_180af4:
    // 0x180af4: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180AF4u;
    SET_GPR_U32(ctx, 31, 0x180AFCu);
    ctx->pc = 0x180AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AF4u;
    // 0x180af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180AF4u, 0x180AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AFCu;
label_180afc:
    // 0x180afc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180b00: 0xe7c01400  swc1        $f0, 0x1400($fp)
    ctx->pc = 0x180b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5120), bits); }
    // 0x180b04: 0x25f0b7c8  addiu       $s0, $t7, -0x4838
    ctx->pc = 0x180b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948808));
    // 0x180b08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b0c: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180B0Cu;
    SET_GPR_U32(ctx, 31, 0x180B14u);
    ctx->pc = 0x180B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B0Cu;
    // 0x180b10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180B0Cu, 0x180B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B14u;
label_180b14:
    // 0x180b14: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x180B14u;
    {
        const bool branch_taken_0x180b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B14u;
        // 0x180b18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180b14) {
            ctx->pc = 0x180CA8u;
            goto label_180ca8;
        }
    }
    ctx->pc = 0x180B1Cu;
    // 0x180b1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b20: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180B20u;
    SET_GPR_U32(ctx, 31, 0x180B28u);
    ctx->pc = 0x180B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B20u;
    // 0x180b24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180B20u, 0x180B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B28u;
label_180b28:
    // 0x180b28: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180B28u;
    SET_GPR_U32(ctx, 31, 0x180B30u);
    ctx->pc = 0x180B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B28u;
    // 0x180b2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180B28u, 0x180B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B30u;
label_180b30:
    // 0x180b30: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180B30u;
    SET_GPR_U32(ctx, 31, 0x180B38u);
    ctx->pc = 0x180B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B30u;
    // 0x180b34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180B30u, 0x180B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B38u;
label_180b38:
    // 0x180b38: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180b3c: 0xe7c01404  swc1        $f0, 0x1404($fp)
    ctx->pc = 0x180b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5124), bits); }
    // 0x180b40: 0x25f0b7d8  addiu       $s0, $t7, -0x4828
    ctx->pc = 0x180b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948824));
    // 0x180b44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b48: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180B48u;
    SET_GPR_U32(ctx, 31, 0x180B50u);
    ctx->pc = 0x180B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B48u;
    // 0x180b4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180B48u, 0x180B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B50u;
label_180b50:
    // 0x180b50: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x180B50u;
    {
        const bool branch_taken_0x180b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B50u;
        // 0x180b54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180b50) {
            ctx->pc = 0x180C98u;
            goto label_180c98;
        }
    }
    ctx->pc = 0x180B58u;
    // 0x180b58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b5c: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180B5Cu;
    SET_GPR_U32(ctx, 31, 0x180B64u);
    ctx->pc = 0x180B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B5Cu;
    // 0x180b60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180B5Cu, 0x180B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B64u;
label_180b64:
    // 0x180b64: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180B64u;
    SET_GPR_U32(ctx, 31, 0x180B6Cu);
    ctx->pc = 0x180B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B64u;
    // 0x180b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180B64u, 0x180B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B6Cu;
label_180b6c:
    // 0x180b6c: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180B6Cu;
    SET_GPR_U32(ctx, 31, 0x180B74u);
    ctx->pc = 0x180B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B6Cu;
    // 0x180b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180B6Cu, 0x180B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B74u;
label_180b74:
    // 0x180b74: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180b78: 0xe7c01408  swc1        $f0, 0x1408($fp)
    ctx->pc = 0x180b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5128), bits); }
    // 0x180b7c: 0x25f0b7f0  addiu       $s0, $t7, -0x4810
    ctx->pc = 0x180b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948848));
    // 0x180b80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b84: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180B84u;
    SET_GPR_U32(ctx, 31, 0x180B8Cu);
    ctx->pc = 0x180B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B84u;
    // 0x180b88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180B84u, 0x180B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B8Cu;
label_180b8c:
    // 0x180b8c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x180B8Cu;
    {
        const bool branch_taken_0x180b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B8Cu;
        // 0x180b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180b8c) {
            ctx->pc = 0x180C88u;
            goto label_180c88;
        }
    }
    ctx->pc = 0x180B94u;
    // 0x180b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b98: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180B98u;
    SET_GPR_U32(ctx, 31, 0x180BA0u);
    ctx->pc = 0x180B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B98u;
    // 0x180b9c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180B98u, 0x180BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BA0u;
label_180ba0:
    // 0x180ba0: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180BA0u;
    SET_GPR_U32(ctx, 31, 0x180BA8u);
    ctx->pc = 0x180BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BA0u;
    // 0x180ba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180BA0u, 0x180BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BA8u;
label_180ba8:
    // 0x180ba8: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180BA8u;
    SET_GPR_U32(ctx, 31, 0x180BB0u);
    ctx->pc = 0x180BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BA8u;
    // 0x180bac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180BA8u, 0x180BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BB0u;
label_180bb0:
    // 0x180bb0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180bb4: 0xe7c0140c  swc1        $f0, 0x140C($fp)
    ctx->pc = 0x180bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5132), bits); }
    // 0x180bb8: 0x25f0b808  addiu       $s0, $t7, -0x47F8
    ctx->pc = 0x180bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948872));
    // 0x180bbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180bc0: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180BC0u;
    SET_GPR_U32(ctx, 31, 0x180BC8u);
    ctx->pc = 0x180BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BC0u;
    // 0x180bc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180BC0u, 0x180BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BC8u;
label_180bc8:
    // 0x180bc8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x180BC8u;
    {
        const bool branch_taken_0x180bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BC8u;
        // 0x180bcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180bc8) {
            ctx->pc = 0x180C78u;
            goto label_180c78;
        }
    }
    ctx->pc = 0x180BD0u;
    // 0x180bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180bd4: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180BD4u;
    SET_GPR_U32(ctx, 31, 0x180BDCu);
    ctx->pc = 0x180BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BD4u;
    // 0x180bd8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180BD4u, 0x180BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BDCu;
label_180bdc:
    // 0x180bdc: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180BDCu;
    SET_GPR_U32(ctx, 31, 0x180BE4u);
    ctx->pc = 0x180BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BDCu;
    // 0x180be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180BDCu, 0x180BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BE4u;
label_180be4:
    // 0x180be4: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180BE4u;
    SET_GPR_U32(ctx, 31, 0x180BECu);
    ctx->pc = 0x180BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BE4u;
    // 0x180be8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180BE4u, 0x180BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BECu;
label_180bec:
    // 0x180bec: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x180becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x180bf0: 0xe7c01410  swc1        $f0, 0x1410($fp)
    ctx->pc = 0x180bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5136), bits); }
    // 0x180bf4: 0x25f0b820  addiu       $s0, $t7, -0x47E0
    ctx->pc = 0x180bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948896));
    // 0x180bf8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180bfc: 0xc0626f8  jal         func_189BE0
    ctx->pc = 0x180BFCu;
    SET_GPR_U32(ctx, 31, 0x180C04u);
    ctx->pc = 0x180C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BFCu;
    // 0x180c00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BE0u, 0x180BFCu, 0x180C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C04u;
label_180c04:
    // 0x180c04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x180C04u;
    {
        const bool branch_taken_0x180c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C04u;
        // 0x180c08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c04) {
            ctx->pc = 0x180C68u;
            goto label_180c68;
        }
    }
    ctx->pc = 0x180C0Cu;
    // 0x180c0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180c10: 0xc06270c  jal         func_189C30
    ctx->pc = 0x180C10u;
    SET_GPR_U32(ctx, 31, 0x180C18u);
    ctx->pc = 0x180C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C10u;
    // 0x180c14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x180C10u, 0x180C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C18u;
label_180c18:
    // 0x180c18: 0xc07f59e  jal         func_1FD678
    ctx->pc = 0x180C18u;
    SET_GPR_U32(ctx, 31, 0x180C20u);
    ctx->pc = 0x180C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C18u;
    // 0x180c1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD678u, 0x180C18u, 0x180C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C20u;
label_180c20:
    // 0x180c20: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x180C20u;
    SET_GPR_U32(ctx, 31, 0x180C28u);
    ctx->pc = 0x180C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C20u;
    // 0x180c24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x180C20u, 0x180C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C28u;
label_180c28:
    // 0x180c28: 0xe7c01414  swc1        $f0, 0x1414($fp)
    ctx->pc = 0x180c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 5140), bits); }
    // 0x180c2c: 0xc0626f6  jal         func_189BD8
    ctx->pc = 0x180C2Cu;
    SET_GPR_U32(ctx, 31, 0x180C34u);
    ctx->pc = 0x180C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C2Cu;
    // 0x180c30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BD8u, 0x180C2Cu, 0x180C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C34u;
label_180c34:
    // 0x180c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x180c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180c38:
    // 0x180c38: 0xdfb01620  ld          $s0, 0x1620($sp)
    ctx->pc = 0x180c38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 5664)));
    // 0x180c3c: 0xdfb11628  ld          $s1, 0x1628($sp)
    ctx->pc = 0x180c3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 5672)));
    // 0x180c40: 0xdfb21630  ld          $s2, 0x1630($sp)
    ctx->pc = 0x180c40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 5680)));
    // 0x180c44: 0xdfb31638  ld          $s3, 0x1638($sp)
    ctx->pc = 0x180c44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 5688)));
    // 0x180c48: 0xdfb41640  ld          $s4, 0x1640($sp)
    ctx->pc = 0x180c48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 5696)));
    // 0x180c4c: 0xdfb51648  ld          $s5, 0x1648($sp)
    ctx->pc = 0x180c4cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 5704)));
    // 0x180c50: 0xdfb61650  ld          $s6, 0x1650($sp)
    ctx->pc = 0x180c50u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 5712)));
    // 0x180c54: 0xdfb71658  ld          $s7, 0x1658($sp)
    ctx->pc = 0x180c54u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 5720)));
    // 0x180c58: 0xdfbe1660  ld          $fp, 0x1660($sp)
    ctx->pc = 0x180c58u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 5728)));
    // 0x180c5c: 0xdfbf1668  ld          $ra, 0x1668($sp)
    ctx->pc = 0x180c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 5736)));
    // 0x180c60: 0x3e00008  jr          $ra
    ctx->pc = 0x180C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C60u;
        // 0x180c64: 0x27bd1670  addiu       $sp, $sp, 0x1670 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180C68u;
label_180c68:
    // 0x180c68: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x180c68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x180c6c: 0x25ceb5e4  addiu       $t6, $t6, -0x4A1C
    ctx->pc = 0x180c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948324));
    // 0x180c70: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x180C70u;
    {
        const bool branch_taken_0x180c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C70u;
        // 0x180c74: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c70) {
            ctx->pc = 0x180C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c28;
        }
    }
    ctx->pc = 0x180C78u;
label_180c78:
    // 0x180c78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x180c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x180c7c: 0x25efb5f0  addiu       $t7, $t7, -0x4A10
    ctx->pc = 0x180c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948336));
    // 0x180c80: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x180C80u;
    {
        const bool branch_taken_0x180c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C80u;
        // 0x180c84: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c80) {
            ctx->pc = 0x180BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180bec;
        }
    }
    ctx->pc = 0x180C88u;
label_180c88:
    // 0x180c88: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x180c88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x180c8c: 0x25ceb5ec  addiu       $t6, $t6, -0x4A14
    ctx->pc = 0x180c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948332));
    // 0x180c90: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x180C90u;
    {
        const bool branch_taken_0x180c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C90u;
        // 0x180c94: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c90) {
            ctx->pc = 0x180BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180bb0;
        }
    }
    ctx->pc = 0x180C98u;
label_180c98:
    // 0x180c98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x180c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x180c9c: 0x25efb5e4  addiu       $t7, $t7, -0x4A1C
    ctx->pc = 0x180c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948324));
    // 0x180ca0: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x180CA0u;
    {
        const bool branch_taken_0x180ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CA0u;
        // 0x180ca4: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ca0) {
            ctx->pc = 0x180B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180b74;
        }
    }
    ctx->pc = 0x180CA8u;
label_180ca8:
    // 0x180ca8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x180ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x180cac: 0x25ceb5e8  addiu       $t6, $t6, -0x4A18
    ctx->pc = 0x180cacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948328));
    // 0x180cb0: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x180CB0u;
    {
        const bool branch_taken_0x180cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CB0u;
        // 0x180cb4: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180cb0) {
            ctx->pc = 0x180B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180b38;
        }
    }
    ctx->pc = 0x180CB8u;
label_180cb8:
    // 0x180cb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x180cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x180cbc: 0x25efb5e4  addiu       $t7, $t7, -0x4A1C
    ctx->pc = 0x180cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948324));
    // 0x180cc0: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x180CC0u;
    {
        const bool branch_taken_0x180cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CC0u;
        // 0x180cc4: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180cc0) {
            ctx->pc = 0x180AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180afc;
        }
    }
    ctx->pc = 0x180CC8u;
label_180cc8:
    // 0x180cc8: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x180CC8u;
    {
        const bool branch_taken_0x180cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CC8u;
        // 0x180ccc: 0xae001300  sw          $zero, 0x1300($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4864), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180cc8) {
            ctx->pc = 0x180AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180ab0;
        }
    }
    ctx->pc = 0x180CD0u;
label_180cd0:
    // 0x180cd0: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x180CD0u;
    SET_GPR_U32(ctx, 31, 0x180CD8u);
    ctx->pc = 0x180CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180CD0u;
    // 0x180cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x180CD0u, 0x180CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CD8u;
label_180cd8:
    // 0x180cd8: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x180CD8u;
    {
        const bool branch_taken_0x180cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CD8u;
        // 0x180cdc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180cd8) {
            ctx->pc = 0x180A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180a34;
        }
    }
    ctx->pc = 0x180CE0u;
label_180ce0:
    // 0x180ce0: 0x20d7821  addu        $t7, $s0, $t5
    ctx->pc = 0x180ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x180ce4: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x180ce4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x180ce8: 0x55c0ff46  bnel        $t6, $zero, . + 4 + (-0xBA << 2)
    ctx->pc = 0x180CE8u;
    {
        const bool branch_taken_0x180ce8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x180ce8) {
            ctx->pc = 0x180CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180CE8u;
            // 0x180cec: 0x81ef0000  lb          $t7, 0x0($t7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x180A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180a04;
        }
    }
    ctx->pc = 0x180CF0u;
    // 0x180cf0: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x180CF0u;
    {
        const bool branch_taken_0x180cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180cf0) {
            ctx->pc = 0x180A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180a18;
        }
    }
    ctx->pc = 0x180CF8u;
label_180cf8:
    // 0x180cf8: 0xc0626f6  jal         func_189BD8
    ctx->pc = 0x180CF8u;
    SET_GPR_U32(ctx, 31, 0x180D00u);
    ctx->pc = 0x180CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180CF8u;
    // 0x180cfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BD8u, 0x180CF8u, 0x180D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D00u;
label_180d00:
    // 0x180d00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x180d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x180d04: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x180D04u;
    {
        const bool branch_taken_0x180d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D04u;
        // 0x180d08: 0x34420006  ori         $v0, $v0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d04) {
            ctx->pc = 0x180C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c38;
        }
    }
    ctx->pc = 0x180D0Cu;
    // 0x180d0c: 0x0  nop
    ctx->pc = 0x180d0cu;
    // NOP
label_180d10:
    // 0x180d10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x180d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180d14: 0x26c5b5b8  addiu       $a1, $s6, -0x4A48
    ctx->pc = 0x180d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948280));
    // 0x180d18: 0xc0808a0  jal         func_202280
    ctx->pc = 0x180D18u;
    SET_GPR_U32(ctx, 31, 0x180D20u);
    ctx->pc = 0x180D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D18u;
    // 0x180d1c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x180D18u, 0x180D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D20u;
label_180d20:
    // 0x180d20: 0x1440ff09  bnez        $v0, . + 4 + (-0xF7 << 2)
    ctx->pc = 0x180D20u;
    {
        const bool branch_taken_0x180d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D20u;
        // 0x180d24: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d20) {
            ctx->pc = 0x180948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180948;
        }
    }
    ctx->pc = 0x180D28u;
    // 0x180d28: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x180D28u;
    SET_GPR_U32(ctx, 31, 0x180D30u);
    ctx->pc = 0x180D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D28u;
    // 0x180d2c: 0x26040002  addiu       $a0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x180D28u, 0x180D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D30u;
label_180d30:
    // 0x180d30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x180d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x180d34: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    ctx->pc = 0x180D34u;
    {
        const bool branch_taken_0x180d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D34u;
        // 0x180d38: 0xa642000e  sh          $v0, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d34) {
            ctx->pc = 0x18094Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18094c;
        }
    }
    ctx->pc = 0x180D3Cu;
label_180d3c:
    // 0x180d3c: 0xc0626f6  jal         func_189BD8
    ctx->pc = 0x180D3Cu;
    SET_GPR_U32(ctx, 31, 0x180D44u);
    ctx->pc = 0x180D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D3Cu;
    // 0x180d40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BD8u, 0x180D3Cu, 0x180D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D44u;
label_180d44:
    // 0x180d44: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x180d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x180d48: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x180D48u;
    {
        const bool branch_taken_0x180d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D48u;
        // 0x180d4c: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d48) {
            ctx->pc = 0x180C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c38;
        }
    }
    ctx->pc = 0x180D50u;
label_180d50:
    // 0x180d50: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x180d50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x180d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x180d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180d58: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x180D58u;
    SET_GPR_U32(ctx, 31, 0x180D60u);
    ctx->pc = 0x180D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D58u;
    // 0x180d5c: 0x2665b5c8  addiu       $a1, $s3, -0x4A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x180D58u, 0x180D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D60u;
label_180d60:
    // 0x180d60: 0x1040fed9  beqz        $v0, . + 4 + (-0x127 << 2)
    ctx->pc = 0x180D60u;
    {
        const bool branch_taken_0x180d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D60u;
        // 0x180d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d60) {
            ctx->pc = 0x1808C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1808c8;
        }
    }
    ctx->pc = 0x180D68u;
    // 0x180d68: 0x26e5b5c0  addiu       $a1, $s7, -0x4A40
    ctx->pc = 0x180d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294948288));
    // 0x180d6c: 0xc0808a0  jal         func_202280
    ctx->pc = 0x180D6Cu;
    SET_GPR_U32(ctx, 31, 0x180D74u);
    ctx->pc = 0x180D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D6Cu;
    // 0x180d70: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x180D6Cu, 0x180D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D74u;
label_180d74:
    // 0x180d74: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x180D74u;
    {
        const bool branch_taken_0x180d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x180d74) {
            ctx->pc = 0x180D94u;
            goto label_180d94;
        }
    }
    ctx->pc = 0x180D7Cu;
    // 0x180d7c: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x180D7Cu;
    SET_GPR_U32(ctx, 31, 0x180D84u);
    ctx->pc = 0x180D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D7Cu;
    // 0x180d80: 0x26040003  addiu       $a0, $s0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x180D7Cu, 0x180D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D84u;
label_180d84:
    // 0x180d84: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x180d84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x180d88: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x180d88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x180d8c: 0x15e0fed0  bnez        $t7, . + 4 + (-0x130 << 2)
    ctx->pc = 0x180D8Cu;
    {
        const bool branch_taken_0x180d8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x180D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D8Cu;
        // 0x180d90: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d8c) {
            ctx->pc = 0x1808D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1808d0;
        }
    }
    ctx->pc = 0x180D94u;
label_180d94:
    // 0x180d94: 0xc0626f6  jal         func_189BD8
    ctx->pc = 0x180D94u;
    SET_GPR_U32(ctx, 31, 0x180D9Cu);
    ctx->pc = 0x180D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180D94u;
    // 0x180d98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189BD8u, 0x180D94u, 0x180D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D9Cu;
label_180d9c:
    // 0x180d9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x180d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x180da0: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x180DA0u;
    {
        const bool branch_taken_0x180da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180DA0u;
        // 0x180da4: 0x34420005  ori         $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180da0) {
            ctx->pc = 0x180C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c38;
        }
    }
    ctx->pc = 0x180DA8u;
label_180da8:
    // 0x180da8: 0x1000feea  b           . + 4 + (-0x116 << 2)
    ctx->pc = 0x180DA8u;
    {
        const bool branch_taken_0x180da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180DA8u;
        // 0x180dac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180da8) {
            ctx->pc = 0x180954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180954;
        }
    }
    ctx->pc = 0x180DB0u;
}
