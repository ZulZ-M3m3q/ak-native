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

// Function: sub_00229810
// Address: 0x229810 - 0x229c00
void sub_00229810_0x229810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229810_0x229810");
#endif

    switch (ctx->pc) {
        case 0x229810u: goto label_229810;
        case 0x229814u: goto label_229814;
        case 0x229818u: goto label_229818;
        case 0x22981cu: goto label_22981c;
        case 0x229820u: goto label_229820;
        case 0x229824u: goto label_229824;
        case 0x229828u: goto label_229828;
        case 0x22982cu: goto label_22982c;
        case 0x229830u: goto label_229830;
        case 0x229834u: goto label_229834;
        case 0x229838u: goto label_229838;
        case 0x22983cu: goto label_22983c;
        case 0x229840u: goto label_229840;
        case 0x229844u: goto label_229844;
        case 0x229848u: goto label_229848;
        case 0x22984cu: goto label_22984c;
        case 0x229850u: goto label_229850;
        case 0x229854u: goto label_229854;
        case 0x229858u: goto label_229858;
        case 0x22985cu: goto label_22985c;
        case 0x229860u: goto label_229860;
        case 0x229864u: goto label_229864;
        case 0x229868u: goto label_229868;
        case 0x22986cu: goto label_22986c;
        case 0x229870u: goto label_229870;
        case 0x229874u: goto label_229874;
        case 0x229878u: goto label_229878;
        case 0x22987cu: goto label_22987c;
        case 0x229880u: goto label_229880;
        case 0x229884u: goto label_229884;
        case 0x229888u: goto label_229888;
        case 0x22988cu: goto label_22988c;
        case 0x229890u: goto label_229890;
        case 0x229894u: goto label_229894;
        case 0x229898u: goto label_229898;
        case 0x22989cu: goto label_22989c;
        case 0x2298a0u: goto label_2298a0;
        case 0x2298a4u: goto label_2298a4;
        case 0x2298a8u: goto label_2298a8;
        case 0x2298acu: goto label_2298ac;
        case 0x2298b0u: goto label_2298b0;
        case 0x2298b4u: goto label_2298b4;
        case 0x2298b8u: goto label_2298b8;
        case 0x2298bcu: goto label_2298bc;
        case 0x2298c0u: goto label_2298c0;
        case 0x2298c4u: goto label_2298c4;
        case 0x2298c8u: goto label_2298c8;
        case 0x2298ccu: goto label_2298cc;
        case 0x2298d0u: goto label_2298d0;
        case 0x2298d4u: goto label_2298d4;
        case 0x2298d8u: goto label_2298d8;
        case 0x2298dcu: goto label_2298dc;
        case 0x2298e0u: goto label_2298e0;
        case 0x2298e4u: goto label_2298e4;
        case 0x2298e8u: goto label_2298e8;
        case 0x2298ecu: goto label_2298ec;
        case 0x2298f0u: goto label_2298f0;
        case 0x2298f4u: goto label_2298f4;
        case 0x2298f8u: goto label_2298f8;
        case 0x2298fcu: goto label_2298fc;
        case 0x229900u: goto label_229900;
        case 0x229904u: goto label_229904;
        case 0x229908u: goto label_229908;
        case 0x22990cu: goto label_22990c;
        case 0x229910u: goto label_229910;
        case 0x229914u: goto label_229914;
        case 0x229918u: goto label_229918;
        case 0x22991cu: goto label_22991c;
        case 0x229920u: goto label_229920;
        case 0x229924u: goto label_229924;
        case 0x229928u: goto label_229928;
        case 0x22992cu: goto label_22992c;
        case 0x229930u: goto label_229930;
        case 0x229934u: goto label_229934;
        case 0x229938u: goto label_229938;
        case 0x22993cu: goto label_22993c;
        case 0x229940u: goto label_229940;
        case 0x229944u: goto label_229944;
        case 0x229948u: goto label_229948;
        case 0x22994cu: goto label_22994c;
        case 0x229950u: goto label_229950;
        case 0x229954u: goto label_229954;
        case 0x229958u: goto label_229958;
        case 0x22995cu: goto label_22995c;
        case 0x229960u: goto label_229960;
        case 0x229964u: goto label_229964;
        case 0x229968u: goto label_229968;
        case 0x22996cu: goto label_22996c;
        case 0x229970u: goto label_229970;
        case 0x229974u: goto label_229974;
        case 0x229978u: goto label_229978;
        case 0x22997cu: goto label_22997c;
        case 0x229980u: goto label_229980;
        case 0x229984u: goto label_229984;
        case 0x229988u: goto label_229988;
        case 0x22998cu: goto label_22998c;
        case 0x229990u: goto label_229990;
        case 0x229994u: goto label_229994;
        case 0x229998u: goto label_229998;
        case 0x22999cu: goto label_22999c;
        case 0x2299a0u: goto label_2299a0;
        case 0x2299a4u: goto label_2299a4;
        case 0x2299a8u: goto label_2299a8;
        case 0x2299acu: goto label_2299ac;
        case 0x2299b0u: goto label_2299b0;
        case 0x2299b4u: goto label_2299b4;
        case 0x2299b8u: goto label_2299b8;
        case 0x2299bcu: goto label_2299bc;
        case 0x2299c0u: goto label_2299c0;
        case 0x2299c4u: goto label_2299c4;
        case 0x2299c8u: goto label_2299c8;
        case 0x2299ccu: goto label_2299cc;
        case 0x2299d0u: goto label_2299d0;
        case 0x2299d4u: goto label_2299d4;
        case 0x2299d8u: goto label_2299d8;
        case 0x2299dcu: goto label_2299dc;
        case 0x2299e0u: goto label_2299e0;
        case 0x2299e4u: goto label_2299e4;
        case 0x2299e8u: goto label_2299e8;
        case 0x2299ecu: goto label_2299ec;
        case 0x2299f0u: goto label_2299f0;
        case 0x2299f4u: goto label_2299f4;
        case 0x2299f8u: goto label_2299f8;
        case 0x2299fcu: goto label_2299fc;
        case 0x229a00u: goto label_229a00;
        case 0x229a04u: goto label_229a04;
        case 0x229a08u: goto label_229a08;
        case 0x229a0cu: goto label_229a0c;
        case 0x229a10u: goto label_229a10;
        case 0x229a14u: goto label_229a14;
        case 0x229a18u: goto label_229a18;
        case 0x229a1cu: goto label_229a1c;
        case 0x229a20u: goto label_229a20;
        case 0x229a24u: goto label_229a24;
        case 0x229a28u: goto label_229a28;
        case 0x229a2cu: goto label_229a2c;
        case 0x229a30u: goto label_229a30;
        case 0x229a34u: goto label_229a34;
        case 0x229a38u: goto label_229a38;
        case 0x229a3cu: goto label_229a3c;
        case 0x229a40u: goto label_229a40;
        case 0x229a44u: goto label_229a44;
        case 0x229a48u: goto label_229a48;
        case 0x229a4cu: goto label_229a4c;
        case 0x229a50u: goto label_229a50;
        case 0x229a54u: goto label_229a54;
        case 0x229a58u: goto label_229a58;
        case 0x229a5cu: goto label_229a5c;
        case 0x229a60u: goto label_229a60;
        case 0x229a64u: goto label_229a64;
        case 0x229a68u: goto label_229a68;
        case 0x229a6cu: goto label_229a6c;
        case 0x229a70u: goto label_229a70;
        case 0x229a74u: goto label_229a74;
        case 0x229a78u: goto label_229a78;
        case 0x229a7cu: goto label_229a7c;
        case 0x229a80u: goto label_229a80;
        case 0x229a84u: goto label_229a84;
        case 0x229a88u: goto label_229a88;
        case 0x229a8cu: goto label_229a8c;
        case 0x229a90u: goto label_229a90;
        case 0x229a94u: goto label_229a94;
        case 0x229a98u: goto label_229a98;
        case 0x229a9cu: goto label_229a9c;
        case 0x229aa0u: goto label_229aa0;
        case 0x229aa4u: goto label_229aa4;
        case 0x229aa8u: goto label_229aa8;
        case 0x229aacu: goto label_229aac;
        case 0x229ab0u: goto label_229ab0;
        case 0x229ab4u: goto label_229ab4;
        case 0x229ab8u: goto label_229ab8;
        case 0x229abcu: goto label_229abc;
        case 0x229ac0u: goto label_229ac0;
        case 0x229ac4u: goto label_229ac4;
        case 0x229ac8u: goto label_229ac8;
        case 0x229accu: goto label_229acc;
        case 0x229ad0u: goto label_229ad0;
        case 0x229ad4u: goto label_229ad4;
        case 0x229ad8u: goto label_229ad8;
        case 0x229adcu: goto label_229adc;
        case 0x229ae0u: goto label_229ae0;
        case 0x229ae4u: goto label_229ae4;
        case 0x229ae8u: goto label_229ae8;
        case 0x229aecu: goto label_229aec;
        case 0x229af0u: goto label_229af0;
        case 0x229af4u: goto label_229af4;
        case 0x229af8u: goto label_229af8;
        case 0x229afcu: goto label_229afc;
        case 0x229b00u: goto label_229b00;
        case 0x229b04u: goto label_229b04;
        case 0x229b08u: goto label_229b08;
        case 0x229b0cu: goto label_229b0c;
        case 0x229b10u: goto label_229b10;
        case 0x229b14u: goto label_229b14;
        case 0x229b18u: goto label_229b18;
        case 0x229b1cu: goto label_229b1c;
        case 0x229b20u: goto label_229b20;
        case 0x229b24u: goto label_229b24;
        case 0x229b28u: goto label_229b28;
        case 0x229b2cu: goto label_229b2c;
        case 0x229b30u: goto label_229b30;
        case 0x229b34u: goto label_229b34;
        case 0x229b38u: goto label_229b38;
        case 0x229b3cu: goto label_229b3c;
        case 0x229b40u: goto label_229b40;
        case 0x229b44u: goto label_229b44;
        case 0x229b48u: goto label_229b48;
        case 0x229b4cu: goto label_229b4c;
        case 0x229b50u: goto label_229b50;
        case 0x229b54u: goto label_229b54;
        case 0x229b58u: goto label_229b58;
        case 0x229b5cu: goto label_229b5c;
        case 0x229b60u: goto label_229b60;
        case 0x229b64u: goto label_229b64;
        case 0x229b68u: goto label_229b68;
        case 0x229b6cu: goto label_229b6c;
        case 0x229b70u: goto label_229b70;
        case 0x229b74u: goto label_229b74;
        case 0x229b78u: goto label_229b78;
        case 0x229b7cu: goto label_229b7c;
        case 0x229b80u: goto label_229b80;
        case 0x229b84u: goto label_229b84;
        case 0x229b88u: goto label_229b88;
        case 0x229b8cu: goto label_229b8c;
        case 0x229b90u: goto label_229b90;
        case 0x229b94u: goto label_229b94;
        case 0x229b98u: goto label_229b98;
        case 0x229b9cu: goto label_229b9c;
        case 0x229ba0u: goto label_229ba0;
        case 0x229ba4u: goto label_229ba4;
        case 0x229ba8u: goto label_229ba8;
        case 0x229bacu: goto label_229bac;
        case 0x229bb0u: goto label_229bb0;
        case 0x229bb4u: goto label_229bb4;
        case 0x229bb8u: goto label_229bb8;
        case 0x229bbcu: goto label_229bbc;
        case 0x229bc0u: goto label_229bc0;
        case 0x229bc4u: goto label_229bc4;
        case 0x229bc8u: goto label_229bc8;
        case 0x229bccu: goto label_229bcc;
        case 0x229bd0u: goto label_229bd0;
        case 0x229bd4u: goto label_229bd4;
        case 0x229bd8u: goto label_229bd8;
        case 0x229bdcu: goto label_229bdc;
        case 0x229be0u: goto label_229be0;
        case 0x229be4u: goto label_229be4;
        case 0x229be8u: goto label_229be8;
        case 0x229becu: goto label_229bec;
        case 0x229bf0u: goto label_229bf0;
        case 0x229bf4u: goto label_229bf4;
        case 0x229bf8u: goto label_229bf8;
        case 0x229bfcu: goto label_229bfc;
        default: break;
    }

    ctx->pc = 0x229810u;

label_229810:
    // 0x229810: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x229810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_229814:
    // 0x229814: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x229814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
label_229818:
    // 0x229818: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x229818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
label_22981c:
    // 0x22981c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x22981cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
label_229820:
    // 0x229820: 0x24940138  addiu       $s4, $a0, 0x138
    ctx->pc = 0x229820u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_229824:
    // 0x229824: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x229824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
label_229828:
    // 0x229828: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x229828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
label_22982c:
    // 0x22982c: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x22982cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
label_229830:
    // 0x229830: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x229830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
label_229834:
    // 0x229834: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x229834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
label_229838:
    // 0x229838: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x229838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
label_22983c:
    // 0x22983c: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x22983cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
label_229840:
    // 0x229840: 0xafa400f4  sw          $a0, 0xF4($sp)
    ctx->pc = 0x229840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 4));
label_229844:
    // 0x229844: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x229844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_229848:
    // 0x229848: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22984c:
    // 0x22984c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229850:
    if (ctx->pc == 0x229850u) {
        ctx->pc = 0x229850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22984Cu;
        // 0x229850: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229854u;
        goto label_229854;
    }
    ctx->pc = 0x22984Cu;
    {
        const bool branch_taken_0x22984c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22984Cu;
        // 0x229850: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22984c) {
            ctx->pc = 0x229864u;
            goto label_229864;
        }
    }
    ctx->pc = 0x229854u;
label_229854:
    // 0x229854: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229858:
    // 0x229858: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22985c:
    // 0x22985c: 0x1e0f809  jalr        $t7
label_229860:
    if (ctx->pc == 0x229860u) {
        ctx->pc = 0x229864u;
        goto label_229864;
    }
    ctx->pc = 0x22985Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229864u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22985Cu, 0x229864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229864u;
label_229864:
    // 0x229864: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x229864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_229868:
    // 0x229868: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22986c:
    // 0x22986c: 0xc08eed0  jal         func_23BB40
label_229870:
    if (ctx->pc == 0x229870u) {
        ctx->pc = 0x229870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22986Cu;
        // 0x229870: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229874u;
        goto label_229874;
    }
    ctx->pc = 0x22986Cu;
    SET_GPR_U32(ctx, 31, 0x229874u);
    ctx->pc = 0x229870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22986Cu;
    // 0x229870: 0xae840008  sw          $a0, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22986Cu, 0x229874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229874u;
label_229874:
    // 0x229874: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x229874u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_229878:
    // 0x229878: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x229878u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22987c:
    // 0x22987c: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x22987cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
label_229880:
    // 0x229880: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x229880u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_229884:
    // 0x229884: 0x25cf000c  addiu       $t7, $t6, 0xC
    ctx->pc = 0x229884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
label_229888:
    // 0x229888: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x229888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_22988c:
    // 0x22988c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x22988cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_229890:
    // 0x229890: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x229890u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
label_229894:
    // 0x229894: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x229894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_229898:
    // 0x229898: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x229898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_22989c:
    // 0x22989c: 0x40f809  jalr        $v0
label_2298a0:
    if (ctx->pc == 0x2298A0u) {
        ctx->pc = 0x2298A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22989Cu;
        // 0x2298a0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2298A4u;
        goto label_2298a4;
    }
    ctx->pc = 0x22989Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2298A4u);
        ctx->pc = 0x2298A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22989Cu;
        // 0x2298a0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22989Cu, 0x2298A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2298A4u;
label_2298a4:
    // 0x2298a4: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
label_2298a8:
    if (ctx->pc == 0x2298A8u) {
        ctx->pc = 0x2298A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298A4u;
        // 0x2298a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2298ACu;
        goto label_2298ac;
    }
    ctx->pc = 0x2298A4u;
    {
        const bool branch_taken_0x2298a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2298A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298A4u;
        // 0x2298a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2298a4) {
            ctx->pc = 0x229BF4u;
            goto label_229bf4;
        }
    }
    ctx->pc = 0x2298ACu;
label_2298ac:
    // 0x2298ac: 0x8fae00f4  lw          $t6, 0xF4($sp)
    ctx->pc = 0x2298acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_2298b0:
    // 0x2298b0: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x2298b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2298b4:
    // 0x2298b4: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x2298b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2298b8:
    // 0x2298b8: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x2298b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2298bc:
    // 0x2298bc: 0x25d10154  addiu       $s1, $t6, 0x154
    ctx->pc = 0x2298bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 340));
label_2298c0:
    // 0x2298c0: 0x27be00f0  addiu       $fp, $sp, 0xF0
    ctx->pc = 0x2298c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_2298c4:
    // 0x2298c4: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x2298c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2298c8:
    // 0x2298c8: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2298c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2298cc:
    // 0x2298cc: 0xafb000f0  sw          $s0, 0xF0($sp)
    ctx->pc = 0x2298ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 16));
label_2298d0:
    // 0x2298d0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2298d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2298d4:
    // 0x2298d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2298d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2298d8:
    // 0x2298d8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2298d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2298dc:
    // 0x2298dc: 0xc08d320  jal         func_234C80
label_2298e0:
    if (ctx->pc == 0x2298E0u) {
        ctx->pc = 0x2298E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298DCu;
        // 0x2298e0: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2298E4u;
        goto label_2298e4;
    }
    ctx->pc = 0x2298DCu;
    SET_GPR_U32(ctx, 31, 0x2298E4u);
    ctx->pc = 0x2298E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2298DCu;
    // 0x2298e0: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x2298DCu, 0x2298E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2298E4u;
label_2298e4:
    // 0x2298e4: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x2298e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2298e8:
    // 0x2298e8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2298e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2298ec:
    // 0x2298ec: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x2298ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2298f0:
    // 0x2298f0: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x2298f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_2298f4:
    // 0x2298f4: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_2298f8:
    if (ctx->pc == 0x2298F8u) {
        ctx->pc = 0x2298F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298F4u;
        // 0x2298f8: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2298FCu;
        goto label_2298fc;
    }
    ctx->pc = 0x2298F4u;
    {
        const bool branch_taken_0x2298f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2298F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298F4u;
        // 0x2298f8: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2298f4) {
            ctx->pc = 0x229914u;
            goto label_229914;
        }
    }
    ctx->pc = 0x2298FCu;
label_2298fc:
    // 0x2298fc: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x2298fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_229900:
    // 0x229900: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x229900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_229904:
    // 0x229904: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x229904u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_229908:
    // 0x229908: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x229908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_22990c:
    // 0x22990c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_229910:
    if (ctx->pc == 0x229910u) {
        ctx->pc = 0x229910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22990Cu;
        // 0x229910: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x229914u;
        goto label_229914;
    }
    ctx->pc = 0x22990Cu;
    {
        const bool branch_taken_0x22990c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22990Cu;
        // 0x229910: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22990c) {
            ctx->pc = 0x22991Cu;
            goto label_22991c;
        }
    }
    ctx->pc = 0x229914u;
label_229914:
    // 0x229914: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x229914u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229918:
    // 0x229918: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x229918u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_22991c:
    // 0x22991c: 0x51e00020  beql        $t7, $zero, . + 4 + (0x20 << 2)
label_229920:
    if (ctx->pc == 0x229920u) {
        ctx->pc = 0x229920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22991Cu;
        // 0x229920: 0x8da60018  lw          $a2, 0x18($t5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229924u;
        goto label_229924;
    }
    ctx->pc = 0x22991Cu;
    {
        const bool branch_taken_0x22991c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x22991c) {
            ctx->pc = 0x229920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22991Cu;
            // 0x229920: 0x8da60018  lw          $a2, 0x18($t5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2299A0u;
            goto label_2299a0;
        }
    }
    ctx->pc = 0x229924u;
label_229924:
    // 0x229924: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x229924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_229928:
    // 0x229928: 0xc08f268  jal         func_23C9A0
label_22992c:
    if (ctx->pc == 0x22992Cu) {
        ctx->pc = 0x22992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229928u;
        // 0x22992c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229930u;
        goto label_229930;
    }
    ctx->pc = 0x229928u;
    SET_GPR_U32(ctx, 31, 0x229930u);
    ctx->pc = 0x22992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229928u;
    // 0x22992c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x229928u, 0x229930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229930u;
label_229930:
    // 0x229930: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x229930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_229934:
    // 0x229934: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x229934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_229938:
    // 0x229938: 0x8faf00c0  lw          $t7, 0xC0($sp)
    ctx->pc = 0x229938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_22993c:
    // 0x22993c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x22993cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_229940:
    // 0x229940: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x229940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
label_229944:
    // 0x229944: 0xafaf00a4  sw          $t7, 0xA4($sp)
    ctx->pc = 0x229944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 15));
label_229948:
    // 0x229948: 0x8fae00c4  lw          $t6, 0xC4($sp)
    ctx->pc = 0x229948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_22994c:
    // 0x22994c: 0x8faf00c8  lw          $t7, 0xC8($sp)
    ctx->pc = 0x22994cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_229950:
    // 0x229950: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x229950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
label_229954:
    // 0x229954: 0xafaf00ac  sw          $t7, 0xAC($sp)
    ctx->pc = 0x229954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
label_229958:
    // 0x229958: 0x8fae00cc  lw          $t6, 0xCC($sp)
    ctx->pc = 0x229958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_22995c:
    // 0x22995c: 0xc089e34  jal         func_2278D0
label_229960:
    if (ctx->pc == 0x229960u) {
        ctx->pc = 0x229960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22995Cu;
        // 0x229960: 0xafae00b0  sw          $t6, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229964u;
        goto label_229964;
    }
    ctx->pc = 0x22995Cu;
    SET_GPR_U32(ctx, 31, 0x229964u);
    ctx->pc = 0x229960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22995Cu;
    // 0x229960: 0xafae00b0  sw          $t6, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22995Cu, 0x229964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229964u;
label_229964:
    // 0x229964: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x229964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_229968:
    // 0x229968: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x229968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22996c:
    // 0x22996c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x22996cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_229970:
    // 0x229970: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x229970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_229974:
    // 0x229974: 0xafaf00e0  sw          $t7, 0xE0($sp)
    ctx->pc = 0x229974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 15));
label_229978:
    // 0x229978: 0xc08d330  jal         func_234CC0
label_22997c:
    if (ctx->pc == 0x22997Cu) {
        ctx->pc = 0x22997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229978u;
        // 0x22997c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229980u;
        goto label_229980;
    }
    ctx->pc = 0x229978u;
    SET_GPR_U32(ctx, 31, 0x229980u);
    ctx->pc = 0x22997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229978u;
    // 0x22997c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x229978u, 0x229980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229980u;
label_229980:
    // 0x229980: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x229980u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_229984:
    // 0x229984: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x229984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_229988:
    // 0x229988: 0xc08eed0  jal         func_23BB40
label_22998c:
    if (ctx->pc == 0x22998Cu) {
        ctx->pc = 0x22998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229988u;
        // 0x22998c: 0xafad0060  sw          $t5, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229990u;
        goto label_229990;
    }
    ctx->pc = 0x229988u;
    SET_GPR_U32(ctx, 31, 0x229990u);
    ctx->pc = 0x22998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229988u;
    // 0x22998c: 0xafad0060  sw          $t5, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229988u, 0x229990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229990u;
label_229990:
    // 0x229990: 0xc08eed0  jal         func_23BB40
label_229994:
    if (ctx->pc == 0x229994u) {
        ctx->pc = 0x229994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229990u;
        // 0x229994: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229998u;
        goto label_229998;
    }
    ctx->pc = 0x229990u;
    SET_GPR_U32(ctx, 31, 0x229998u);
    ctx->pc = 0x229994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229990u;
    // 0x229994: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229990u, 0x229998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229998u;
label_229998:
    // 0x229998: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x229998u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22999c:
    // 0x22999c: 0x8da60018  lw          $a2, 0x18($t5)
    ctx->pc = 0x22999cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_2299a0:
    // 0x2299a0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2299a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2299a4:
    // 0x2299a4: 0x54cf008a  bnel        $a2, $t7, . + 4 + (0x8A << 2)
label_2299a8:
    if (ctx->pc == 0x2299A8u) {
        ctx->pc = 0x2299A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299A4u;
        // 0x2299a8: 0x8daf0014  lw          $t7, 0x14($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299ACu;
        goto label_2299ac;
    }
    ctx->pc = 0x2299A4u;
    {
        const bool branch_taken_0x2299a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x2299a4) {
            ctx->pc = 0x2299A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2299A4u;
            // 0x2299a8: 0x8daf0014  lw          $t7, 0x14($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229BD0u;
            goto label_229bd0;
        }
    }
    ctx->pc = 0x2299ACu;
label_2299ac:
    // 0x2299ac: 0x8da50020  lw          $a1, 0x20($t5)
    ctx->pc = 0x2299acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_2299b0:
    // 0x2299b0: 0xc08d516  jal         func_235458
label_2299b4:
    if (ctx->pc == 0x2299B4u) {
        ctx->pc = 0x2299B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299B0u;
        // 0x2299b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299B8u;
        goto label_2299b8;
    }
    ctx->pc = 0x2299B0u;
    SET_GPR_U32(ctx, 31, 0x2299B8u);
    ctx->pc = 0x2299B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299B0u;
    // 0x2299b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2299B0u, 0x2299B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299B8u;
label_2299b8:
    // 0x2299b8: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
label_2299bc:
    if (ctx->pc == 0x2299BCu) {
        ctx->pc = 0x2299BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299B8u;
        // 0x2299bc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299C0u;
        goto label_2299c0;
    }
    ctx->pc = 0x2299B8u;
    {
        const bool branch_taken_0x2299b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2299BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299B8u;
        // 0x2299bc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2299b8) {
            ctx->pc = 0x229BC8u;
            goto label_229bc8;
        }
    }
    ctx->pc = 0x2299C0u;
label_2299c0:
    // 0x2299c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2299c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2299c4:
    // 0x2299c4: 0x25e5ad58  addiu       $a1, $t7, -0x52A8
    ctx->pc = 0x2299c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
label_2299c8:
    // 0x2299c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2299c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2299cc:
    // 0x2299cc: 0xc08d4b2  jal         func_2352C8
label_2299d0:
    if (ctx->pc == 0x2299D0u) {
        ctx->pc = 0x2299D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299CCu;
        // 0x2299d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299D4u;
        goto label_2299d4;
    }
    ctx->pc = 0x2299CCu;
    SET_GPR_U32(ctx, 31, 0x2299D4u);
    ctx->pc = 0x2299D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299CCu;
    // 0x2299d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2352C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2352C8u, 0x2299CCu, 0x2299D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299D4u;
label_2299d4:
    // 0x2299d4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2299d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2299d8:
    // 0x2299d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2299d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2299dc:
    // 0x2299dc: 0xc08d4e0  jal         func_235380
label_2299e0:
    if (ctx->pc == 0x2299E0u) {
        ctx->pc = 0x2299E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299DCu;
        // 0x2299e0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299E4u;
        goto label_2299e4;
    }
    ctx->pc = 0x2299DCu;
    SET_GPR_U32(ctx, 31, 0x2299E4u);
    ctx->pc = 0x2299E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299DCu;
    // 0x2299e0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235380u, 0x2299DCu, 0x2299E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299E4u;
label_2299e4:
    // 0x2299e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2299e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2299e8:
    // 0x2299e8: 0xc08d4f0  jal         func_2353C0
label_2299ec:
    if (ctx->pc == 0x2299ECu) {
        ctx->pc = 0x2299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299E8u;
        // 0x2299ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2299F0u;
        goto label_2299f0;
    }
    ctx->pc = 0x2299E8u;
    SET_GPR_U32(ctx, 31, 0x2299F0u);
    ctx->pc = 0x2299ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299E8u;
    // 0x2299ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x2299E8u, 0x2299F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299F0u;
label_2299f0:
    // 0x2299f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2299f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2299f4:
    // 0x2299f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2299f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2299f8:
    // 0x2299f8: 0xc089f48  jal         func_227D20
label_2299fc:
    if (ctx->pc == 0x2299FCu) {
        ctx->pc = 0x2299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299F8u;
        // 0x2299fc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A00u;
        goto label_229a00;
    }
    ctx->pc = 0x2299F8u;
    SET_GPR_U32(ctx, 31, 0x229A00u);
    ctx->pc = 0x2299FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299F8u;
    // 0x2299fc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x2299F8u, 0x229A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A00u;
label_229a00:
    // 0x229a00: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x229a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_229a04:
    // 0x229a04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x229a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229a08:
    // 0x229a08: 0xc089f48  jal         func_227D20
label_229a0c:
    if (ctx->pc == 0x229A0Cu) {
        ctx->pc = 0x229A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A08u;
        // 0x229a0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A10u;
        goto label_229a10;
    }
    ctx->pc = 0x229A08u;
    SET_GPR_U32(ctx, 31, 0x229A10u);
    ctx->pc = 0x229A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A08u;
    // 0x229a0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x229A08u, 0x229A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A10u;
label_229a10:
    // 0x229a10: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x229a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_229a14:
    // 0x229a14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x229a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229a18:
    // 0x229a18: 0xc089f48  jal         func_227D20
label_229a1c:
    if (ctx->pc == 0x229A1Cu) {
        ctx->pc = 0x229A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A18u;
        // 0x229a1c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A20u;
        goto label_229a20;
    }
    ctx->pc = 0x229A18u;
    SET_GPR_U32(ctx, 31, 0x229A20u);
    ctx->pc = 0x229A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A18u;
    // 0x229a1c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x229A18u, 0x229A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A20u;
label_229a20:
    // 0x229a20: 0x5600ffab  bnel        $s0, $zero, . + 4 + (-0x55 << 2)
label_229a24:
    if (ctx->pc == 0x229A24u) {
        ctx->pc = 0x229A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A20u;
        // 0x229a24: 0xafb000f0  sw          $s0, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A28u;
        goto label_229a28;
    }
    ctx->pc = 0x229A20u;
    {
        const bool branch_taken_0x229a20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x229a20) {
            ctx->pc = 0x229A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229A20u;
            // 0x229a24: 0xafb000f0  sw          $s0, 0xF0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2298D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2298d0;
        }
    }
    ctx->pc = 0x229A28u;
label_229a28:
    // 0x229a28: 0xc089a4c  jal         func_226930
label_229a2c:
    if (ctx->pc == 0x229A2Cu) {
        ctx->pc = 0x229A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A28u;
        // 0x229a2c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A30u;
        goto label_229a30;
    }
    ctx->pc = 0x229A28u;
    SET_GPR_U32(ctx, 31, 0x229A30u);
    ctx->pc = 0x229A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A28u;
    // 0x229a2c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x229A28u, 0x229A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A30u;
label_229a30:
    // 0x229a30: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x229a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_229a34:
    // 0x229a34: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x229a34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_229a38:
    // 0x229a38: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x229a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_229a3c:
    // 0x229a3c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x229a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_229a40:
    // 0x229a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_229a44:
    // 0x229a44: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x229a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_229a48:
    // 0x229a48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x229a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229a4c:
    // 0x229a4c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x229a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_229a50:
    // 0x229a50: 0xa22f000c  sb          $t7, 0xC($s1)
    ctx->pc = 0x229a50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 15));
label_229a54:
    // 0x229a54: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x229a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_229a58:
    // 0x229a58: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x229a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_229a5c:
    // 0x229a5c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x229a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_229a60:
    // 0x229a60: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x229a60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_229a64:
    // 0x229a64: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x229a64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
label_229a68:
    // 0x229a68: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x229a68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_229a6c:
    // 0x229a6c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x229a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_229a70:
    // 0x229a70: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x229a70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_229a74:
    // 0x229a74: 0xc08d516  jal         func_235458
label_229a78:
    if (ctx->pc == 0x229A78u) {
        ctx->pc = 0x229A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A74u;
        // 0x229a78: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A7Cu;
        goto label_229a7c;
    }
    ctx->pc = 0x229A74u;
    SET_GPR_U32(ctx, 31, 0x229A7Cu);
    ctx->pc = 0x229A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A74u;
    // 0x229a78: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x229A74u, 0x229A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A7Cu;
label_229a7c:
    // 0x229a7c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_229a80:
    if (ctx->pc == 0x229A80u) {
        ctx->pc = 0x229A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A7Cu;
        // 0x229a80: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A84u;
        goto label_229a84;
    }
    ctx->pc = 0x229A7Cu;
    {
        const bool branch_taken_0x229a7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A7Cu;
        // 0x229a80: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a7c) {
            ctx->pc = 0x229A94u;
            goto label_229a94;
        }
    }
    ctx->pc = 0x229A84u;
label_229a84:
    // 0x229a84: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x229a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_229a88:
    // 0x229a88: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_229a8c:
    // 0x229a8c: 0x1e0f809  jalr        $t7
label_229a90:
    if (ctx->pc == 0x229A90u) {
        ctx->pc = 0x229A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A8Cu;
        // 0x229a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229A94u;
        goto label_229a94;
    }
    ctx->pc = 0x229A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229A94u);
        ctx->pc = 0x229A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A8Cu;
        // 0x229a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229A8Cu, 0x229A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229A94u;
label_229a94:
    // 0x229a94: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x229a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_229a98:
    // 0x229a98: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x229a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_229a9c:
    // 0x229a9c: 0x108f0044  beq         $a0, $t7, . + 4 + (0x44 << 2)
label_229aa0:
    if (ctx->pc == 0x229AA0u) {
        ctx->pc = 0x229AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A9Cu;
        // 0x229aa0: 0x8faf00f4  lw          $t7, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229AA4u;
        goto label_229aa4;
    }
    ctx->pc = 0x229A9Cu;
    {
        const bool branch_taken_0x229a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x229AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A9Cu;
        // 0x229aa0: 0x8faf00f4  lw          $t7, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a9c) {
            ctx->pc = 0x229BB0u;
            goto label_229bb0;
        }
    }
    ctx->pc = 0x229AA4u;
label_229aa4:
    // 0x229aa4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229aa8:
    if (ctx->pc == 0x229AA8u) {
        ctx->pc = 0x229AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AA4u;
        // 0x229aa8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229AACu;
        goto label_229aac;
    }
    ctx->pc = 0x229AA4u;
    {
        const bool branch_taken_0x229aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AA4u;
        // 0x229aa8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229aa4) {
            ctx->pc = 0x229ABCu;
            goto label_229abc;
        }
    }
    ctx->pc = 0x229AACu;
label_229aac:
    // 0x229aac: 0xc089e34  jal         func_2278D0
label_229ab0:
    if (ctx->pc == 0x229AB0u) {
        ctx->pc = 0x229AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AACu;
        // 0x229ab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229AB4u;
        goto label_229ab4;
    }
    ctx->pc = 0x229AACu;
    SET_GPR_U32(ctx, 31, 0x229AB4u);
    ctx->pc = 0x229AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229AACu;
    // 0x229ab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x229AACu, 0x229AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229AB4u;
label_229ab4:
    // 0x229ab4: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x229ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_229ab8:
    // 0x229ab8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x229ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_229abc:
    // 0x229abc: 0xae8f0008  sw          $t7, 0x8($s4)
    ctx->pc = 0x229abcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 15));
label_229ac0:
    // 0x229ac0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x229ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229ac4:
    // 0x229ac4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_229ac8:
    if (ctx->pc == 0x229AC8u) {
        ctx->pc = 0x229AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AC4u;
        // 0x229ac8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229ACCu;
        goto label_229acc;
    }
    ctx->pc = 0x229AC4u;
    {
        const bool branch_taken_0x229ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229ac4) {
            ctx->pc = 0x229AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229AC4u;
            // 0x229ac8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B1Cu;
            goto label_229b1c;
        }
    }
    ctx->pc = 0x229ACCu;
label_229acc:
    // 0x229acc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229accu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229ad0:
    // 0x229ad0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229ad4:
    // 0x229ad4: 0x1e0f809  jalr        $t7
label_229ad8:
    if (ctx->pc == 0x229AD8u) {
        ctx->pc = 0x229ADCu;
        goto label_229adc;
    }
    ctx->pc = 0x229AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229ADCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229AD4u, 0x229ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229ADCu;
label_229adc:
    // 0x229adc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x229adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229ae0:
    // 0x229ae0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229ae4:
    // 0x229ae4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229ae8:
    // 0x229ae8: 0x40f809  jalr        $v0
label_229aec:
    if (ctx->pc == 0x229AECu) {
        ctx->pc = 0x229AF0u;
        goto label_229af0;
    }
    ctx->pc = 0x229AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229AF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229AE8u, 0x229AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229AF0u;
label_229af0:
    // 0x229af0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229af4:
    if (ctx->pc == 0x229AF4u) {
        ctx->pc = 0x229AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AF0u;
        // 0x229af4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229AF8u;
        goto label_229af8;
    }
    ctx->pc = 0x229AF0u;
    {
        const bool branch_taken_0x229af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229af0) {
            ctx->pc = 0x229AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229AF0u;
            // 0x229af4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B18u;
            goto label_229b18;
        }
    }
    ctx->pc = 0x229AF8u;
label_229af8:
    // 0x229af8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x229af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229afc:
    // 0x229afc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229b00:
    if (ctx->pc == 0x229B00u) {
        ctx->pc = 0x229B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AFCu;
        // 0x229b00: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229B04u;
        goto label_229b04;
    }
    ctx->pc = 0x229AFCu;
    {
        const bool branch_taken_0x229afc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229afc) {
            ctx->pc = 0x229B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229AFCu;
            // 0x229b00: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B18u;
            goto label_229b18;
        }
    }
    ctx->pc = 0x229B04u;
label_229b04:
    // 0x229b04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229b04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229b08:
    // 0x229b08: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229b0c:
    // 0x229b0c: 0x1e0f809  jalr        $t7
label_229b10:
    if (ctx->pc == 0x229B10u) {
        ctx->pc = 0x229B14u;
        goto label_229b14;
    }
    ctx->pc = 0x229B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229B14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B0Cu, 0x229B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229B14u;
label_229b14:
    // 0x229b14: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x229b14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_229b18:
    // 0x229b18: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229b1c:
    // 0x229b1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x229b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229b20:
    // 0x229b20: 0xc089f48  jal         func_227D20
label_229b24:
    if (ctx->pc == 0x229B24u) {
        ctx->pc = 0x229B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B20u;
        // 0x229b24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229B28u;
        goto label_229b28;
    }
    ctx->pc = 0x229B20u;
    SET_GPR_U32(ctx, 31, 0x229B28u);
    ctx->pc = 0x229B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229B20u;
    // 0x229b24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x229B20u, 0x229B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229B28u;
label_229b28:
    // 0x229b28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229b2c:
    // 0x229b2c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_229b30:
    if (ctx->pc == 0x229B30u) {
        ctx->pc = 0x229B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B2Cu;
        // 0x229b30: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229B34u;
        goto label_229b34;
    }
    ctx->pc = 0x229B2Cu;
    {
        const bool branch_taken_0x229b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B2Cu;
        // 0x229b30: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b2c) {
            ctx->pc = 0x229B84u;
            goto label_229b84;
        }
    }
    ctx->pc = 0x229B34u;
label_229b34:
    // 0x229b34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229b34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229b38:
    // 0x229b38: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229b3c:
    // 0x229b3c: 0x1e0f809  jalr        $t7
label_229b40:
    if (ctx->pc == 0x229B40u) {
        ctx->pc = 0x229B44u;
        goto label_229b44;
    }
    ctx->pc = 0x229B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229B44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B3Cu, 0x229B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229B44u;
label_229b44:
    // 0x229b44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229b48:
    // 0x229b48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229b4c:
    // 0x229b4c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229b50:
    // 0x229b50: 0x40f809  jalr        $v0
label_229b54:
    if (ctx->pc == 0x229B54u) {
        ctx->pc = 0x229B58u;
        goto label_229b58;
    }
    ctx->pc = 0x229B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229B58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B50u, 0x229B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229B58u;
label_229b58:
    // 0x229b58: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229b5c:
    if (ctx->pc == 0x229B5Cu) {
        ctx->pc = 0x229B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B58u;
        // 0x229b5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229B60u;
        goto label_229b60;
    }
    ctx->pc = 0x229B58u;
    {
        const bool branch_taken_0x229b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b58) {
            ctx->pc = 0x229B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B58u;
            // 0x229b5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B80u;
            goto label_229b80;
        }
    }
    ctx->pc = 0x229B60u;
label_229b60:
    // 0x229b60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229b64:
    // 0x229b64: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229b68:
    if (ctx->pc == 0x229B68u) {
        ctx->pc = 0x229B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B64u;
        // 0x229b68: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229B6Cu;
        goto label_229b6c;
    }
    ctx->pc = 0x229B64u;
    {
        const bool branch_taken_0x229b64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229b64) {
            ctx->pc = 0x229B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B64u;
            // 0x229b68: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B80u;
            goto label_229b80;
        }
    }
    ctx->pc = 0x229B6Cu;
label_229b6c:
    // 0x229b6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229b70:
    // 0x229b70: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229b74:
    // 0x229b74: 0x1e0f809  jalr        $t7
label_229b78:
    if (ctx->pc == 0x229B78u) {
        ctx->pc = 0x229B7Cu;
        goto label_229b7c;
    }
    ctx->pc = 0x229B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229B7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B74u, 0x229B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229B7Cu;
label_229b7c:
    // 0x229b7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x229b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_229b80:
    // 0x229b80: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x229b80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_229b84:
    // 0x229b84: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x229b84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_229b88:
    // 0x229b88: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x229b88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_229b8c:
    // 0x229b8c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x229b8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_229b90:
    // 0x229b90: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x229b90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_229b94:
    // 0x229b94: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x229b94u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_229b98:
    // 0x229b98: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x229b98u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_229b9c:
    // 0x229b9c: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x229b9cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_229ba0:
    // 0x229ba0: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x229ba0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_229ba4:
    // 0x229ba4: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x229ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_229ba8:
    // 0x229ba8: 0x3e00008  jr          $ra
label_229bac:
    if (ctx->pc == 0x229BACu) {
        ctx->pc = 0x229BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BA8u;
        // 0x229bac: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BB0u;
        goto label_229bb0;
    }
    ctx->pc = 0x229BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BA8u;
        // 0x229bac: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229BB0u;
label_229bb0:
    // 0x229bb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x229bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_229bb4:
    // 0x229bb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x229bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229bb8:
    // 0x229bb8: 0xc08d52c  jal         func_2354B0
label_229bbc:
    if (ctx->pc == 0x229BBCu) {
        ctx->pc = 0x229BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BB8u;
        // 0x229bbc: 0x8de50140  lw          $a1, 0x140($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BC0u;
        goto label_229bc0;
    }
    ctx->pc = 0x229BB8u;
    SET_GPR_U32(ctx, 31, 0x229BC0u);
    ctx->pc = 0x229BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229BB8u;
    // 0x229bbc: 0x8de50140  lw          $a1, 0x140($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x229BB8u, 0x229BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229BC0u;
label_229bc0:
    // 0x229bc0: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_229bc4:
    if (ctx->pc == 0x229BC4u) {
        ctx->pc = 0x229BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BC0u;
        // 0x229bc4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BC8u;
        goto label_229bc8;
    }
    ctx->pc = 0x229BC0u;
    {
        const bool branch_taken_0x229bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BC0u;
        // 0x229bc4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bc0) {
            ctx->pc = 0x229AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229ac4;
        }
    }
    ctx->pc = 0x229BC8u;
label_229bc8:
    // 0x229bc8: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_229bcc:
    if (ctx->pc == 0x229BCCu) {
        ctx->pc = 0x229BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BC8u;
        // 0x229bcc: 0x25e5ad50  addiu       $a1, $t7, -0x52B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BD0u;
        goto label_229bd0;
    }
    ctx->pc = 0x229BC8u;
    {
        const bool branch_taken_0x229bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BC8u;
        // 0x229bcc: 0x25e5ad50  addiu       $a1, $t7, -0x52B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bc8) {
            ctx->pc = 0x2299C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2299c8;
        }
    }
    ctx->pc = 0x229BD0u;
label_229bd0:
    // 0x229bd0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x229bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_229bd4:
    // 0x229bd4: 0xc05af28  jal         func_16BCA0
label_229bd8:
    if (ctx->pc == 0x229BD8u) {
        ctx->pc = 0x229BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BD4u;
        // 0x229bd8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BDCu;
        goto label_229bdc;
    }
    ctx->pc = 0x229BD4u;
    SET_GPR_U32(ctx, 31, 0x229BDCu);
    ctx->pc = 0x229BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229BD4u;
    // 0x229bd8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x229BD4u, 0x229BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229BDCu;
label_229bdc:
    // 0x229bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x229bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_229be0:
    // 0x229be0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x229be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_229be4:
    // 0x229be4: 0xc08d2a2  jal         func_234A88
label_229be8:
    if (ctx->pc == 0x229BE8u) {
        ctx->pc = 0x229BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BE4u;
        // 0x229be8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229BECu;
        goto label_229bec;
    }
    ctx->pc = 0x229BE4u;
    SET_GPR_U32(ctx, 31, 0x229BECu);
    ctx->pc = 0x229BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229BE4u;
    // 0x229be8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x229BE4u, 0x229BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229BECu;
label_229bec:
    // 0x229bec: 0x1000ff72  b           . + 4 + (-0x8E << 2)
label_229bf0:
    if (ctx->pc == 0x229BF0u) {
        ctx->pc = 0x229BF4u;
        goto label_229bf4;
    }
    ctx->pc = 0x229BECu;
    {
        const bool branch_taken_0x229bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229bec) {
            ctx->pc = 0x2299B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2299b8;
        }
    }
    ctx->pc = 0x229BF4u;
label_229bf4:
    // 0x229bf4: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x229bf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_229bf8:
    // 0x229bf8: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
label_229bfc:
    if (ctx->pc == 0x229BFCu) {
        ctx->pc = 0x229BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BF8u;
        // 0x229bfc: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229C00u;
        goto label_fallthrough_0x229bf8;
    }
    ctx->pc = 0x229BF8u;
    {
        const bool branch_taken_0x229bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BF8u;
        // 0x229bfc: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bf8) {
            ctx->pc = 0x229A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229a28;
        }
    }
label_fallthrough_0x229bf8:
    ctx->pc = 0x229C00u;
}
