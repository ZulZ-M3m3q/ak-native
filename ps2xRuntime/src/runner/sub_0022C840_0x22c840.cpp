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

// Function: sub_0022C840
// Address: 0x22c840 - 0x22caf0
void sub_0022C840_0x22c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C840_0x22c840");
#endif

    switch (ctx->pc) {
        case 0x22c840u: goto label_22c840;
        case 0x22c844u: goto label_22c844;
        case 0x22c848u: goto label_22c848;
        case 0x22c84cu: goto label_22c84c;
        case 0x22c850u: goto label_22c850;
        case 0x22c854u: goto label_22c854;
        case 0x22c858u: goto label_22c858;
        case 0x22c85cu: goto label_22c85c;
        case 0x22c860u: goto label_22c860;
        case 0x22c864u: goto label_22c864;
        case 0x22c868u: goto label_22c868;
        case 0x22c86cu: goto label_22c86c;
        case 0x22c870u: goto label_22c870;
        case 0x22c874u: goto label_22c874;
        case 0x22c878u: goto label_22c878;
        case 0x22c87cu: goto label_22c87c;
        case 0x22c880u: goto label_22c880;
        case 0x22c884u: goto label_22c884;
        case 0x22c888u: goto label_22c888;
        case 0x22c88cu: goto label_22c88c;
        case 0x22c890u: goto label_22c890;
        case 0x22c894u: goto label_22c894;
        case 0x22c898u: goto label_22c898;
        case 0x22c89cu: goto label_22c89c;
        case 0x22c8a0u: goto label_22c8a0;
        case 0x22c8a4u: goto label_22c8a4;
        case 0x22c8a8u: goto label_22c8a8;
        case 0x22c8acu: goto label_22c8ac;
        case 0x22c8b0u: goto label_22c8b0;
        case 0x22c8b4u: goto label_22c8b4;
        case 0x22c8b8u: goto label_22c8b8;
        case 0x22c8bcu: goto label_22c8bc;
        case 0x22c8c0u: goto label_22c8c0;
        case 0x22c8c4u: goto label_22c8c4;
        case 0x22c8c8u: goto label_22c8c8;
        case 0x22c8ccu: goto label_22c8cc;
        case 0x22c8d0u: goto label_22c8d0;
        case 0x22c8d4u: goto label_22c8d4;
        case 0x22c8d8u: goto label_22c8d8;
        case 0x22c8dcu: goto label_22c8dc;
        case 0x22c8e0u: goto label_22c8e0;
        case 0x22c8e4u: goto label_22c8e4;
        case 0x22c8e8u: goto label_22c8e8;
        case 0x22c8ecu: goto label_22c8ec;
        case 0x22c8f0u: goto label_22c8f0;
        case 0x22c8f4u: goto label_22c8f4;
        case 0x22c8f8u: goto label_22c8f8;
        case 0x22c8fcu: goto label_22c8fc;
        case 0x22c900u: goto label_22c900;
        case 0x22c904u: goto label_22c904;
        case 0x22c908u: goto label_22c908;
        case 0x22c90cu: goto label_22c90c;
        case 0x22c910u: goto label_22c910;
        case 0x22c914u: goto label_22c914;
        case 0x22c918u: goto label_22c918;
        case 0x22c91cu: goto label_22c91c;
        case 0x22c920u: goto label_22c920;
        case 0x22c924u: goto label_22c924;
        case 0x22c928u: goto label_22c928;
        case 0x22c92cu: goto label_22c92c;
        case 0x22c930u: goto label_22c930;
        case 0x22c934u: goto label_22c934;
        case 0x22c938u: goto label_22c938;
        case 0x22c93cu: goto label_22c93c;
        case 0x22c940u: goto label_22c940;
        case 0x22c944u: goto label_22c944;
        case 0x22c948u: goto label_22c948;
        case 0x22c94cu: goto label_22c94c;
        case 0x22c950u: goto label_22c950;
        case 0x22c954u: goto label_22c954;
        case 0x22c958u: goto label_22c958;
        case 0x22c95cu: goto label_22c95c;
        case 0x22c960u: goto label_22c960;
        case 0x22c964u: goto label_22c964;
        case 0x22c968u: goto label_22c968;
        case 0x22c96cu: goto label_22c96c;
        case 0x22c970u: goto label_22c970;
        case 0x22c974u: goto label_22c974;
        case 0x22c978u: goto label_22c978;
        case 0x22c97cu: goto label_22c97c;
        case 0x22c980u: goto label_22c980;
        case 0x22c984u: goto label_22c984;
        case 0x22c988u: goto label_22c988;
        case 0x22c98cu: goto label_22c98c;
        case 0x22c990u: goto label_22c990;
        case 0x22c994u: goto label_22c994;
        case 0x22c998u: goto label_22c998;
        case 0x22c99cu: goto label_22c99c;
        case 0x22c9a0u: goto label_22c9a0;
        case 0x22c9a4u: goto label_22c9a4;
        case 0x22c9a8u: goto label_22c9a8;
        case 0x22c9acu: goto label_22c9ac;
        case 0x22c9b0u: goto label_22c9b0;
        case 0x22c9b4u: goto label_22c9b4;
        case 0x22c9b8u: goto label_22c9b8;
        case 0x22c9bcu: goto label_22c9bc;
        case 0x22c9c0u: goto label_22c9c0;
        case 0x22c9c4u: goto label_22c9c4;
        case 0x22c9c8u: goto label_22c9c8;
        case 0x22c9ccu: goto label_22c9cc;
        case 0x22c9d0u: goto label_22c9d0;
        case 0x22c9d4u: goto label_22c9d4;
        case 0x22c9d8u: goto label_22c9d8;
        case 0x22c9dcu: goto label_22c9dc;
        case 0x22c9e0u: goto label_22c9e0;
        case 0x22c9e4u: goto label_22c9e4;
        case 0x22c9e8u: goto label_22c9e8;
        case 0x22c9ecu: goto label_22c9ec;
        case 0x22c9f0u: goto label_22c9f0;
        case 0x22c9f4u: goto label_22c9f4;
        case 0x22c9f8u: goto label_22c9f8;
        case 0x22c9fcu: goto label_22c9fc;
        case 0x22ca00u: goto label_22ca00;
        case 0x22ca04u: goto label_22ca04;
        case 0x22ca08u: goto label_22ca08;
        case 0x22ca0cu: goto label_22ca0c;
        case 0x22ca10u: goto label_22ca10;
        case 0x22ca14u: goto label_22ca14;
        case 0x22ca18u: goto label_22ca18;
        case 0x22ca1cu: goto label_22ca1c;
        case 0x22ca20u: goto label_22ca20;
        case 0x22ca24u: goto label_22ca24;
        case 0x22ca28u: goto label_22ca28;
        case 0x22ca2cu: goto label_22ca2c;
        case 0x22ca30u: goto label_22ca30;
        case 0x22ca34u: goto label_22ca34;
        case 0x22ca38u: goto label_22ca38;
        case 0x22ca3cu: goto label_22ca3c;
        case 0x22ca40u: goto label_22ca40;
        case 0x22ca44u: goto label_22ca44;
        case 0x22ca48u: goto label_22ca48;
        case 0x22ca4cu: goto label_22ca4c;
        case 0x22ca50u: goto label_22ca50;
        case 0x22ca54u: goto label_22ca54;
        case 0x22ca58u: goto label_22ca58;
        case 0x22ca5cu: goto label_22ca5c;
        case 0x22ca60u: goto label_22ca60;
        case 0x22ca64u: goto label_22ca64;
        case 0x22ca68u: goto label_22ca68;
        case 0x22ca6cu: goto label_22ca6c;
        case 0x22ca70u: goto label_22ca70;
        case 0x22ca74u: goto label_22ca74;
        case 0x22ca78u: goto label_22ca78;
        case 0x22ca7cu: goto label_22ca7c;
        case 0x22ca80u: goto label_22ca80;
        case 0x22ca84u: goto label_22ca84;
        case 0x22ca88u: goto label_22ca88;
        case 0x22ca8cu: goto label_22ca8c;
        case 0x22ca90u: goto label_22ca90;
        case 0x22ca94u: goto label_22ca94;
        case 0x22ca98u: goto label_22ca98;
        case 0x22ca9cu: goto label_22ca9c;
        case 0x22caa0u: goto label_22caa0;
        case 0x22caa4u: goto label_22caa4;
        case 0x22caa8u: goto label_22caa8;
        case 0x22caacu: goto label_22caac;
        case 0x22cab0u: goto label_22cab0;
        case 0x22cab4u: goto label_22cab4;
        case 0x22cab8u: goto label_22cab8;
        case 0x22cabcu: goto label_22cabc;
        case 0x22cac0u: goto label_22cac0;
        case 0x22cac4u: goto label_22cac4;
        case 0x22cac8u: goto label_22cac8;
        case 0x22caccu: goto label_22cacc;
        case 0x22cad0u: goto label_22cad0;
        case 0x22cad4u: goto label_22cad4;
        case 0x22cad8u: goto label_22cad8;
        case 0x22cadcu: goto label_22cadc;
        case 0x22cae0u: goto label_22cae0;
        case 0x22cae4u: goto label_22cae4;
        case 0x22cae8u: goto label_22cae8;
        case 0x22caecu: goto label_22caec;
        default: break;
    }

    ctx->pc = 0x22c840u;

label_22c840:
    // 0x22c840: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22c844:
    // 0x22c844: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22c848:
    // 0x22c848: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22c84c:
    // 0x22c84c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22c84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22c850:
    // 0x22c850: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x22c850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22c854:
    // 0x22c854: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22c854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22c858:
    // 0x22c858: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22c858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c85c:
    // 0x22c85c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22c85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22c860:
    // 0x22c860: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x22c860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_22c864:
    // 0x22c864: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x22c864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_22c868:
    // 0x22c868: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x22c868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_22c86c:
    // 0x22c86c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22c870:
    // 0x22c870: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22c870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22c874:
    // 0x22c874: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22c878:
    if (ctx->pc == 0x22C878u) {
        ctx->pc = 0x22C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C874u;
        // 0x22c878: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C87Cu;
        goto label_22c87c;
    }
    ctx->pc = 0x22C874u;
    {
        const bool branch_taken_0x22c874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C874u;
        // 0x22c878: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c874) {
            ctx->pc = 0x22C88Cu;
            goto label_22c88c;
        }
    }
    ctx->pc = 0x22C87Cu;
label_22c87c:
    // 0x22c87c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c87cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c880:
    // 0x22c880: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22c880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22c884:
    // 0x22c884: 0x1e0f809  jalr        $t7
label_22c888:
    if (ctx->pc == 0x22C888u) {
        ctx->pc = 0x22C88Cu;
        goto label_22c88c;
    }
    ctx->pc = 0x22C884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C88Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C884u, 0x22C88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C88Cu;
label_22c88c:
    // 0x22c88c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c890:
    // 0x22c890: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c894:
    // 0x22c894: 0xc08eed0  jal         func_23BB40
label_22c898:
    if (ctx->pc == 0x22C898u) {
        ctx->pc = 0x22C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C894u;
        // 0x22c898: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C89Cu;
        goto label_22c89c;
    }
    ctx->pc = 0x22C894u;
    SET_GPR_U32(ctx, 31, 0x22C89Cu);
    ctx->pc = 0x22C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C894u;
    // 0x22c898: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C894u, 0x22C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C89Cu;
label_22c89c:
    // 0x22c89c: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x22c89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_22c8a0:
    // 0x22c8a0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22c8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22c8a4:
    // 0x22c8a4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22c8a8:
    if (ctx->pc == 0x22C8A8u) {
        ctx->pc = 0x22C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8A4u;
        // 0x22c8a8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C8ACu;
        goto label_22c8ac;
    }
    ctx->pc = 0x22C8A4u;
    {
        const bool branch_taken_0x22c8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8A4u;
        // 0x22c8a8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8a4) {
            ctx->pc = 0x22C8BCu;
            goto label_22c8bc;
        }
    }
    ctx->pc = 0x22C8ACu;
label_22c8ac:
    // 0x22c8ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c8acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c8b0:
    // 0x22c8b0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22c8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22c8b4:
    // 0x22c8b4: 0x1e0f809  jalr        $t7
label_22c8b8:
    if (ctx->pc == 0x22C8B8u) {
        ctx->pc = 0x22C8BCu;
        goto label_22c8bc;
    }
    ctx->pc = 0x22C8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C8BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C8B4u, 0x22C8BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C8BCu;
label_22c8bc:
    // 0x22c8bc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c8c0:
    // 0x22c8c0: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x22c8c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22c8c4:
    // 0x22c8c4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x22c8c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22c8c8:
    // 0x22c8c8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c8cc:
    // 0x22c8cc: 0xc08eed0  jal         func_23BB40
label_22c8d0:
    if (ctx->pc == 0x22C8D0u) {
        ctx->pc = 0x22C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8CCu;
        // 0x22c8d0: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C8D4u;
        goto label_22c8d4;
    }
    ctx->pc = 0x22C8CCu;
    SET_GPR_U32(ctx, 31, 0x22C8D4u);
    ctx->pc = 0x22C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C8CCu;
    // 0x22c8d0: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C8CCu, 0x22C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8D4u;
label_22c8d4:
    // 0x22c8d4: 0xc089a4c  jal         func_226930
label_22c8d8:
    if (ctx->pc == 0x22C8D8u) {
        ctx->pc = 0x22C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8D4u;
        // 0x22c8d8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C8DCu;
        goto label_22c8dc;
    }
    ctx->pc = 0x22C8D4u;
    SET_GPR_U32(ctx, 31, 0x22C8DCu);
    ctx->pc = 0x22C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C8D4u;
    // 0x22c8d8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22C8D4u, 0x22C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8DCu;
label_22c8dc:
    // 0x22c8dc: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22c8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22c8e0:
    // 0x22c8e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22c8e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22c8e4:
    // 0x22c8e4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22c8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22c8e8:
    // 0x22c8e8: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x22c8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22c8ec:
    // 0x22c8ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c8f0:
    // 0x22c8f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c8f4:
    // 0x22c8f4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22c8f8:
    // 0x22c8f8: 0x40f809  jalr        $v0
label_22c8fc:
    if (ctx->pc == 0x22C8FCu) {
        ctx->pc = 0x22C900u;
        goto label_22c900;
    }
    ctx->pc = 0x22C8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C900u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C8F8u, 0x22C900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C900u;
label_22c900:
    // 0x22c900: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c904:
    // 0x22c904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22c908:
    // 0x22c908: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c90c:
    // 0x22c90c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22c910:
    // 0x22c910: 0x40f809  jalr        $v0
label_22c914:
    if (ctx->pc == 0x22C914u) {
        ctx->pc = 0x22C918u;
        goto label_22c918;
    }
    ctx->pc = 0x22C910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C918u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C910u, 0x22C918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C918u;
label_22c918:
    // 0x22c918: 0x27900  sll         $t7, $v0, 4
    ctx->pc = 0x22c918u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_22c91c:
    // 0x22c91c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x22c91cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_22c920:
    // 0x22c920: 0x25ce6c60  addiu       $t6, $t6, 0x6C60
    ctx->pc = 0x22c920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27744));
label_22c924:
    // 0x22c924: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x22c924u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_22c928:
    // 0x22c928: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x22c928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22c92c:
    // 0x22c92c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x22c92cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_22c930:
    // 0x22c930: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x22c930u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_22c934:
    // 0x22c934: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_22c938:
    if (ctx->pc == 0x22C938u) {
        ctx->pc = 0x22C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C934u;
        // 0x22c938: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C93Cu;
        goto label_22c93c;
    }
    ctx->pc = 0x22C934u;
    {
        const bool branch_taken_0x22c934 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C934u;
        // 0x22c938: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c934) {
            ctx->pc = 0x22C950u;
            goto label_22c950;
        }
    }
    ctx->pc = 0x22C93Cu;
label_22c93c:
    // 0x22c93c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c940:
    // 0x22c940: 0x8de200a8  lw          $v0, 0xA8($t7)
    ctx->pc = 0x22c940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
label_22c944:
    // 0x22c944: 0x40f809  jalr        $v0
label_22c948:
    if (ctx->pc == 0x22C948u) {
        ctx->pc = 0x22C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C944u;
        // 0x22c948: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C94Cu;
        goto label_22c94c;
    }
    ctx->pc = 0x22C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C94Cu);
        ctx->pc = 0x22C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C944u;
        // 0x22c948: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C944u, 0x22C94Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C94Cu;
label_22c94c:
    // 0x22c94c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x22c94cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_22c950:
    // 0x22c950: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x22c950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_22c954:
    // 0x22c954: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22c954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22c958:
    // 0x22c958: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x22c958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_22c95c:
    // 0x22c95c: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22c95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22c960:
    // 0x22c960: 0xa235000c  sb          $s5, 0xC($s1)
    ctx->pc = 0x22c960u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 21));
label_22c964:
    // 0x22c964: 0xae6f0004  sw          $t7, 0x4($s3)
    ctx->pc = 0x22c964u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
label_22c968:
    // 0x22c968: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_22c96c:
    if (ctx->pc == 0x22C96Cu) {
        ctx->pc = 0x22C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C968u;
        // 0x22c96c: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C970u;
        goto label_22c970;
    }
    ctx->pc = 0x22C968u;
    {
        const bool branch_taken_0x22c968 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C968u;
        // 0x22c96c: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c968) {
            ctx->pc = 0x22C980u;
            goto label_22c980;
        }
    }
    ctx->pc = 0x22C970u;
label_22c970:
    // 0x22c970: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x22c970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_22c974:
    // 0x22c974: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22c974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22c978:
    // 0x22c978: 0x1e0f809  jalr        $t7
label_22c97c:
    if (ctx->pc == 0x22C97Cu) {
        ctx->pc = 0x22C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C978u;
        // 0x22c97c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C980u;
        goto label_22c980;
    }
    ctx->pc = 0x22C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C980u);
        ctx->pc = 0x22C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C978u;
        // 0x22c97c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C978u, 0x22C980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C980u;
label_22c980:
    // 0x22c980: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c984:
    // 0x22c984: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22c984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22c988:
    // 0x22c988: 0x508f0054  beql        $a0, $t7, . + 4 + (0x54 << 2)
label_22c98c:
    if (ctx->pc == 0x22C98Cu) {
        ctx->pc = 0x22C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C988u;
        // 0x22c98c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C990u;
        goto label_22c990;
    }
    ctx->pc = 0x22C988u;
    {
        const bool branch_taken_0x22c988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22c988) {
            ctx->pc = 0x22C98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C988u;
            // 0x22c98c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CADCu;
            goto label_22cadc;
        }
    }
    ctx->pc = 0x22C990u;
label_22c990:
    // 0x22c990: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22c994:
    if (ctx->pc == 0x22C994u) {
        ctx->pc = 0x22C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C990u;
        // 0x22c994: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C998u;
        goto label_22c998;
    }
    ctx->pc = 0x22C990u;
    {
        const bool branch_taken_0x22c990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C990u;
        // 0x22c994: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c990) {
            ctx->pc = 0x22C9A8u;
            goto label_22c9a8;
        }
    }
    ctx->pc = 0x22C998u;
label_22c998:
    // 0x22c998: 0xc089e34  jal         func_2278D0
label_22c99c:
    if (ctx->pc == 0x22C99Cu) {
        ctx->pc = 0x22C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C998u;
        // 0x22c99c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C9A0u;
        goto label_22c9a0;
    }
    ctx->pc = 0x22C998u;
    SET_GPR_U32(ctx, 31, 0x22C9A0u);
    ctx->pc = 0x22C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C998u;
    // 0x22c99c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22C998u, 0x22C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C9A0u;
label_22c9a0:
    // 0x22c9a0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22c9a4:
    // 0x22c9a4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22c9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22c9a8:
    // 0x22c9a8: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22c9ac:
    // 0x22c9ac: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c9b0:
    // 0x22c9b0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22c9b4:
    if (ctx->pc == 0x22C9B4u) {
        ctx->pc = 0x22C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9B0u;
        // 0x22c9b4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C9B8u;
        goto label_22c9b8;
    }
    ctx->pc = 0x22C9B0u;
    {
        const bool branch_taken_0x22c9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c9b0) {
            ctx->pc = 0x22C9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C9B0u;
            // 0x22c9b4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA08u;
            goto label_22ca08;
        }
    }
    ctx->pc = 0x22C9B8u;
label_22c9b8:
    // 0x22c9b8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c9b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c9bc:
    // 0x22c9bc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c9c0:
    // 0x22c9c0: 0x1e0f809  jalr        $t7
label_22c9c4:
    if (ctx->pc == 0x22C9C4u) {
        ctx->pc = 0x22C9C8u;
        goto label_22c9c8;
    }
    ctx->pc = 0x22C9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C9C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C9C0u, 0x22C9C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C9C8u;
label_22c9c8:
    // 0x22c9c8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c9cc:
    // 0x22c9cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c9d0:
    // 0x22c9d0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c9d4:
    // 0x22c9d4: 0x40f809  jalr        $v0
label_22c9d8:
    if (ctx->pc == 0x22C9D8u) {
        ctx->pc = 0x22C9DCu;
        goto label_22c9dc;
    }
    ctx->pc = 0x22C9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C9DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C9D4u, 0x22C9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C9DCu;
label_22c9dc:
    // 0x22c9dc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c9e0:
    if (ctx->pc == 0x22C9E0u) {
        ctx->pc = 0x22C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9DCu;
        // 0x22c9e0: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C9E4u;
        goto label_22c9e4;
    }
    ctx->pc = 0x22C9DCu;
    {
        const bool branch_taken_0x22c9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c9dc) {
            ctx->pc = 0x22C9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C9DCu;
            // 0x22c9e0: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA04u;
            goto label_22ca04;
        }
    }
    ctx->pc = 0x22C9E4u;
label_22c9e4:
    // 0x22c9e4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c9e8:
    // 0x22c9e8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c9ec:
    if (ctx->pc == 0x22C9ECu) {
        ctx->pc = 0x22C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9E8u;
        // 0x22c9ec: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C9F0u;
        goto label_22c9f0;
    }
    ctx->pc = 0x22C9E8u;
    {
        const bool branch_taken_0x22c9e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c9e8) {
            ctx->pc = 0x22C9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C9E8u;
            // 0x22c9ec: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA04u;
            goto label_22ca04;
        }
    }
    ctx->pc = 0x22C9F0u;
label_22c9f0:
    // 0x22c9f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c9f4:
    // 0x22c9f4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c9f8:
    // 0x22c9f8: 0x1e0f809  jalr        $t7
label_22c9fc:
    if (ctx->pc == 0x22C9FCu) {
        ctx->pc = 0x22CA00u;
        goto label_22ca00;
    }
    ctx->pc = 0x22C9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CA00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C9F8u, 0x22CA00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA00u;
label_22ca00:
    // 0x22ca00: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x22ca00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_22ca04:
    // 0x22ca04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ca04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ca08:
    // 0x22ca08: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22ca0c:
    if (ctx->pc == 0x22CA0Cu) {
        ctx->pc = 0x22CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA08u;
        // 0x22ca0c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CA10u;
        goto label_22ca10;
    }
    ctx->pc = 0x22CA08u;
    {
        const bool branch_taken_0x22ca08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ca08) {
            ctx->pc = 0x22CA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA08u;
            // 0x22ca0c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA60u;
            goto label_22ca60;
        }
    }
    ctx->pc = 0x22CA10u;
label_22ca10:
    // 0x22ca10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ca10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ca14:
    // 0x22ca14: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ca14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ca18:
    // 0x22ca18: 0x1e0f809  jalr        $t7
label_22ca1c:
    if (ctx->pc == 0x22CA1Cu) {
        ctx->pc = 0x22CA20u;
        goto label_22ca20;
    }
    ctx->pc = 0x22CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CA20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA18u, 0x22CA20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA20u;
label_22ca20:
    // 0x22ca20: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ca24:
    // 0x22ca24: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ca24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ca28:
    // 0x22ca28: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22ca2c:
    // 0x22ca2c: 0x40f809  jalr        $v0
label_22ca30:
    if (ctx->pc == 0x22CA30u) {
        ctx->pc = 0x22CA34u;
        goto label_22ca34;
    }
    ctx->pc = 0x22CA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CA34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA2Cu, 0x22CA34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA34u;
label_22ca34:
    // 0x22ca34: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ca38:
    if (ctx->pc == 0x22CA38u) {
        ctx->pc = 0x22CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA34u;
        // 0x22ca38: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CA3Cu;
        goto label_22ca3c;
    }
    ctx->pc = 0x22CA34u;
    {
        const bool branch_taken_0x22ca34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ca34) {
            ctx->pc = 0x22CA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA34u;
            // 0x22ca38: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA5Cu;
            goto label_22ca5c;
        }
    }
    ctx->pc = 0x22CA3Cu;
label_22ca3c:
    // 0x22ca3c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ca40:
    // 0x22ca40: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ca44:
    if (ctx->pc == 0x22CA44u) {
        ctx->pc = 0x22CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA40u;
        // 0x22ca44: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CA48u;
        goto label_22ca48;
    }
    ctx->pc = 0x22CA40u;
    {
        const bool branch_taken_0x22ca40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ca40) {
            ctx->pc = 0x22CA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA40u;
            // 0x22ca44: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CA5Cu;
            goto label_22ca5c;
        }
    }
    ctx->pc = 0x22CA48u;
label_22ca48:
    // 0x22ca48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ca48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ca4c:
    // 0x22ca4c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ca50:
    // 0x22ca50: 0x1e0f809  jalr        $t7
label_22ca54:
    if (ctx->pc == 0x22CA54u) {
        ctx->pc = 0x22CA58u;
        goto label_22ca58;
    }
    ctx->pc = 0x22CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CA58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA50u, 0x22CA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA58u;
label_22ca58:
    // 0x22ca58: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22ca5c:
    // 0x22ca5c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ca60:
    // 0x22ca60: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22ca64:
    if (ctx->pc == 0x22CA64u) {
        ctx->pc = 0x22CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA60u;
        // 0x22ca64: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CA68u;
        goto label_22ca68;
    }
    ctx->pc = 0x22CA60u;
    {
        const bool branch_taken_0x22ca60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA60u;
        // 0x22ca64: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ca60) {
            ctx->pc = 0x22CAB8u;
            goto label_22cab8;
        }
    }
    ctx->pc = 0x22CA68u;
label_22ca68:
    // 0x22ca68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ca68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ca6c:
    // 0x22ca6c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ca6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ca70:
    // 0x22ca70: 0x1e0f809  jalr        $t7
label_22ca74:
    if (ctx->pc == 0x22CA74u) {
        ctx->pc = 0x22CA78u;
        goto label_22ca78;
    }
    ctx->pc = 0x22CA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CA78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA70u, 0x22CA78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA78u;
label_22ca78:
    // 0x22ca78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ca78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ca7c:
    // 0x22ca7c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ca7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ca80:
    // 0x22ca80: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22ca84:
    // 0x22ca84: 0x40f809  jalr        $v0
label_22ca88:
    if (ctx->pc == 0x22CA88u) {
        ctx->pc = 0x22CA8Cu;
        goto label_22ca8c;
    }
    ctx->pc = 0x22CA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CA8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CA84u, 0x22CA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CA8Cu;
label_22ca8c:
    // 0x22ca8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ca90:
    if (ctx->pc == 0x22CA90u) {
        ctx->pc = 0x22CA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA8Cu;
        // 0x22ca90: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CA94u;
        goto label_22ca94;
    }
    ctx->pc = 0x22CA8Cu;
    {
        const bool branch_taken_0x22ca8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ca8c) {
            ctx->pc = 0x22CA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA8Cu;
            // 0x22ca90: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CAB4u;
            goto label_22cab4;
        }
    }
    ctx->pc = 0x22CA94u;
label_22ca94:
    // 0x22ca94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ca94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ca98:
    // 0x22ca98: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ca9c:
    if (ctx->pc == 0x22CA9Cu) {
        ctx->pc = 0x22CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CA98u;
        // 0x22ca9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CAA0u;
        goto label_22caa0;
    }
    ctx->pc = 0x22CA98u;
    {
        const bool branch_taken_0x22ca98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ca98) {
            ctx->pc = 0x22CA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CA98u;
            // 0x22ca9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CAB4u;
            goto label_22cab4;
        }
    }
    ctx->pc = 0x22CAA0u;
label_22caa0:
    // 0x22caa0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22caa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22caa4:
    // 0x22caa4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22caa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22caa8:
    // 0x22caa8: 0x1e0f809  jalr        $t7
label_22caac:
    if (ctx->pc == 0x22CAACu) {
        ctx->pc = 0x22CAB0u;
        goto label_22cab0;
    }
    ctx->pc = 0x22CAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CAB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CAA8u, 0x22CAB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CAB0u;
label_22cab0:
    // 0x22cab0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22cab4:
    // 0x22cab4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22cab4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22cab8:
    // 0x22cab8: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22cab8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22cabc:
    // 0x22cabc: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22cabcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22cac0:
    // 0x22cac0: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22cac0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22cac4:
    // 0x22cac4: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22cac4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22cac8:
    // 0x22cac8: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x22cac8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22cacc:
    // 0x22cacc: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x22caccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22cad0:
    // 0x22cad0: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x22cad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_22cad4:
    // 0x22cad4: 0x3e00008  jr          $ra
label_22cad8:
    if (ctx->pc == 0x22CAD8u) {
        ctx->pc = 0x22CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAD4u;
        // 0x22cad8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CADCu;
        goto label_22cadc;
    }
    ctx->pc = 0x22CAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAD4u;
        // 0x22cad8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CADCu;
label_22cadc:
    // 0x22cadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22cadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22cae0:
    // 0x22cae0: 0xc08d52c  jal         func_2354B0
label_22cae4:
    if (ctx->pc == 0x22CAE4u) {
        ctx->pc = 0x22CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAE0u;
        // 0x22cae4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CAE8u;
        goto label_22cae8;
    }
    ctx->pc = 0x22CAE0u;
    SET_GPR_U32(ctx, 31, 0x22CAE8u);
    ctx->pc = 0x22CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CAE0u;
    // 0x22cae4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22CAE0u, 0x22CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAE8u;
label_22cae8:
    // 0x22cae8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_22caec:
    if (ctx->pc == 0x22CAECu) {
        ctx->pc = 0x22CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAE8u;
        // 0x22caec: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CAF0u;
        goto label_fallthrough_0x22cae8;
    }
    ctx->pc = 0x22CAE8u;
    {
        const bool branch_taken_0x22cae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CAE8u;
        // 0x22caec: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cae8) {
            ctx->pc = 0x22C9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c9b0;
        }
    }
label_fallthrough_0x22cae8:
    ctx->pc = 0x22CAF0u;
}
