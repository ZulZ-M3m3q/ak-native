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

// Function: sub_00245800
// Address: 0x245800 - 0x245ba8
void sub_00245800_0x245800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245800_0x245800");
#endif

    switch (ctx->pc) {
        case 0x245800u: goto label_245800;
        case 0x245804u: goto label_245804;
        case 0x245808u: goto label_245808;
        case 0x24580cu: goto label_24580c;
        case 0x245810u: goto label_245810;
        case 0x245814u: goto label_245814;
        case 0x245818u: goto label_245818;
        case 0x24581cu: goto label_24581c;
        case 0x245820u: goto label_245820;
        case 0x245824u: goto label_245824;
        case 0x245828u: goto label_245828;
        case 0x24582cu: goto label_24582c;
        case 0x245830u: goto label_245830;
        case 0x245834u: goto label_245834;
        case 0x245838u: goto label_245838;
        case 0x24583cu: goto label_24583c;
        case 0x245840u: goto label_245840;
        case 0x245844u: goto label_245844;
        case 0x245848u: goto label_245848;
        case 0x24584cu: goto label_24584c;
        case 0x245850u: goto label_245850;
        case 0x245854u: goto label_245854;
        case 0x245858u: goto label_245858;
        case 0x24585cu: goto label_24585c;
        case 0x245860u: goto label_245860;
        case 0x245864u: goto label_245864;
        case 0x245868u: goto label_245868;
        case 0x24586cu: goto label_24586c;
        case 0x245870u: goto label_245870;
        case 0x245874u: goto label_245874;
        case 0x245878u: goto label_245878;
        case 0x24587cu: goto label_24587c;
        case 0x245880u: goto label_245880;
        case 0x245884u: goto label_245884;
        case 0x245888u: goto label_245888;
        case 0x24588cu: goto label_24588c;
        case 0x245890u: goto label_245890;
        case 0x245894u: goto label_245894;
        case 0x245898u: goto label_245898;
        case 0x24589cu: goto label_24589c;
        case 0x2458a0u: goto label_2458a0;
        case 0x2458a4u: goto label_2458a4;
        case 0x2458a8u: goto label_2458a8;
        case 0x2458acu: goto label_2458ac;
        case 0x2458b0u: goto label_2458b0;
        case 0x2458b4u: goto label_2458b4;
        case 0x2458b8u: goto label_2458b8;
        case 0x2458bcu: goto label_2458bc;
        case 0x2458c0u: goto label_2458c0;
        case 0x2458c4u: goto label_2458c4;
        case 0x2458c8u: goto label_2458c8;
        case 0x2458ccu: goto label_2458cc;
        case 0x2458d0u: goto label_2458d0;
        case 0x2458d4u: goto label_2458d4;
        case 0x2458d8u: goto label_2458d8;
        case 0x2458dcu: goto label_2458dc;
        case 0x2458e0u: goto label_2458e0;
        case 0x2458e4u: goto label_2458e4;
        case 0x2458e8u: goto label_2458e8;
        case 0x2458ecu: goto label_2458ec;
        case 0x2458f0u: goto label_2458f0;
        case 0x2458f4u: goto label_2458f4;
        case 0x2458f8u: goto label_2458f8;
        case 0x2458fcu: goto label_2458fc;
        case 0x245900u: goto label_245900;
        case 0x245904u: goto label_245904;
        case 0x245908u: goto label_245908;
        case 0x24590cu: goto label_24590c;
        case 0x245910u: goto label_245910;
        case 0x245914u: goto label_245914;
        case 0x245918u: goto label_245918;
        case 0x24591cu: goto label_24591c;
        case 0x245920u: goto label_245920;
        case 0x245924u: goto label_245924;
        case 0x245928u: goto label_245928;
        case 0x24592cu: goto label_24592c;
        case 0x245930u: goto label_245930;
        case 0x245934u: goto label_245934;
        case 0x245938u: goto label_245938;
        case 0x24593cu: goto label_24593c;
        case 0x245940u: goto label_245940;
        case 0x245944u: goto label_245944;
        case 0x245948u: goto label_245948;
        case 0x24594cu: goto label_24594c;
        case 0x245950u: goto label_245950;
        case 0x245954u: goto label_245954;
        case 0x245958u: goto label_245958;
        case 0x24595cu: goto label_24595c;
        case 0x245960u: goto label_245960;
        case 0x245964u: goto label_245964;
        case 0x245968u: goto label_245968;
        case 0x24596cu: goto label_24596c;
        case 0x245970u: goto label_245970;
        case 0x245974u: goto label_245974;
        case 0x245978u: goto label_245978;
        case 0x24597cu: goto label_24597c;
        case 0x245980u: goto label_245980;
        case 0x245984u: goto label_245984;
        case 0x245988u: goto label_245988;
        case 0x24598cu: goto label_24598c;
        case 0x245990u: goto label_245990;
        case 0x245994u: goto label_245994;
        case 0x245998u: goto label_245998;
        case 0x24599cu: goto label_24599c;
        case 0x2459a0u: goto label_2459a0;
        case 0x2459a4u: goto label_2459a4;
        case 0x2459a8u: goto label_2459a8;
        case 0x2459acu: goto label_2459ac;
        case 0x2459b0u: goto label_2459b0;
        case 0x2459b4u: goto label_2459b4;
        case 0x2459b8u: goto label_2459b8;
        case 0x2459bcu: goto label_2459bc;
        case 0x2459c0u: goto label_2459c0;
        case 0x2459c4u: goto label_2459c4;
        case 0x2459c8u: goto label_2459c8;
        case 0x2459ccu: goto label_2459cc;
        case 0x2459d0u: goto label_2459d0;
        case 0x2459d4u: goto label_2459d4;
        case 0x2459d8u: goto label_2459d8;
        case 0x2459dcu: goto label_2459dc;
        case 0x2459e0u: goto label_2459e0;
        case 0x2459e4u: goto label_2459e4;
        case 0x2459e8u: goto label_2459e8;
        case 0x2459ecu: goto label_2459ec;
        case 0x2459f0u: goto label_2459f0;
        case 0x2459f4u: goto label_2459f4;
        case 0x2459f8u: goto label_2459f8;
        case 0x2459fcu: goto label_2459fc;
        case 0x245a00u: goto label_245a00;
        case 0x245a04u: goto label_245a04;
        case 0x245a08u: goto label_245a08;
        case 0x245a0cu: goto label_245a0c;
        case 0x245a10u: goto label_245a10;
        case 0x245a14u: goto label_245a14;
        case 0x245a18u: goto label_245a18;
        case 0x245a1cu: goto label_245a1c;
        case 0x245a20u: goto label_245a20;
        case 0x245a24u: goto label_245a24;
        case 0x245a28u: goto label_245a28;
        case 0x245a2cu: goto label_245a2c;
        case 0x245a30u: goto label_245a30;
        case 0x245a34u: goto label_245a34;
        case 0x245a38u: goto label_245a38;
        case 0x245a3cu: goto label_245a3c;
        case 0x245a40u: goto label_245a40;
        case 0x245a44u: goto label_245a44;
        case 0x245a48u: goto label_245a48;
        case 0x245a4cu: goto label_245a4c;
        case 0x245a50u: goto label_245a50;
        case 0x245a54u: goto label_245a54;
        case 0x245a58u: goto label_245a58;
        case 0x245a5cu: goto label_245a5c;
        case 0x245a60u: goto label_245a60;
        case 0x245a64u: goto label_245a64;
        case 0x245a68u: goto label_245a68;
        case 0x245a6cu: goto label_245a6c;
        case 0x245a70u: goto label_245a70;
        case 0x245a74u: goto label_245a74;
        case 0x245a78u: goto label_245a78;
        case 0x245a7cu: goto label_245a7c;
        case 0x245a80u: goto label_245a80;
        case 0x245a84u: goto label_245a84;
        case 0x245a88u: goto label_245a88;
        case 0x245a8cu: goto label_245a8c;
        case 0x245a90u: goto label_245a90;
        case 0x245a94u: goto label_245a94;
        case 0x245a98u: goto label_245a98;
        case 0x245a9cu: goto label_245a9c;
        case 0x245aa0u: goto label_245aa0;
        case 0x245aa4u: goto label_245aa4;
        case 0x245aa8u: goto label_245aa8;
        case 0x245aacu: goto label_245aac;
        case 0x245ab0u: goto label_245ab0;
        case 0x245ab4u: goto label_245ab4;
        case 0x245ab8u: goto label_245ab8;
        case 0x245abcu: goto label_245abc;
        case 0x245ac0u: goto label_245ac0;
        case 0x245ac4u: goto label_245ac4;
        case 0x245ac8u: goto label_245ac8;
        case 0x245accu: goto label_245acc;
        case 0x245ad0u: goto label_245ad0;
        case 0x245ad4u: goto label_245ad4;
        case 0x245ad8u: goto label_245ad8;
        case 0x245adcu: goto label_245adc;
        case 0x245ae0u: goto label_245ae0;
        case 0x245ae4u: goto label_245ae4;
        case 0x245ae8u: goto label_245ae8;
        case 0x245aecu: goto label_245aec;
        case 0x245af0u: goto label_245af0;
        case 0x245af4u: goto label_245af4;
        case 0x245af8u: goto label_245af8;
        case 0x245afcu: goto label_245afc;
        case 0x245b00u: goto label_245b00;
        case 0x245b04u: goto label_245b04;
        case 0x245b08u: goto label_245b08;
        case 0x245b0cu: goto label_245b0c;
        case 0x245b10u: goto label_245b10;
        case 0x245b14u: goto label_245b14;
        case 0x245b18u: goto label_245b18;
        case 0x245b1cu: goto label_245b1c;
        case 0x245b20u: goto label_245b20;
        case 0x245b24u: goto label_245b24;
        case 0x245b28u: goto label_245b28;
        case 0x245b2cu: goto label_245b2c;
        case 0x245b30u: goto label_245b30;
        case 0x245b34u: goto label_245b34;
        case 0x245b38u: goto label_245b38;
        case 0x245b3cu: goto label_245b3c;
        case 0x245b40u: goto label_245b40;
        case 0x245b44u: goto label_245b44;
        case 0x245b48u: goto label_245b48;
        case 0x245b4cu: goto label_245b4c;
        case 0x245b50u: goto label_245b50;
        case 0x245b54u: goto label_245b54;
        case 0x245b58u: goto label_245b58;
        case 0x245b5cu: goto label_245b5c;
        case 0x245b60u: goto label_245b60;
        case 0x245b64u: goto label_245b64;
        case 0x245b68u: goto label_245b68;
        case 0x245b6cu: goto label_245b6c;
        case 0x245b70u: goto label_245b70;
        case 0x245b74u: goto label_245b74;
        case 0x245b78u: goto label_245b78;
        case 0x245b7cu: goto label_245b7c;
        case 0x245b80u: goto label_245b80;
        case 0x245b84u: goto label_245b84;
        case 0x245b88u: goto label_245b88;
        case 0x245b8cu: goto label_245b8c;
        case 0x245b90u: goto label_245b90;
        case 0x245b94u: goto label_245b94;
        case 0x245b98u: goto label_245b98;
        case 0x245b9cu: goto label_245b9c;
        case 0x245ba0u: goto label_245ba0;
        case 0x245ba4u: goto label_245ba4;
        default: break;
    }

    ctx->pc = 0x245800u;

label_245800:
    // 0x245800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x245800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_245804:
    // 0x245804: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x245804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_245808:
    // 0x245808: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x245808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_24580c:
    // 0x24580c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x24580cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_245810:
    // 0x245810: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245810u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245814:
    // 0x245814: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x245814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_245818:
    // 0x245818: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x245818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_24581c:
    // 0x24581c: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x24581cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_245820:
    // 0x245820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x245820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_245824:
    // 0x245824: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x245824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_245828:
    // 0x245828: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x245828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_24582c:
    // 0x24582c: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x24582cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245830:
    // 0x245830: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245834:
    // 0x245834: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245838:
    // 0x245838: 0x40f809  jalr        $v0
label_24583c:
    if (ctx->pc == 0x24583Cu) {
        ctx->pc = 0x24583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245838u;
        // 0x24583c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245840u;
        goto label_245840;
    }
    ctx->pc = 0x245838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245840u);
        ctx->pc = 0x24583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245838u;
        // 0x24583c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245838u, 0x245840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245840u;
label_245840:
    // 0x245840: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x245840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_245844:
    // 0x245844: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x245844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_245848:
    // 0x245848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24584c:
    // 0x24584c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245850:
    // 0x245850: 0xc08f19e  jal         func_23C678
label_245854:
    if (ctx->pc == 0x245854u) {
        ctx->pc = 0x245854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245850u;
        // 0x245854: 0x24c6b4a0  addiu       $a2, $a2, -0x4B60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245858u;
        goto label_245858;
    }
    ctx->pc = 0x245850u;
    SET_GPR_U32(ctx, 31, 0x245858u);
    ctx->pc = 0x245854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245850u;
    // 0x245854: 0x24c6b4a0  addiu       $a2, $a2, -0x4B60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x245850u, 0x245858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245858u;
label_245858:
    // 0x245858: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x245858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_24585c:
    // 0x24585c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24585cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245860:
    // 0x245860: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245864:
    // 0x245864: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x245864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_245868:
    // 0x245868: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x245868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_24586c:
    // 0x24586c: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x24586cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_245870:
    // 0x245870: 0x1e0f809  jalr        $t7
label_245874:
    if (ctx->pc == 0x245874u) {
        ctx->pc = 0x245874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245870u;
        // 0x245874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245878u;
        goto label_245878;
    }
    ctx->pc = 0x245870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245878u);
        ctx->pc = 0x245874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245870u;
        // 0x245874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245870u, 0x245878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245878u;
label_245878:
    // 0x245878: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x245878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_24587c:
    // 0x24587c: 0xc08ef32  jal         func_23BCC8
label_245880:
    if (ctx->pc == 0x245880u) {
        ctx->pc = 0x245880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24587Cu;
        // 0x245880: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245884u;
        goto label_245884;
    }
    ctx->pc = 0x24587Cu;
    SET_GPR_U32(ctx, 31, 0x245884u);
    ctx->pc = 0x245880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24587Cu;
    // 0x245880: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x24587Cu, 0x245884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245884u;
label_245884:
    // 0x245884: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245888:
    // 0x245888: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_24588c:
    if (ctx->pc == 0x24588Cu) {
        ctx->pc = 0x24588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245888u;
        // 0x24588c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245890u;
        goto label_245890;
    }
    ctx->pc = 0x245888u;
    {
        const bool branch_taken_0x245888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245888) {
            ctx->pc = 0x24588Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245888u;
            // 0x24588c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2458E0u;
            goto label_2458e0;
        }
    }
    ctx->pc = 0x245890u;
label_245890:
    // 0x245890: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245890u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245894:
    // 0x245894: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245898:
    // 0x245898: 0x1e0f809  jalr        $t7
label_24589c:
    if (ctx->pc == 0x24589Cu) {
        ctx->pc = 0x2458A0u;
        goto label_2458a0;
    }
    ctx->pc = 0x245898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2458A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245898u, 0x2458A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2458A0u;
label_2458a0:
    // 0x2458a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2458a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2458a4:
    // 0x2458a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2458a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2458a8:
    // 0x2458a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2458a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2458ac:
    // 0x2458ac: 0x40f809  jalr        $v0
label_2458b0:
    if (ctx->pc == 0x2458B0u) {
        ctx->pc = 0x2458B4u;
        goto label_2458b4;
    }
    ctx->pc = 0x2458ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2458B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2458ACu, 0x2458B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2458B4u;
label_2458b4:
    // 0x2458b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2458b8:
    if (ctx->pc == 0x2458B8u) {
        ctx->pc = 0x2458B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458B4u;
        // 0x2458b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2458BCu;
        goto label_2458bc;
    }
    ctx->pc = 0x2458B4u;
    {
        const bool branch_taken_0x2458b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2458b4) {
            ctx->pc = 0x2458B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2458B4u;
            // 0x2458b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2458DCu;
            goto label_2458dc;
        }
    }
    ctx->pc = 0x2458BCu;
label_2458bc:
    // 0x2458bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2458bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2458c0:
    // 0x2458c0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2458c4:
    if (ctx->pc == 0x2458C4u) {
        ctx->pc = 0x2458C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458C0u;
        // 0x2458c4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2458C8u;
        goto label_2458c8;
    }
    ctx->pc = 0x2458C0u;
    {
        const bool branch_taken_0x2458c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2458c0) {
            ctx->pc = 0x2458C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2458C0u;
            // 0x2458c4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2458DCu;
            goto label_2458dc;
        }
    }
    ctx->pc = 0x2458C8u;
label_2458c8:
    // 0x2458c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2458c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2458cc:
    // 0x2458cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2458ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2458d0:
    // 0x2458d0: 0x1e0f809  jalr        $t7
label_2458d4:
    if (ctx->pc == 0x2458D4u) {
        ctx->pc = 0x2458D8u;
        goto label_2458d8;
    }
    ctx->pc = 0x2458D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2458D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2458D0u, 0x2458D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2458D8u;
label_2458d8:
    // 0x2458d8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2458d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2458dc:
    // 0x2458dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2458dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2458e0:
    // 0x2458e0: 0x5080002f  beql        $a0, $zero, . + 4 + (0x2F << 2)
label_2458e4:
    if (ctx->pc == 0x2458E4u) {
        ctx->pc = 0x2458E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458E0u;
        // 0x2458e4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2458E8u;
        goto label_2458e8;
    }
    ctx->pc = 0x2458E0u;
    {
        const bool branch_taken_0x2458e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2458e0) {
            ctx->pc = 0x2458E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2458E0u;
            // 0x2458e4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459A0u;
            goto label_2459a0;
        }
    }
    ctx->pc = 0x2458E8u;
label_2458e8:
    // 0x2458e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2458e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2458ec:
    // 0x2458ec: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2458ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2458f0:
    // 0x2458f0: 0x1e0f809  jalr        $t7
label_2458f4:
    if (ctx->pc == 0x2458F4u) {
        ctx->pc = 0x2458F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458F0u;
        // 0x2458f4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2458F8u;
        goto label_2458f8;
    }
    ctx->pc = 0x2458F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2458F8u);
        ctx->pc = 0x2458F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458F0u;
        // 0x2458f4: 0x27b40030  addiu       $s4, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2458F0u, 0x2458F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2458F8u;
label_2458f8:
    // 0x2458f8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x2458f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2458fc:
    // 0x2458fc: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x2458fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_245900:
    // 0x245900: 0x24c6b4a8  addiu       $a2, $a2, -0x4B58
    ctx->pc = 0x245900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948008));
label_245904:
    // 0x245904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x245904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245908:
    // 0x245908: 0xc08f19e  jal         func_23C678
label_24590c:
    if (ctx->pc == 0x24590Cu) {
        ctx->pc = 0x24590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245908u;
        // 0x24590c: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245910u;
        goto label_245910;
    }
    ctx->pc = 0x245908u;
    SET_GPR_U32(ctx, 31, 0x245910u);
    ctx->pc = 0x24590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245908u;
    // 0x24590c: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x245908u, 0x245910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245910u;
label_245910:
    // 0x245910: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245914:
    // 0x245914: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x245914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245918:
    // 0x245918: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x245918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24591c:
    // 0x24591c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24591cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_245920:
    // 0x245920: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x245920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_245924:
    // 0x245924: 0x1e0f809  jalr        $t7
label_245928:
    if (ctx->pc == 0x245928u) {
        ctx->pc = 0x245928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245924u;
        // 0x245928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24592Cu;
        goto label_24592c;
    }
    ctx->pc = 0x245924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24592Cu);
        ctx->pc = 0x245928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245924u;
        // 0x245928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245924u, 0x24592Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24592Cu;
label_24592c:
    // 0x24592c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24592cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_245930:
    // 0x245930: 0xc08ef32  jal         func_23BCC8
label_245934:
    if (ctx->pc == 0x245934u) {
        ctx->pc = 0x245934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245930u;
        // 0x245934: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245938u;
        goto label_245938;
    }
    ctx->pc = 0x245930u;
    SET_GPR_U32(ctx, 31, 0x245938u);
    ctx->pc = 0x245934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245930u;
    // 0x245934: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x245930u, 0x245938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245938u;
label_245938:
    // 0x245938: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_24593c:
    // 0x24593c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245940:
    if (ctx->pc == 0x245940u) {
        ctx->pc = 0x245940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24593Cu;
        // 0x245940: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245944u;
        goto label_245944;
    }
    ctx->pc = 0x24593Cu;
    {
        const bool branch_taken_0x24593c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24593c) {
            ctx->pc = 0x245940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24593Cu;
            // 0x245940: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245994u;
            goto label_245994;
        }
    }
    ctx->pc = 0x245944u;
label_245944:
    // 0x245944: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245948:
    // 0x245948: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_24594c:
    // 0x24594c: 0x1e0f809  jalr        $t7
label_245950:
    if (ctx->pc == 0x245950u) {
        ctx->pc = 0x245954u;
        goto label_245954;
    }
    ctx->pc = 0x24594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245954u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24594Cu, 0x245954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245954u;
label_245954:
    // 0x245954: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245958:
    // 0x245958: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24595c:
    // 0x24595c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x24595cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_245960:
    // 0x245960: 0x40f809  jalr        $v0
label_245964:
    if (ctx->pc == 0x245964u) {
        ctx->pc = 0x245968u;
        goto label_245968;
    }
    ctx->pc = 0x245960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245960u, 0x245968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245968u;
label_245968:
    // 0x245968: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_24596c:
    if (ctx->pc == 0x24596Cu) {
        ctx->pc = 0x24596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245968u;
        // 0x24596c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245970u;
        goto label_245970;
    }
    ctx->pc = 0x245968u;
    {
        const bool branch_taken_0x245968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245968) {
            ctx->pc = 0x24596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245968u;
            // 0x24596c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245990u;
            goto label_245990;
        }
    }
    ctx->pc = 0x245970u;
label_245970:
    // 0x245970: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245974:
    // 0x245974: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245978:
    if (ctx->pc == 0x245978u) {
        ctx->pc = 0x245978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245974u;
        // 0x245978: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24597Cu;
        goto label_24597c;
    }
    ctx->pc = 0x245974u;
    {
        const bool branch_taken_0x245974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245974) {
            ctx->pc = 0x245978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245974u;
            // 0x245978: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245990u;
            goto label_245990;
        }
    }
    ctx->pc = 0x24597Cu;
label_24597c:
    // 0x24597c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24597cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245980:
    // 0x245980: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_245984:
    // 0x245984: 0x1e0f809  jalr        $t7
label_245988:
    if (ctx->pc == 0x245988u) {
        ctx->pc = 0x24598Cu;
        goto label_24598c;
    }
    ctx->pc = 0x245984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24598Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245984u, 0x24598Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24598Cu;
label_24598c:
    // 0x24598c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x24598cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245990:
    // 0x245990: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x245990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245994:
    // 0x245994: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
label_245998:
    if (ctx->pc == 0x245998u) {
        ctx->pc = 0x245998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245994u;
        // 0x245998: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24599Cu;
        goto label_24599c;
    }
    ctx->pc = 0x245994u;
    {
        const bool branch_taken_0x245994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x245994) {
            ctx->pc = 0x245998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245994u;
            // 0x245998: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459C8u;
            goto label_2459c8;
        }
    }
    ctx->pc = 0x24599Cu;
label_24599c:
    // 0x24599c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x24599cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2459a0:
    // 0x2459a0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2459a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2459a4:
    // 0x2459a4: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2459a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2459a8:
    // 0x2459a8: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2459a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2459ac:
    // 0x2459ac: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2459acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2459b0:
    // 0x2459b0: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x2459b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2459b4:
    // 0x2459b4: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x2459b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2459b8:
    // 0x2459b8: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x2459b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2459bc:
    // 0x2459bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2459bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2459c0:
    // 0x2459c0: 0x3e00008  jr          $ra
label_2459c4:
    if (ctx->pc == 0x2459C4u) {
        ctx->pc = 0x2459C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459C0u;
        // 0x2459c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2459C8u;
        goto label_2459c8;
    }
    ctx->pc = 0x2459C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2459C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459C0u;
        // 0x2459c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2459C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2459C8u;
label_2459c8:
    // 0x2459c8: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2459c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2459cc:
    // 0x2459cc: 0x1e0f809  jalr        $t7
label_2459d0:
    if (ctx->pc == 0x2459D0u) {
        ctx->pc = 0x2459D4u;
        goto label_2459d4;
    }
    ctx->pc = 0x2459CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2459D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2459CCu, 0x2459D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2459D4u;
label_2459d4:
    // 0x2459d4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2459d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_2459d8:
    // 0x2459d8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2459d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2459dc:
    // 0x2459dc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x2459dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_2459e0:
    // 0x2459e0: 0xc05b8e0  jal         func_16E380
label_2459e4:
    if (ctx->pc == 0x2459E4u) {
        ctx->pc = 0x2459E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459E0u;
        // 0x2459e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2459E8u;
        goto label_2459e8;
    }
    ctx->pc = 0x2459E0u;
    SET_GPR_U32(ctx, 31, 0x2459E8u);
    ctx->pc = 0x2459E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2459E0u;
    // 0x2459e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E380u, 0x2459E0u, 0x2459E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459E8u;
label_2459e8:
    // 0x2459e8: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2459e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2459ec:
    // 0x2459ec: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2459ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2459f0:
    // 0x2459f0: 0xc08f07c  jal         func_23C1F0
label_2459f4:
    if (ctx->pc == 0x2459F4u) {
        ctx->pc = 0x2459F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459F0u;
        // 0x2459f4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2459F8u;
        goto label_2459f8;
    }
    ctx->pc = 0x2459F0u;
    SET_GPR_U32(ctx, 31, 0x2459F8u);
    ctx->pc = 0x2459F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2459F0u;
    // 0x2459f4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2459F0u, 0x2459F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459F8u;
label_2459f8:
    // 0x2459f8: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2459f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2459fc:
    // 0x2459fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2459fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245a00:
    // 0x245a00: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x245a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_245a04:
    // 0x245a04: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x245a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_245a08:
    // 0x245a08: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x245a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_245a0c:
    // 0x245a0c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x245a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_245a10:
    // 0x245a10: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x245a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_245a14:
    // 0x245a14: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x245a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_245a18:
    // 0x245a18: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x245a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_245a1c:
    // 0x245a1c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245a20:
    // 0x245a20: 0x1c0f809  jalr        $t6
label_245a24:
    if (ctx->pc == 0x245A24u) {
        ctx->pc = 0x245A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A20u;
        // 0x245a24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245A28u;
        goto label_245a28;
    }
    ctx->pc = 0x245A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245A28u);
        ctx->pc = 0x245A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A20u;
        // 0x245a24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A20u, 0x245A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245A28u;
label_245a28:
    // 0x245a28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_245a2c:
    // 0x245a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245a30:
    // 0x245a30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x245a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245a34:
    // 0x245a34: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x245a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_245a38:
    // 0x245a38: 0x40f809  jalr        $v0
label_245a3c:
    if (ctx->pc == 0x245A3Cu) {
        ctx->pc = 0x245A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A38u;
        // 0x245a3c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245A40u;
        goto label_245a40;
    }
    ctx->pc = 0x245A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245A40u);
        ctx->pc = 0x245A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A38u;
        // 0x245a3c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A38u, 0x245A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245A40u;
label_245a40:
    // 0x245a40: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245a44:
    // 0x245a44: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245a48:
    if (ctx->pc == 0x245A48u) {
        ctx->pc = 0x245A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A44u;
        // 0x245a48: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245A4Cu;
        goto label_245a4c;
    }
    ctx->pc = 0x245A44u;
    {
        const bool branch_taken_0x245a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a44) {
            ctx->pc = 0x245A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A44u;
            // 0x245a48: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A9Cu;
            goto label_245a9c;
        }
    }
    ctx->pc = 0x245A4Cu;
label_245a4c:
    // 0x245a4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245a50:
    // 0x245a50: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245a54:
    // 0x245a54: 0x1e0f809  jalr        $t7
label_245a58:
    if (ctx->pc == 0x245A58u) {
        ctx->pc = 0x245A5Cu;
        goto label_245a5c;
    }
    ctx->pc = 0x245A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245A5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A54u, 0x245A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245A5Cu;
label_245a5c:
    // 0x245a5c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245a60:
    // 0x245a60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245a64:
    // 0x245a64: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x245a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_245a68:
    // 0x245a68: 0x40f809  jalr        $v0
label_245a6c:
    if (ctx->pc == 0x245A6Cu) {
        ctx->pc = 0x245A70u;
        goto label_245a70;
    }
    ctx->pc = 0x245A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245A70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A68u, 0x245A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245A70u;
label_245a70:
    // 0x245a70: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_245a74:
    if (ctx->pc == 0x245A74u) {
        ctx->pc = 0x245A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A70u;
        // 0x245a74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245A78u;
        goto label_245a78;
    }
    ctx->pc = 0x245A70u;
    {
        const bool branch_taken_0x245a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245a70) {
            ctx->pc = 0x245A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A70u;
            // 0x245a74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A98u;
            goto label_245a98;
        }
    }
    ctx->pc = 0x245A78u;
label_245a78:
    // 0x245a78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245a7c:
    // 0x245a7c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245a80:
    if (ctx->pc == 0x245A80u) {
        ctx->pc = 0x245A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245A7Cu;
        // 0x245a80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245A84u;
        goto label_245a84;
    }
    ctx->pc = 0x245A7Cu;
    {
        const bool branch_taken_0x245a7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245a7c) {
            ctx->pc = 0x245A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245A7Cu;
            // 0x245a80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245A98u;
            goto label_245a98;
        }
    }
    ctx->pc = 0x245A84u;
label_245a84:
    // 0x245a84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245a88:
    // 0x245a88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_245a8c:
    // 0x245a8c: 0x1e0f809  jalr        $t7
label_245a90:
    if (ctx->pc == 0x245A90u) {
        ctx->pc = 0x245A94u;
        goto label_245a94;
    }
    ctx->pc = 0x245A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245A94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245A8Cu, 0x245A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245A94u;
label_245a94:
    // 0x245a94: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245a94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245a98:
    // 0x245a98: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245a9c:
    // 0x245a9c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x245a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_245aa0:
    // 0x245aa0: 0xc08f07c  jal         func_23C1F0
label_245aa4:
    if (ctx->pc == 0x245AA4u) {
        ctx->pc = 0x245AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AA0u;
        // 0x245aa4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245AA8u;
        goto label_245aa8;
    }
    ctx->pc = 0x245AA0u;
    SET_GPR_U32(ctx, 31, 0x245AA8u);
    ctx->pc = 0x245AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245AA0u;
    // 0x245aa4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x245AA0u, 0x245AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245AA8u;
label_245aa8:
    // 0x245aa8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x245aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_245aac:
    // 0x245aac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245aacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245ab0:
    // 0x245ab0: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x245ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_245ab4:
    // 0x245ab4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x245ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_245ab8:
    // 0x245ab8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x245ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_245abc:
    // 0x245abc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x245abcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_245ac0:
    // 0x245ac0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x245ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_245ac4:
    // 0x245ac4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x245ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_245ac8:
    // 0x245ac8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x245ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_245acc:
    // 0x245acc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245accu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245ad0:
    // 0x245ad0: 0x1c0f809  jalr        $t6
label_245ad4:
    if (ctx->pc == 0x245AD4u) {
        ctx->pc = 0x245AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AD0u;
        // 0x245ad4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245AD8u;
        goto label_245ad8;
    }
    ctx->pc = 0x245AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245AD8u);
        ctx->pc = 0x245AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AD0u;
        // 0x245ad4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245AD0u, 0x245AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245AD8u;
label_245ad8:
    // 0x245ad8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x245ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_245adc:
    // 0x245adc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x245adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_245ae0:
    // 0x245ae0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x245ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_245ae4:
    // 0x245ae4: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x245ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_245ae8:
    // 0x245ae8: 0x40f809  jalr        $v0
label_245aec:
    if (ctx->pc == 0x245AECu) {
        ctx->pc = 0x245AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AE8u;
        // 0x245aec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245AF0u;
        goto label_245af0;
    }
    ctx->pc = 0x245AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245AF0u);
        ctx->pc = 0x245AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AE8u;
        // 0x245aec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245AE8u, 0x245AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245AF0u;
label_245af0:
    // 0x245af0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245af4:
    // 0x245af4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_245af8:
    if (ctx->pc == 0x245AF8u) {
        ctx->pc = 0x245AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245AF4u;
        // 0x245af8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245AFCu;
        goto label_245afc;
    }
    ctx->pc = 0x245AF4u;
    {
        const bool branch_taken_0x245af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245af4) {
            ctx->pc = 0x245AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245AF4u;
            // 0x245af8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B4Cu;
            goto label_245b4c;
        }
    }
    ctx->pc = 0x245AFCu;
label_245afc:
    // 0x245afc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b00:
    // 0x245b00: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245b04:
    // 0x245b04: 0x1e0f809  jalr        $t7
label_245b08:
    if (ctx->pc == 0x245B08u) {
        ctx->pc = 0x245B0Cu;
        goto label_245b0c;
    }
    ctx->pc = 0x245B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245B0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B04u, 0x245B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245B0Cu;
label_245b0c:
    // 0x245b0c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245b10:
    // 0x245b10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b14:
    // 0x245b14: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x245b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_245b18:
    // 0x245b18: 0x40f809  jalr        $v0
label_245b1c:
    if (ctx->pc == 0x245B1Cu) {
        ctx->pc = 0x245B20u;
        goto label_245b20;
    }
    ctx->pc = 0x245B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245B20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B18u, 0x245B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245B20u;
label_245b20:
    // 0x245b20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_245b24:
    if (ctx->pc == 0x245B24u) {
        ctx->pc = 0x245B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B20u;
        // 0x245b24: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245B28u;
        goto label_245b28;
    }
    ctx->pc = 0x245B20u;
    {
        const bool branch_taken_0x245b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245b20) {
            ctx->pc = 0x245B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245B20u;
            // 0x245b24: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B48u;
            goto label_245b48;
        }
    }
    ctx->pc = 0x245B28u;
label_245b28:
    // 0x245b28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x245b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_245b2c:
    // 0x245b2c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_245b30:
    if (ctx->pc == 0x245B30u) {
        ctx->pc = 0x245B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B2Cu;
        // 0x245b30: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245B34u;
        goto label_245b34;
    }
    ctx->pc = 0x245B2Cu;
    {
        const bool branch_taken_0x245b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245b2c) {
            ctx->pc = 0x245B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245B2Cu;
            // 0x245b30: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245B48u;
            goto label_245b48;
        }
    }
    ctx->pc = 0x245B34u;
label_245b34:
    // 0x245b34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245b34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b38:
    // 0x245b38: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_245b3c:
    // 0x245b3c: 0x1e0f809  jalr        $t7
label_245b40:
    if (ctx->pc == 0x245B40u) {
        ctx->pc = 0x245B44u;
        goto label_245b44;
    }
    ctx->pc = 0x245B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245B44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B3Cu, 0x245B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245B44u;
label_245b44:
    // 0x245b44: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x245b44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_245b48:
    // 0x245b48: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x245b48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_245b4c:
    // 0x245b4c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x245b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245b50:
    // 0x245b50: 0x1080ff94  beqz        $a0, . + 4 + (-0x6C << 2)
label_245b54:
    if (ctx->pc == 0x245B54u) {
        ctx->pc = 0x245B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B50u;
        // 0x245b54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245B58u;
        goto label_245b58;
    }
    ctx->pc = 0x245B50u;
    {
        const bool branch_taken_0x245b50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x245B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B50u;
        // 0x245b54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245b50) {
            ctx->pc = 0x2459A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a4;
        }
    }
    ctx->pc = 0x245B58u;
label_245b58:
    // 0x245b58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245b58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b5c:
    // 0x245b5c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x245b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_245b60:
    // 0x245b60: 0x1e0f809  jalr        $t7
label_245b64:
    if (ctx->pc == 0x245B64u) {
        ctx->pc = 0x245B68u;
        goto label_245b68;
    }
    ctx->pc = 0x245B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245B68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B60u, 0x245B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245B68u;
label_245b68:
    // 0x245b68: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x245b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245b6c:
    // 0x245b6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b70:
    // 0x245b70: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x245b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_245b74:
    // 0x245b74: 0x40f809  jalr        $v0
label_245b78:
    if (ctx->pc == 0x245B78u) {
        ctx->pc = 0x245B7Cu;
        goto label_245b7c;
    }
    ctx->pc = 0x245B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245B7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B74u, 0x245B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245B7Cu;
label_245b7c:
    // 0x245b7c: 0x5440ff88  bnel        $v0, $zero, . + 4 + (-0x78 << 2)
label_245b80:
    if (ctx->pc == 0x245B80u) {
        ctx->pc = 0x245B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B7Cu;
        // 0x245b80: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245B84u;
        goto label_245b84;
    }
    ctx->pc = 0x245B7Cu;
    {
        const bool branch_taken_0x245b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245b7c) {
            ctx->pc = 0x245B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245B7Cu;
            // 0x245b80: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245B84u;
label_245b84:
    // 0x245b84: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x245b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_245b88:
    // 0x245b88: 0x5080ff85  beql        $a0, $zero, . + 4 + (-0x7B << 2)
label_245b8c:
    if (ctx->pc == 0x245B8Cu) {
        ctx->pc = 0x245B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245B88u;
        // 0x245b8c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245B90u;
        goto label_245b90;
    }
    ctx->pc = 0x245B88u;
    {
        const bool branch_taken_0x245b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x245b88) {
            ctx->pc = 0x245B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245B88u;
            // 0x245b8c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a0;
        }
    }
    ctx->pc = 0x245B90u;
label_245b90:
    // 0x245b90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245b90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245b94:
    // 0x245b94: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x245b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_245b98:
    // 0x245b98: 0x1e0f809  jalr        $t7
label_245b9c:
    if (ctx->pc == 0x245B9Cu) {
        ctx->pc = 0x245BA0u;
        goto label_245ba0;
    }
    ctx->pc = 0x245B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x245BA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245B98u, 0x245BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245BA0u;
label_245ba0:
    // 0x245ba0: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_245ba4:
    if (ctx->pc == 0x245BA4u) {
        ctx->pc = 0x245BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BA0u;
        // 0x245ba4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245BA8u;
        goto label_fallthrough_0x245ba0;
    }
    ctx->pc = 0x245BA0u;
    {
        const bool branch_taken_0x245ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245BA0u;
        // 0x245ba4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ba0) {
            ctx->pc = 0x2459A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2459a0;
        }
    }
label_fallthrough_0x245ba0:
    ctx->pc = 0x245BA8u;
}
