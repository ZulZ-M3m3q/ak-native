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

// Function: sub_00100548
// Address: 0x100548 - 0x100748
void sub_00100548_0x100548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100548_0x100548");
#endif

    switch (ctx->pc) {
        case 0x100564u: goto label_100564;
        case 0x100594u: goto label_100594;
        case 0x1005a8u: goto label_1005a8;
        case 0x1005b0u: goto label_1005b0;
        case 0x1005c0u: goto label_1005c0;
        case 0x1005d8u: goto label_1005d8;
        case 0x1005e0u: goto label_1005e0;
        case 0x1005f4u: goto label_1005f4;
        case 0x1005fcu: goto label_1005fc;
        case 0x10060cu: goto label_10060c;
        case 0x100624u: goto label_100624;
        case 0x10062cu: goto label_10062c;
        case 0x100640u: goto label_100640;
        case 0x100658u: goto label_100658;
        case 0x100660u: goto label_100660;
        case 0x100674u: goto label_100674;
        case 0x10068cu: goto label_10068c;
        case 0x100694u: goto label_100694;
        case 0x1006a8u: goto label_1006a8;
        case 0x1006c0u: goto label_1006c0;
        case 0x1006c8u: goto label_1006c8;
        case 0x1006dcu: goto label_1006dc;
        case 0x1006f4u: goto label_1006f4;
        case 0x1006fcu: goto label_1006fc;
        case 0x100710u: goto label_100710;
        case 0x100728u: goto label_100728;
        case 0x10073cu: goto label_10073c;
        default: break;
    }

    ctx->pc = 0x100548u;

    // 0x100548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10054c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10054cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x100550: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100554: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x100554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x100558: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x100558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10055c: 0xc0765d8  jal         func_1D9760
    ctx->pc = 0x10055Cu;
    SET_GPR_U32(ctx, 31, 0x100564u);
    ctx->pc = 0x100560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10055Cu;
    // 0x100560: 0x24a52d80  addiu       $a1, $a1, 0x2D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9760u, 0x10055Cu, 0x100564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100564u;
label_100564:
    // 0x100564: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x100564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x100568: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x100568u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x10056c: 0x24e72d90  addiu       $a3, $a3, 0x2D90
    ctx->pc = 0x10056cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11664));
    // 0x100570: 0xade00b5c  sw          $zero, 0xB5C($t7)
    ctx->pc = 0x100570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B5Cu, _value); } while (0);
    // 0x100574: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x100574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x100578: 0x24051770  addiu       $a1, $zero, 0x1770
    ctx->pc = 0x100578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x10057c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x10057cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x100580: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x100580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100584: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x100584u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x100588: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x100588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10058c: 0xc075c7c  jal         func_1D71F0
    ctx->pc = 0x10058Cu;
    SET_GPR_U32(ctx, 31, 0x100594u);
    ctx->pc = 0x100590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10058Cu;
    // 0x100590: 0x240b000a  addiu       $t3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D71F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D71F0u, 0x10058Cu, 0x100594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100594u;
label_100594:
    // 0x100594: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x100594u;
    {
        const bool branch_taken_0x100594 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x100594) {
            ctx->pc = 0x100598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100594u;
            // 0x100598: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1005B0u;
            goto label_1005b0;
        }
    }
    ctx->pc = 0x10059Cu;
    // 0x10059c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10059cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1005a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1005A0u;
    SET_GPR_U32(ctx, 31, 0x1005A8u);
    ctx->pc = 0x1005A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1005A0u;
    // 0x1005a4: 0x24842dd8  addiu       $a0, $a0, 0x2DD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1005A0u, 0x1005A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1005A8u;
label_1005a8:
    // 0x1005a8: 0xc07f5b2  jal         func_1FD6C8
    ctx->pc = 0x1005A8u;
    SET_GPR_U32(ctx, 31, 0x1005B0u);
    ctx->pc = 0x1005ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1005A8u;
    // 0x1005ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6C8u, 0x1005A8u, 0x1005B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1005B0u;
label_1005b0:
    // 0x1005b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1005b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1005b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1005b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1005b8: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x1005B8u;
    SET_GPR_U32(ctx, 31, 0x1005C0u);
    ctx->pc = 0x1005BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1005B8u;
    // 0x1005bc: 0x24842db8  addiu       $a0, $a0, 0x2DB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x1005B8u, 0x1005C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1005C0u;
label_1005c0:
    // 0x1005c0: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1005C0u;
    {
        const bool branch_taken_0x1005c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1005C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1005C0u;
        // 0x1005c4: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1005c0) {
            ctx->pc = 0x1005FCu;
            goto label_1005fc;
        }
    }
    ctx->pc = 0x1005C8u;
    // 0x1005c8: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1005c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1005cc: 0x26102e28  addiu       $s0, $s0, 0x2E28
    ctx->pc = 0x1005ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11816));
    // 0x1005d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1005D0u;
    SET_GPR_U32(ctx, 31, 0x1005D8u);
    ctx->pc = 0x1005D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1005D0u;
    // 0x1005d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1005D0u, 0x1005D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1005D8u;
label_1005d8:
    // 0x1005d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1005D8u;
    SET_GPR_U32(ctx, 31, 0x1005E0u);
    ctx->pc = 0x1005DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1005D8u;
    // 0x1005dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1005D8u, 0x1005E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1005E0u;
label_1005e0:
    // 0x1005e0: 0x0  nop
    ctx->pc = 0x1005e0u;
    // NOP
    // 0x1005e4: 0x0  nop
    ctx->pc = 0x1005e4u;
    // NOP
    // 0x1005e8: 0x0  nop
    ctx->pc = 0x1005e8u;
    // NOP
    // 0x1005ec: 0x0  nop
    ctx->pc = 0x1005ecu;
    // NOP
    // 0x1005f0: 0x0  nop
    ctx->pc = 0x1005f0u;
    // NOP
label_1005f4:
    // 0x1005f4: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1005F4u;
    {
        const bool branch_taken_0x1005f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1005f4) {
            ctx->pc = 0x1005F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1005f4;
        }
    }
    ctx->pc = 0x1005FCu;
label_1005fc:
    // 0x1005fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1005fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100600: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x100600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100604: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x100604u;
    SET_GPR_U32(ctx, 31, 0x10060Cu);
    ctx->pc = 0x100608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100604u;
    // 0x100608: 0x24842e00  addiu       $a0, $a0, 0x2E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x100604u, 0x10060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10060Cu;
label_10060c:
    // 0x10060c: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10060Cu;
    {
        const bool branch_taken_0x10060c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10060c) {
            ctx->pc = 0x100610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10060Cu;
            // 0x100610: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100630u;
            goto label_100630;
        }
    }
    ctx->pc = 0x100614u;
    // 0x100614: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x100614u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x100618: 0x26102e68  addiu       $s0, $s0, 0x2E68
    ctx->pc = 0x100618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11880));
    // 0x10061c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x10061Cu;
    SET_GPR_U32(ctx, 31, 0x100624u);
    ctx->pc = 0x100620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10061Cu;
    // 0x100620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x10061Cu, 0x100624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100624u;
label_100624:
    // 0x100624: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x100624u;
    SET_GPR_U32(ctx, 31, 0x10062Cu);
    ctx->pc = 0x100628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100624u;
    // 0x100628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x100624u, 0x10062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10062Cu;
label_10062c:
    // 0x10062c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10062cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_100630:
    // 0x100630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100634: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x100634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100638: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x100638u;
    SET_GPR_U32(ctx, 31, 0x100640u);
    ctx->pc = 0x10063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100638u;
    // 0x10063c: 0x24842e48  addiu       $a0, $a0, 0x2E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x100638u, 0x100640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100640u;
label_100640:
    // 0x100640: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x100640u;
    {
        const bool branch_taken_0x100640 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x100640) {
            ctx->pc = 0x100644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100640u;
            // 0x100644: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100664u;
            goto label_100664;
        }
    }
    ctx->pc = 0x100648u;
    // 0x100648: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x100648u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x10064c: 0x26102ea8  addiu       $s0, $s0, 0x2EA8
    ctx->pc = 0x10064cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11944));
    // 0x100650: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x100650u;
    SET_GPR_U32(ctx, 31, 0x100658u);
    ctx->pc = 0x100654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100650u;
    // 0x100654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x100650u, 0x100658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100658u;
label_100658:
    // 0x100658: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x100658u;
    SET_GPR_U32(ctx, 31, 0x100660u);
    ctx->pc = 0x10065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100658u;
    // 0x10065c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x100658u, 0x100660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100660u;
label_100660:
    // 0x100660: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x100660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_100664:
    // 0x100664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100668: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x100668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10066c: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x10066Cu;
    SET_GPR_U32(ctx, 31, 0x100674u);
    ctx->pc = 0x100670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10066Cu;
    // 0x100670: 0x24842e88  addiu       $a0, $a0, 0x2E88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x10066Cu, 0x100674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100674u;
label_100674:
    // 0x100674: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x100674u;
    {
        const bool branch_taken_0x100674 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x100674) {
            ctx->pc = 0x100678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100674u;
            // 0x100678: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100698u;
            goto label_100698;
        }
    }
    ctx->pc = 0x10067Cu;
    // 0x10067c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x10067cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x100680: 0x26102ee8  addiu       $s0, $s0, 0x2EE8
    ctx->pc = 0x100680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12008));
    // 0x100684: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x100684u;
    SET_GPR_U32(ctx, 31, 0x10068Cu);
    ctx->pc = 0x100688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100684u;
    // 0x100688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x100684u, 0x10068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10068Cu;
label_10068c:
    // 0x10068c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x10068Cu;
    SET_GPR_U32(ctx, 31, 0x100694u);
    ctx->pc = 0x100690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10068Cu;
    // 0x100690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x10068Cu, 0x100694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100694u;
label_100694:
    // 0x100694: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x100694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_100698:
    // 0x100698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10069c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10069cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1006a0: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x1006A0u;
    SET_GPR_U32(ctx, 31, 0x1006A8u);
    ctx->pc = 0x1006A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006A0u;
    // 0x1006a4: 0x24842ec8  addiu       $a0, $a0, 0x2EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x1006A0u, 0x1006A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006A8u;
label_1006a8:
    // 0x1006a8: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1006A8u;
    {
        const bool branch_taken_0x1006a8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1006a8) {
            ctx->pc = 0x1006ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1006A8u;
            // 0x1006ac: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1006CCu;
            goto label_1006cc;
        }
    }
    ctx->pc = 0x1006B0u;
    // 0x1006b0: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1006b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1006b4: 0x26102f30  addiu       $s0, $s0, 0x2F30
    ctx->pc = 0x1006b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12080));
    // 0x1006b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1006B8u;
    SET_GPR_U32(ctx, 31, 0x1006C0u);
    ctx->pc = 0x1006BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006B8u;
    // 0x1006bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1006B8u, 0x1006C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006C0u;
label_1006c0:
    // 0x1006c0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1006C0u;
    SET_GPR_U32(ctx, 31, 0x1006C8u);
    ctx->pc = 0x1006C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006C0u;
    // 0x1006c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1006C0u, 0x1006C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006C8u;
label_1006c8:
    // 0x1006c8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1006c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_1006cc:
    // 0x1006cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1006ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1006d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1006d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1006d4: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x1006D4u;
    SET_GPR_U32(ctx, 31, 0x1006DCu);
    ctx->pc = 0x1006D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006D4u;
    // 0x1006d8: 0x24842f08  addiu       $a0, $a0, 0x2F08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x1006D4u, 0x1006DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006DCu;
label_1006dc:
    // 0x1006dc: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1006DCu;
    {
        const bool branch_taken_0x1006dc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1006dc) {
            ctx->pc = 0x1006E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1006DCu;
            // 0x1006e0: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100700u;
            goto label_100700;
        }
    }
    ctx->pc = 0x1006E4u;
    // 0x1006e4: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1006e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x1006e8: 0x26102f78  addiu       $s0, $s0, 0x2F78
    ctx->pc = 0x1006e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12152));
    // 0x1006ec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1006ECu;
    SET_GPR_U32(ctx, 31, 0x1006F4u);
    ctx->pc = 0x1006F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006ECu;
    // 0x1006f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1006ECu, 0x1006F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006F4u;
label_1006f4:
    // 0x1006f4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1006F4u;
    SET_GPR_U32(ctx, 31, 0x1006FCu);
    ctx->pc = 0x1006F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1006F4u;
    // 0x1006f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1006F4u, 0x1006FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1006FCu;
label_1006fc:
    // 0x1006fc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1006fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_100700:
    // 0x100700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x100704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100708: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x100708u;
    SET_GPR_U32(ctx, 31, 0x100710u);
    ctx->pc = 0x10070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100708u;
    // 0x10070c: 0x24842f50  addiu       $a0, $a0, 0x2F50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x100708u, 0x100710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100710u;
label_100710:
    // 0x100710: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x100710u;
    {
        const bool branch_taken_0x100710 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x100714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100710u;
        // 0x100714: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100710) {
            ctx->pc = 0x10073Cu;
            goto label_10073c;
        }
    }
    ctx->pc = 0x100718u;
    // 0x100718: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x100718u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x10071c: 0x26102f98  addiu       $s0, $s0, 0x2F98
    ctx->pc = 0x10071cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12184));
    // 0x100720: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x100720u;
    SET_GPR_U32(ctx, 31, 0x100728u);
    ctx->pc = 0x100724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100720u;
    // 0x100724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x100720u, 0x100728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100728u;
label_100728:
    // 0x100728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x100728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10072c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10072cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100730: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100734: 0x80833d4  j           func_20CF50
    ctx->pc = 0x100734u;
    ctx->pc = 0x100738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100734u;
    // 0x100738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    sub_0020CF50_0x20cf50(rdram, ctx, runtime); return;
    ctx->pc = 0x10073Cu;
label_10073c:
    // 0x10073c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10073cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100740: 0x3e00008  jr          $ra
    ctx->pc = 0x100740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100740u;
        // 0x100744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100748u;
}
