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

// Function: sub_00230810
// Address: 0x230810 - 0x230c18
void sub_00230810_0x230810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230810_0x230810");
#endif

    switch (ctx->pc) {
        case 0x230810u: goto label_230810;
        case 0x230814u: goto label_230814;
        case 0x230818u: goto label_230818;
        case 0x23081cu: goto label_23081c;
        case 0x230820u: goto label_230820;
        case 0x230824u: goto label_230824;
        case 0x230828u: goto label_230828;
        case 0x23082cu: goto label_23082c;
        case 0x230830u: goto label_230830;
        case 0x230834u: goto label_230834;
        case 0x230838u: goto label_230838;
        case 0x23083cu: goto label_23083c;
        case 0x230840u: goto label_230840;
        case 0x230844u: goto label_230844;
        case 0x230848u: goto label_230848;
        case 0x23084cu: goto label_23084c;
        case 0x230850u: goto label_230850;
        case 0x230854u: goto label_230854;
        case 0x230858u: goto label_230858;
        case 0x23085cu: goto label_23085c;
        case 0x230860u: goto label_230860;
        case 0x230864u: goto label_230864;
        case 0x230868u: goto label_230868;
        case 0x23086cu: goto label_23086c;
        case 0x230870u: goto label_230870;
        case 0x230874u: goto label_230874;
        case 0x230878u: goto label_230878;
        case 0x23087cu: goto label_23087c;
        case 0x230880u: goto label_230880;
        case 0x230884u: goto label_230884;
        case 0x230888u: goto label_230888;
        case 0x23088cu: goto label_23088c;
        case 0x230890u: goto label_230890;
        case 0x230894u: goto label_230894;
        case 0x230898u: goto label_230898;
        case 0x23089cu: goto label_23089c;
        case 0x2308a0u: goto label_2308a0;
        case 0x2308a4u: goto label_2308a4;
        case 0x2308a8u: goto label_2308a8;
        case 0x2308acu: goto label_2308ac;
        case 0x2308b0u: goto label_2308b0;
        case 0x2308b4u: goto label_2308b4;
        case 0x2308b8u: goto label_2308b8;
        case 0x2308bcu: goto label_2308bc;
        case 0x2308c0u: goto label_2308c0;
        case 0x2308c4u: goto label_2308c4;
        case 0x2308c8u: goto label_2308c8;
        case 0x2308ccu: goto label_2308cc;
        case 0x2308d0u: goto label_2308d0;
        case 0x2308d4u: goto label_2308d4;
        case 0x2308d8u: goto label_2308d8;
        case 0x2308dcu: goto label_2308dc;
        case 0x2308e0u: goto label_2308e0;
        case 0x2308e4u: goto label_2308e4;
        case 0x2308e8u: goto label_2308e8;
        case 0x2308ecu: goto label_2308ec;
        case 0x2308f0u: goto label_2308f0;
        case 0x2308f4u: goto label_2308f4;
        case 0x2308f8u: goto label_2308f8;
        case 0x2308fcu: goto label_2308fc;
        case 0x230900u: goto label_230900;
        case 0x230904u: goto label_230904;
        case 0x230908u: goto label_230908;
        case 0x23090cu: goto label_23090c;
        case 0x230910u: goto label_230910;
        case 0x230914u: goto label_230914;
        case 0x230918u: goto label_230918;
        case 0x23091cu: goto label_23091c;
        case 0x230920u: goto label_230920;
        case 0x230924u: goto label_230924;
        case 0x230928u: goto label_230928;
        case 0x23092cu: goto label_23092c;
        case 0x230930u: goto label_230930;
        case 0x230934u: goto label_230934;
        case 0x230938u: goto label_230938;
        case 0x23093cu: goto label_23093c;
        case 0x230940u: goto label_230940;
        case 0x230944u: goto label_230944;
        case 0x230948u: goto label_230948;
        case 0x23094cu: goto label_23094c;
        case 0x230950u: goto label_230950;
        case 0x230954u: goto label_230954;
        case 0x230958u: goto label_230958;
        case 0x23095cu: goto label_23095c;
        case 0x230960u: goto label_230960;
        case 0x230964u: goto label_230964;
        case 0x230968u: goto label_230968;
        case 0x23096cu: goto label_23096c;
        case 0x230970u: goto label_230970;
        case 0x230974u: goto label_230974;
        case 0x230978u: goto label_230978;
        case 0x23097cu: goto label_23097c;
        case 0x230980u: goto label_230980;
        case 0x230984u: goto label_230984;
        case 0x230988u: goto label_230988;
        case 0x23098cu: goto label_23098c;
        case 0x230990u: goto label_230990;
        case 0x230994u: goto label_230994;
        case 0x230998u: goto label_230998;
        case 0x23099cu: goto label_23099c;
        case 0x2309a0u: goto label_2309a0;
        case 0x2309a4u: goto label_2309a4;
        case 0x2309a8u: goto label_2309a8;
        case 0x2309acu: goto label_2309ac;
        case 0x2309b0u: goto label_2309b0;
        case 0x2309b4u: goto label_2309b4;
        case 0x2309b8u: goto label_2309b8;
        case 0x2309bcu: goto label_2309bc;
        case 0x2309c0u: goto label_2309c0;
        case 0x2309c4u: goto label_2309c4;
        case 0x2309c8u: goto label_2309c8;
        case 0x2309ccu: goto label_2309cc;
        case 0x2309d0u: goto label_2309d0;
        case 0x2309d4u: goto label_2309d4;
        case 0x2309d8u: goto label_2309d8;
        case 0x2309dcu: goto label_2309dc;
        case 0x2309e0u: goto label_2309e0;
        case 0x2309e4u: goto label_2309e4;
        case 0x2309e8u: goto label_2309e8;
        case 0x2309ecu: goto label_2309ec;
        case 0x2309f0u: goto label_2309f0;
        case 0x2309f4u: goto label_2309f4;
        case 0x2309f8u: goto label_2309f8;
        case 0x2309fcu: goto label_2309fc;
        case 0x230a00u: goto label_230a00;
        case 0x230a04u: goto label_230a04;
        case 0x230a08u: goto label_230a08;
        case 0x230a0cu: goto label_230a0c;
        case 0x230a10u: goto label_230a10;
        case 0x230a14u: goto label_230a14;
        case 0x230a18u: goto label_230a18;
        case 0x230a1cu: goto label_230a1c;
        case 0x230a20u: goto label_230a20;
        case 0x230a24u: goto label_230a24;
        case 0x230a28u: goto label_230a28;
        case 0x230a2cu: goto label_230a2c;
        case 0x230a30u: goto label_230a30;
        case 0x230a34u: goto label_230a34;
        case 0x230a38u: goto label_230a38;
        case 0x230a3cu: goto label_230a3c;
        case 0x230a40u: goto label_230a40;
        case 0x230a44u: goto label_230a44;
        case 0x230a48u: goto label_230a48;
        case 0x230a4cu: goto label_230a4c;
        case 0x230a50u: goto label_230a50;
        case 0x230a54u: goto label_230a54;
        case 0x230a58u: goto label_230a58;
        case 0x230a5cu: goto label_230a5c;
        case 0x230a60u: goto label_230a60;
        case 0x230a64u: goto label_230a64;
        case 0x230a68u: goto label_230a68;
        case 0x230a6cu: goto label_230a6c;
        case 0x230a70u: goto label_230a70;
        case 0x230a74u: goto label_230a74;
        case 0x230a78u: goto label_230a78;
        case 0x230a7cu: goto label_230a7c;
        case 0x230a80u: goto label_230a80;
        case 0x230a84u: goto label_230a84;
        case 0x230a88u: goto label_230a88;
        case 0x230a8cu: goto label_230a8c;
        case 0x230a90u: goto label_230a90;
        case 0x230a94u: goto label_230a94;
        case 0x230a98u: goto label_230a98;
        case 0x230a9cu: goto label_230a9c;
        case 0x230aa0u: goto label_230aa0;
        case 0x230aa4u: goto label_230aa4;
        case 0x230aa8u: goto label_230aa8;
        case 0x230aacu: goto label_230aac;
        case 0x230ab0u: goto label_230ab0;
        case 0x230ab4u: goto label_230ab4;
        case 0x230ab8u: goto label_230ab8;
        case 0x230abcu: goto label_230abc;
        case 0x230ac0u: goto label_230ac0;
        case 0x230ac4u: goto label_230ac4;
        case 0x230ac8u: goto label_230ac8;
        case 0x230accu: goto label_230acc;
        case 0x230ad0u: goto label_230ad0;
        case 0x230ad4u: goto label_230ad4;
        case 0x230ad8u: goto label_230ad8;
        case 0x230adcu: goto label_230adc;
        case 0x230ae0u: goto label_230ae0;
        case 0x230ae4u: goto label_230ae4;
        case 0x230ae8u: goto label_230ae8;
        case 0x230aecu: goto label_230aec;
        case 0x230af0u: goto label_230af0;
        case 0x230af4u: goto label_230af4;
        case 0x230af8u: goto label_230af8;
        case 0x230afcu: goto label_230afc;
        case 0x230b00u: goto label_230b00;
        case 0x230b04u: goto label_230b04;
        case 0x230b08u: goto label_230b08;
        case 0x230b0cu: goto label_230b0c;
        case 0x230b10u: goto label_230b10;
        case 0x230b14u: goto label_230b14;
        case 0x230b18u: goto label_230b18;
        case 0x230b1cu: goto label_230b1c;
        case 0x230b20u: goto label_230b20;
        case 0x230b24u: goto label_230b24;
        case 0x230b28u: goto label_230b28;
        case 0x230b2cu: goto label_230b2c;
        case 0x230b30u: goto label_230b30;
        case 0x230b34u: goto label_230b34;
        case 0x230b38u: goto label_230b38;
        case 0x230b3cu: goto label_230b3c;
        case 0x230b40u: goto label_230b40;
        case 0x230b44u: goto label_230b44;
        case 0x230b48u: goto label_230b48;
        case 0x230b4cu: goto label_230b4c;
        case 0x230b50u: goto label_230b50;
        case 0x230b54u: goto label_230b54;
        case 0x230b58u: goto label_230b58;
        case 0x230b5cu: goto label_230b5c;
        case 0x230b60u: goto label_230b60;
        case 0x230b64u: goto label_230b64;
        case 0x230b68u: goto label_230b68;
        case 0x230b6cu: goto label_230b6c;
        case 0x230b70u: goto label_230b70;
        case 0x230b74u: goto label_230b74;
        case 0x230b78u: goto label_230b78;
        case 0x230b7cu: goto label_230b7c;
        case 0x230b80u: goto label_230b80;
        case 0x230b84u: goto label_230b84;
        case 0x230b88u: goto label_230b88;
        case 0x230b8cu: goto label_230b8c;
        case 0x230b90u: goto label_230b90;
        case 0x230b94u: goto label_230b94;
        case 0x230b98u: goto label_230b98;
        case 0x230b9cu: goto label_230b9c;
        case 0x230ba0u: goto label_230ba0;
        case 0x230ba4u: goto label_230ba4;
        case 0x230ba8u: goto label_230ba8;
        case 0x230bacu: goto label_230bac;
        case 0x230bb0u: goto label_230bb0;
        case 0x230bb4u: goto label_230bb4;
        case 0x230bb8u: goto label_230bb8;
        case 0x230bbcu: goto label_230bbc;
        case 0x230bc0u: goto label_230bc0;
        case 0x230bc4u: goto label_230bc4;
        case 0x230bc8u: goto label_230bc8;
        case 0x230bccu: goto label_230bcc;
        case 0x230bd0u: goto label_230bd0;
        case 0x230bd4u: goto label_230bd4;
        case 0x230bd8u: goto label_230bd8;
        case 0x230bdcu: goto label_230bdc;
        case 0x230be0u: goto label_230be0;
        case 0x230be4u: goto label_230be4;
        case 0x230be8u: goto label_230be8;
        case 0x230becu: goto label_230bec;
        case 0x230bf0u: goto label_230bf0;
        case 0x230bf4u: goto label_230bf4;
        case 0x230bf8u: goto label_230bf8;
        case 0x230bfcu: goto label_230bfc;
        case 0x230c00u: goto label_230c00;
        case 0x230c04u: goto label_230c04;
        case 0x230c08u: goto label_230c08;
        case 0x230c0cu: goto label_230c0c;
        case 0x230c10u: goto label_230c10;
        case 0x230c14u: goto label_230c14;
        default: break;
    }

    ctx->pc = 0x230810u;

label_230810:
    // 0x230810: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x230810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_230814:
    // 0x230814: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x230814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_230818:
    // 0x230818: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x230818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_23081c:
    // 0x23081c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x23081cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_230820:
    // 0x230820: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x230820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_230824:
    // 0x230824: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x230824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_230828:
    // 0x230828: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x230828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23082c:
    // 0x23082c: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x23082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_230830:
    // 0x230830: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x230830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_230834:
    // 0x230834: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x230834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
label_230838:
    // 0x230838: 0xffb700b8  sd          $s7, 0xB8($sp)
    ctx->pc = 0x230838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 23));
label_23083c:
    // 0x23083c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x23083cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_230840:
    // 0x230840: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x230840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_230844:
    // 0x230844: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230848:
    // 0x230848: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23084c:
    if (ctx->pc == 0x23084Cu) {
        ctx->pc = 0x23084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230848u;
        // 0x23084c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230850u;
        goto label_230850;
    }
    ctx->pc = 0x230848u;
    {
        const bool branch_taken_0x230848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230848u;
        // 0x23084c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230848) {
            ctx->pc = 0x230860u;
            goto label_230860;
        }
    }
    ctx->pc = 0x230850u;
label_230850:
    // 0x230850: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230854:
    // 0x230854: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230858:
    // 0x230858: 0x1e0f809  jalr        $t7
label_23085c:
    if (ctx->pc == 0x23085Cu) {
        ctx->pc = 0x230860u;
        goto label_230860;
    }
    ctx->pc = 0x230858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230860u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230858u, 0x230860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230860u;
label_230860:
    // 0x230860: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x230860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_230864:
    // 0x230864: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x230864u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_230868:
    // 0x230868: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_23086c:
    // 0x23086c: 0xc08eed0  jal         func_23BB40
label_230870:
    if (ctx->pc == 0x230870u) {
        ctx->pc = 0x230870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23086Cu;
        // 0x230870: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230874u;
        goto label_230874;
    }
    ctx->pc = 0x23086Cu;
    SET_GPR_U32(ctx, 31, 0x230874u);
    ctx->pc = 0x230870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23086Cu;
    // 0x230870: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23086Cu, 0x230874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230874u;
label_230874:
    // 0x230874: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230878:
    // 0x230878: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23087c:
    // 0x23087c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x23087cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_230880:
    // 0x230880: 0x40f809  jalr        $v0
label_230884:
    if (ctx->pc == 0x230884u) {
        ctx->pc = 0x230888u;
        goto label_230888;
    }
    ctx->pc = 0x230880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230888u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230880u, 0x230888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230888u;
label_230888:
    // 0x230888: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x230888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_23088c:
    // 0x23088c: 0xc089a4c  jal         func_226930
label_230890:
    if (ctx->pc == 0x230890u) {
        ctx->pc = 0x230890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23088Cu;
        // 0x230890: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230894u;
        goto label_230894;
    }
    ctx->pc = 0x23088Cu;
    SET_GPR_U32(ctx, 31, 0x230894u);
    ctx->pc = 0x230890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23088Cu;
    // 0x230890: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23088Cu, 0x230894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230894u;
label_230894:
    // 0x230894: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x230894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_230898:
    // 0x230898: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x230898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23089c:
    // 0x23089c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23089cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2308a0:
    // 0x2308a0: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x2308a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2308a4:
    // 0x2308a4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2308a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2308a8:
    // 0x2308a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2308a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2308ac:
    // 0x2308ac: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2308acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2308b0:
    // 0x2308b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2308b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2308b4:
    // 0x2308b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2308b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2308b8:
    // 0x2308b8: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2308b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_2308bc:
    // 0x2308bc: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x2308bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_2308c0:
    // 0x2308c0: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x2308c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_2308c4:
    // 0x2308c4: 0xc08f0ea  jal         func_23C3A8
label_2308c8:
    if (ctx->pc == 0x2308C8u) {
        ctx->pc = 0x2308C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308C4u;
        // 0x2308c8: 0xa3a00070  sb          $zero, 0x70($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2308CCu;
        goto label_2308cc;
    }
    ctx->pc = 0x2308C4u;
    SET_GPR_U32(ctx, 31, 0x2308CCu);
    ctx->pc = 0x2308C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2308C4u;
    // 0x2308c8: 0xa3a00070  sb          $zero, 0x70($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x2308C4u, 0x2308CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308CCu;
label_2308cc:
    // 0x2308cc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2308ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2308d0:
    // 0x2308d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2308d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2308d4:
    // 0x2308d4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2308d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2308d8:
    // 0x2308d8: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x2308d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_2308dc:
    // 0x2308dc: 0xafb00074  sw          $s0, 0x74($sp)
    ctx->pc = 0x2308dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 16));
label_2308e0:
    // 0x2308e0: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2308e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2308e4:
    // 0x2308e4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2308e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2308e8:
    // 0x2308e8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x2308e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2308ec:
    // 0x2308ec: 0xc08f0fe  jal         func_23C3F8
label_2308f0:
    if (ctx->pc == 0x2308F0u) {
        ctx->pc = 0x2308F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308ECu;
        // 0x2308f0: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2308F4u;
        goto label_2308f4;
    }
    ctx->pc = 0x2308ECu;
    SET_GPR_U32(ctx, 31, 0x2308F4u);
    ctx->pc = 0x2308F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2308ECu;
    // 0x2308f0: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2308ECu, 0x2308F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308F4u;
label_2308f4:
    // 0x2308f4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x2308f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2308f8:
    // 0x2308f8: 0x1a600079  blez        $s3, . + 4 + (0x79 << 2)
label_2308fc:
    if (ctx->pc == 0x2308FCu) {
        ctx->pc = 0x2308FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308F8u;
        // 0x2308fc: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230900u;
        goto label_230900;
    }
    ctx->pc = 0x2308F8u;
    {
        const bool branch_taken_0x2308f8 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x2308FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308F8u;
        // 0x2308fc: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2308f8) {
            ctx->pc = 0x230AE0u;
            goto label_230ae0;
        }
    }
    ctx->pc = 0x230900u;
label_230900:
    // 0x230900: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x230900u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230904:
    // 0x230904: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x230904u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_230908:
    // 0x230908: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x230908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23090c:
    // 0x23090c: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x23090cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_230910:
    // 0x230910: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x230910u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_230914:
    // 0x230914: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x230914u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_230918:
    // 0x230918: 0x8e4f0140  lw          $t7, 0x140($s2)
    ctx->pc = 0x230918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
label_23091c:
    // 0x23091c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x23091cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230920:
    // 0x230920: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230924:
    if (ctx->pc == 0x230924u) {
        ctx->pc = 0x230924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230920u;
        // 0x230924: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230928u;
        goto label_230928;
    }
    ctx->pc = 0x230920u;
    {
        const bool branch_taken_0x230920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230920u;
        // 0x230924: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230920) {
            ctx->pc = 0x230938u;
            goto label_230938;
        }
    }
    ctx->pc = 0x230928u;
label_230928:
    // 0x230928: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230928u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23092c:
    // 0x23092c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23092cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230930:
    // 0x230930: 0x1e0f809  jalr        $t7
label_230934:
    if (ctx->pc == 0x230934u) {
        ctx->pc = 0x230938u;
        goto label_230938;
    }
    ctx->pc = 0x230930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230938u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230930u, 0x230938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230938u;
label_230938:
    // 0x230938: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x230938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23093c:
    // 0x23093c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23093cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230940:
    // 0x230940: 0xc08eed0  jal         func_23BB40
label_230944:
    if (ctx->pc == 0x230944u) {
        ctx->pc = 0x230944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230940u;
        // 0x230944: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230948u;
        goto label_230948;
    }
    ctx->pc = 0x230940u;
    SET_GPR_U32(ctx, 31, 0x230948u);
    ctx->pc = 0x230944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230940u;
    // 0x230944: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230940u, 0x230948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230948u;
label_230948:
    // 0x230948: 0x8e4f0140  lw          $t7, 0x140($s2)
    ctx->pc = 0x230948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
label_23094c:
    // 0x23094c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x23094cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230950:
    // 0x230950: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230954:
    if (ctx->pc == 0x230954u) {
        ctx->pc = 0x230954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230950u;
        // 0x230954: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230958u;
        goto label_230958;
    }
    ctx->pc = 0x230950u;
    {
        const bool branch_taken_0x230950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230950u;
        // 0x230954: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230950) {
            ctx->pc = 0x230968u;
            goto label_230968;
        }
    }
    ctx->pc = 0x230958u;
label_230958:
    // 0x230958: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23095c:
    // 0x23095c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23095cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230960:
    // 0x230960: 0x1e0f809  jalr        $t7
label_230964:
    if (ctx->pc == 0x230964u) {
        ctx->pc = 0x230968u;
        goto label_230968;
    }
    ctx->pc = 0x230960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230960u, 0x230968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230968u;
label_230968:
    // 0x230968: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x230968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23096c:
    // 0x23096c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23096cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230970:
    // 0x230970: 0xc08eed0  jal         func_23BB40
label_230974:
    if (ctx->pc == 0x230974u) {
        ctx->pc = 0x230974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230970u;
        // 0x230974: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230978u;
        goto label_230978;
    }
    ctx->pc = 0x230970u;
    SET_GPR_U32(ctx, 31, 0x230978u);
    ctx->pc = 0x230974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230970u;
    // 0x230974: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230970u, 0x230978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230978u;
label_230978:
    // 0x230978: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x230978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_23097c:
    // 0x23097c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23097cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_230980:
    // 0x230980: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x230980u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_230984:
    // 0x230984: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x230984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_230988:
    // 0x230988: 0x1e0f809  jalr        $t7
label_23098c:
    if (ctx->pc == 0x23098Cu) {
        ctx->pc = 0x23098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230988u;
        // 0x23098c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230990u;
        goto label_230990;
    }
    ctx->pc = 0x230988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230990u);
        ctx->pc = 0x23098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230988u;
        // 0x23098c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230988u, 0x230990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230990u;
label_230990:
    // 0x230990: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230994:
    // 0x230994: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230998:
    if (ctx->pc == 0x230998u) {
        ctx->pc = 0x230998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230994u;
        // 0x230998: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23099Cu;
        goto label_23099c;
    }
    ctx->pc = 0x230994u;
    {
        const bool branch_taken_0x230994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230994u;
        // 0x230998: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230994) {
            ctx->pc = 0x2309ACu;
            goto label_2309ac;
        }
    }
    ctx->pc = 0x23099Cu;
label_23099c:
    // 0x23099c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23099cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2309a0:
    // 0x2309a0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2309a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2309a4:
    // 0x2309a4: 0x1e0f809  jalr        $t7
label_2309a8:
    if (ctx->pc == 0x2309A8u) {
        ctx->pc = 0x2309ACu;
        goto label_2309ac;
    }
    ctx->pc = 0x2309A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2309ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2309A4u, 0x2309ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2309ACu;
label_2309ac:
    // 0x2309ac: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x2309acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2309b0:
    // 0x2309b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2309b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2309b4:
    // 0x2309b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2309b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2309b8:
    // 0x2309b8: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x2309b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_2309bc:
    // 0x2309bc: 0x40f809  jalr        $v0
label_2309c0:
    if (ctx->pc == 0x2309C0u) {
        ctx->pc = 0x2309C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309BCu;
        // 0x2309c0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2309C4u;
        goto label_2309c4;
    }
    ctx->pc = 0x2309BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2309C4u);
        ctx->pc = 0x2309C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309BCu;
        // 0x2309c0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2309BCu, 0x2309C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2309C4u;
label_2309c4:
    // 0x2309c4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2309c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2309c8:
    // 0x2309c8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2309cc:
    if (ctx->pc == 0x2309CCu) {
        ctx->pc = 0x2309CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309C8u;
        // 0x2309cc: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2309D0u;
        goto label_2309d0;
    }
    ctx->pc = 0x2309C8u;
    {
        const bool branch_taken_0x2309c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2309c8) {
            ctx->pc = 0x2309CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2309C8u;
            // 0x2309cc: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A20u;
            goto label_230a20;
        }
    }
    ctx->pc = 0x2309D0u;
label_2309d0:
    // 0x2309d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2309d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2309d4:
    // 0x2309d4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2309d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2309d8:
    // 0x2309d8: 0x1e0f809  jalr        $t7
label_2309dc:
    if (ctx->pc == 0x2309DCu) {
        ctx->pc = 0x2309E0u;
        goto label_2309e0;
    }
    ctx->pc = 0x2309D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2309E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2309D8u, 0x2309E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2309E0u;
label_2309e0:
    // 0x2309e0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2309e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2309e4:
    // 0x2309e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2309e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2309e8:
    // 0x2309e8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2309e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2309ec:
    // 0x2309ec: 0x40f809  jalr        $v0
label_2309f0:
    if (ctx->pc == 0x2309F0u) {
        ctx->pc = 0x2309F4u;
        goto label_2309f4;
    }
    ctx->pc = 0x2309ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2309F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2309ECu, 0x2309F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2309F4u;
label_2309f4:
    // 0x2309f4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2309f8:
    if (ctx->pc == 0x2309F8u) {
        ctx->pc = 0x2309F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309F4u;
        // 0x2309f8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2309FCu;
        goto label_2309fc;
    }
    ctx->pc = 0x2309F4u;
    {
        const bool branch_taken_0x2309f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2309f4) {
            ctx->pc = 0x2309F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2309F4u;
            // 0x2309f8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A1Cu;
            goto label_230a1c;
        }
    }
    ctx->pc = 0x2309FCu;
label_2309fc:
    // 0x2309fc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2309fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_230a00:
    // 0x230a00: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230a04:
    if (ctx->pc == 0x230A04u) {
        ctx->pc = 0x230A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A00u;
        // 0x230a04: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A08u;
        goto label_230a08;
    }
    ctx->pc = 0x230A00u;
    {
        const bool branch_taken_0x230a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a00) {
            ctx->pc = 0x230A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230A00u;
            // 0x230a04: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A1Cu;
            goto label_230a1c;
        }
    }
    ctx->pc = 0x230A08u;
label_230a08:
    // 0x230a08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a0c:
    // 0x230a0c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230a10:
    // 0x230a10: 0x1e0f809  jalr        $t7
label_230a14:
    if (ctx->pc == 0x230A14u) {
        ctx->pc = 0x230A18u;
        goto label_230a18;
    }
    ctx->pc = 0x230A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230A18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A10u, 0x230A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A18u;
label_230a18:
    // 0x230a18: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x230a18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_230a1c:
    // 0x230a1c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x230a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_230a20:
    // 0x230a20: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230a24:
    if (ctx->pc == 0x230A24u) {
        ctx->pc = 0x230A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A20u;
        // 0x230a24: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A28u;
        goto label_230a28;
    }
    ctx->pc = 0x230A20u;
    {
        const bool branch_taken_0x230a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a20) {
            ctx->pc = 0x230A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230A20u;
            // 0x230a24: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A78u;
            goto label_230a78;
        }
    }
    ctx->pc = 0x230A28u;
label_230a28:
    // 0x230a28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a2c:
    // 0x230a2c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230a30:
    // 0x230a30: 0x1e0f809  jalr        $t7
label_230a34:
    if (ctx->pc == 0x230A34u) {
        ctx->pc = 0x230A38u;
        goto label_230a38;
    }
    ctx->pc = 0x230A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230A38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A30u, 0x230A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A38u;
label_230a38:
    // 0x230a38: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x230a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_230a3c:
    // 0x230a3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a40:
    // 0x230a40: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230a44:
    // 0x230a44: 0x40f809  jalr        $v0
label_230a48:
    if (ctx->pc == 0x230A48u) {
        ctx->pc = 0x230A4Cu;
        goto label_230a4c;
    }
    ctx->pc = 0x230A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230A4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A44u, 0x230A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A4Cu;
label_230a4c:
    // 0x230a4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230a50:
    if (ctx->pc == 0x230A50u) {
        ctx->pc = 0x230A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A4Cu;
        // 0x230a50: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A54u;
        goto label_230a54;
    }
    ctx->pc = 0x230A4Cu;
    {
        const bool branch_taken_0x230a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230a4c) {
            ctx->pc = 0x230A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230A4Cu;
            // 0x230a50: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A74u;
            goto label_230a74;
        }
    }
    ctx->pc = 0x230A54u;
label_230a54:
    // 0x230a54: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x230a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_230a58:
    // 0x230a58: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230a5c:
    if (ctx->pc == 0x230A5Cu) {
        ctx->pc = 0x230A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A58u;
        // 0x230a5c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A60u;
        goto label_230a60;
    }
    ctx->pc = 0x230A58u;
    {
        const bool branch_taken_0x230a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a58) {
            ctx->pc = 0x230A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230A58u;
            // 0x230a5c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230A74u;
            goto label_230a74;
        }
    }
    ctx->pc = 0x230A60u;
label_230a60:
    // 0x230a60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230a60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a64:
    // 0x230a64: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230a64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230a68:
    // 0x230a68: 0x1e0f809  jalr        $t7
label_230a6c:
    if (ctx->pc == 0x230A6Cu) {
        ctx->pc = 0x230A70u;
        goto label_230a70;
    }
    ctx->pc = 0x230A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230A70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A68u, 0x230A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A70u;
label_230a70:
    // 0x230a70: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x230a70u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_230a74:
    // 0x230a74: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230a78:
    // 0x230a78: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230a7c:
    if (ctx->pc == 0x230A7Cu) {
        ctx->pc = 0x230A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A78u;
        // 0x230a7c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230A80u;
        goto label_230a80;
    }
    ctx->pc = 0x230A78u;
    {
        const bool branch_taken_0x230a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a78) {
            ctx->pc = 0x230A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230A78u;
            // 0x230a7c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230AD0u;
            goto label_230ad0;
        }
    }
    ctx->pc = 0x230A80u;
label_230a80:
    // 0x230a80: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a84:
    // 0x230a84: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230a88:
    // 0x230a88: 0x1e0f809  jalr        $t7
label_230a8c:
    if (ctx->pc == 0x230A8Cu) {
        ctx->pc = 0x230A90u;
        goto label_230a90;
    }
    ctx->pc = 0x230A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230A90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A88u, 0x230A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230A90u;
label_230a90:
    // 0x230a90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230a94:
    // 0x230a94: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230a98:
    // 0x230a98: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230a9c:
    // 0x230a9c: 0x40f809  jalr        $v0
label_230aa0:
    if (ctx->pc == 0x230AA0u) {
        ctx->pc = 0x230AA4u;
        goto label_230aa4;
    }
    ctx->pc = 0x230A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230AA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230A9Cu, 0x230AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230AA4u;
label_230aa4:
    // 0x230aa4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230aa8:
    if (ctx->pc == 0x230AA8u) {
        ctx->pc = 0x230AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AA4u;
        // 0x230aa8: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AACu;
        goto label_230aac;
    }
    ctx->pc = 0x230AA4u;
    {
        const bool branch_taken_0x230aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230aa4) {
            ctx->pc = 0x230AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230AA4u;
            // 0x230aa8: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230ACCu;
            goto label_230acc;
        }
    }
    ctx->pc = 0x230AACu;
label_230aac:
    // 0x230aac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230ab0:
    // 0x230ab0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230ab4:
    if (ctx->pc == 0x230AB4u) {
        ctx->pc = 0x230AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AB0u;
        // 0x230ab4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AB8u;
        goto label_230ab8;
    }
    ctx->pc = 0x230AB0u;
    {
        const bool branch_taken_0x230ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230ab0) {
            ctx->pc = 0x230AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230AB0u;
            // 0x230ab4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230ACCu;
            goto label_230acc;
        }
    }
    ctx->pc = 0x230AB8u;
label_230ab8:
    // 0x230ab8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230abc:
    // 0x230abc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230abcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230ac0:
    // 0x230ac0: 0x1e0f809  jalr        $t7
label_230ac4:
    if (ctx->pc == 0x230AC4u) {
        ctx->pc = 0x230AC8u;
        goto label_230ac8;
    }
    ctx->pc = 0x230AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230AC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230AC0u, 0x230AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230AC8u;
label_230ac8:
    // 0x230ac8: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x230ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_230acc:
    // 0x230acc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x230accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_230ad0:
    // 0x230ad0: 0x5600ff92  bnel        $s0, $zero, . + 4 + (-0x6E << 2)
label_230ad4:
    if (ctx->pc == 0x230AD4u) {
        ctx->pc = 0x230AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AD0u;
        // 0x230ad4: 0x8e4f0140  lw          $t7, 0x140($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AD8u;
        goto label_230ad8;
    }
    ctx->pc = 0x230AD0u;
    {
        const bool branch_taken_0x230ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x230ad0) {
            ctx->pc = 0x230AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230AD0u;
            // 0x230ad4: 0x8e4f0140  lw          $t7, 0x140($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23091Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23091c;
        }
    }
    ctx->pc = 0x230AD8u;
label_230ad8:
    // 0x230ad8: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x230ad8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_230adc:
    // 0x230adc: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x230adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_230ae0:
    // 0x230ae0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_230ae4:
    if (ctx->pc == 0x230AE4u) {
        ctx->pc = 0x230AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AE0u;
        // 0x230ae4: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AE8u;
        goto label_230ae8;
    }
    ctx->pc = 0x230AE0u;
    {
        const bool branch_taken_0x230ae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x230AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AE0u;
        // 0x230ae4: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ae0) {
            ctx->pc = 0x230AF8u;
            goto label_230af8;
        }
    }
    ctx->pc = 0x230AE8u;
label_230ae8:
    // 0x230ae8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x230ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_230aec:
    // 0x230aec: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230af0:
    // 0x230af0: 0x1e0f809  jalr        $t7
label_230af4:
    if (ctx->pc == 0x230AF4u) {
        ctx->pc = 0x230AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AF0u;
        // 0x230af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230AF8u;
        goto label_230af8;
    }
    ctx->pc = 0x230AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230AF8u);
        ctx->pc = 0x230AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AF0u;
        // 0x230af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230AF0u, 0x230AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230AF8u;
label_230af8:
    // 0x230af8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x230af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_230afc:
    // 0x230afc: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x230afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_230b00:
    // 0x230b00: 0x508f003f  beql        $a0, $t7, . + 4 + (0x3F << 2)
label_230b04:
    if (ctx->pc == 0x230B04u) {
        ctx->pc = 0x230B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B00u;
        // 0x230b04: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B08u;
        goto label_230b08;
    }
    ctx->pc = 0x230B00u;
    {
        const bool branch_taken_0x230b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x230b00) {
            ctx->pc = 0x230B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B00u;
            // 0x230b04: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230C00u;
            goto label_230c00;
        }
    }
    ctx->pc = 0x230B08u;
label_230b08:
    // 0x230b08: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230b0c:
    if (ctx->pc == 0x230B0Cu) {
        ctx->pc = 0x230B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B08u;
        // 0x230b0c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B10u;
        goto label_230b10;
    }
    ctx->pc = 0x230B08u;
    {
        const bool branch_taken_0x230b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B08u;
        // 0x230b0c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230b08) {
            ctx->pc = 0x230B20u;
            goto label_230b20;
        }
    }
    ctx->pc = 0x230B10u;
label_230b10:
    // 0x230b10: 0xc089e34  jal         func_2278D0
label_230b14:
    if (ctx->pc == 0x230B14u) {
        ctx->pc = 0x230B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B10u;
        // 0x230b14: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B18u;
        goto label_230b18;
    }
    ctx->pc = 0x230B10u;
    SET_GPR_U32(ctx, 31, 0x230B18u);
    ctx->pc = 0x230B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B10u;
    // 0x230b14: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230B10u, 0x230B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B18u;
label_230b18:
    // 0x230b18: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x230b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_230b1c:
    // 0x230b1c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x230b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_230b20:
    // 0x230b20: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x230b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_230b24:
    // 0x230b24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230b28:
    // 0x230b28: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230b2c:
    if (ctx->pc == 0x230B2Cu) {
        ctx->pc = 0x230B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B28u;
        // 0x230b2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B30u;
        goto label_230b30;
    }
    ctx->pc = 0x230B28u;
    {
        const bool branch_taken_0x230b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b28) {
            ctx->pc = 0x230B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B28u;
            // 0x230b2c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B80u;
            goto label_230b80;
        }
    }
    ctx->pc = 0x230B30u;
label_230b30:
    // 0x230b30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230b34:
    // 0x230b34: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230b38:
    // 0x230b38: 0x1e0f809  jalr        $t7
label_230b3c:
    if (ctx->pc == 0x230B3Cu) {
        ctx->pc = 0x230B40u;
        goto label_230b40;
    }
    ctx->pc = 0x230B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230B40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B38u, 0x230B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230B40u;
label_230b40:
    // 0x230b40: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230b44:
    // 0x230b44: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230b48:
    // 0x230b48: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230b4c:
    // 0x230b4c: 0x40f809  jalr        $v0
label_230b50:
    if (ctx->pc == 0x230B50u) {
        ctx->pc = 0x230B54u;
        goto label_230b54;
    }
    ctx->pc = 0x230B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230B54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B4Cu, 0x230B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230B54u;
label_230b54:
    // 0x230b54: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230b58:
    if (ctx->pc == 0x230B58u) {
        ctx->pc = 0x230B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B54u;
        // 0x230b58: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B5Cu;
        goto label_230b5c;
    }
    ctx->pc = 0x230B54u;
    {
        const bool branch_taken_0x230b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230b54) {
            ctx->pc = 0x230B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B54u;
            // 0x230b58: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B7Cu;
            goto label_230b7c;
        }
    }
    ctx->pc = 0x230B5Cu;
label_230b5c:
    // 0x230b5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230b60:
    // 0x230b60: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230b64:
    if (ctx->pc == 0x230B64u) {
        ctx->pc = 0x230B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B60u;
        // 0x230b64: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B68u;
        goto label_230b68;
    }
    ctx->pc = 0x230B60u;
    {
        const bool branch_taken_0x230b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b60) {
            ctx->pc = 0x230B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B60u;
            // 0x230b64: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B7Cu;
            goto label_230b7c;
        }
    }
    ctx->pc = 0x230B68u;
label_230b68:
    // 0x230b68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230b6c:
    // 0x230b6c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230b70:
    // 0x230b70: 0x1e0f809  jalr        $t7
label_230b74:
    if (ctx->pc == 0x230B74u) {
        ctx->pc = 0x230B78u;
        goto label_230b78;
    }
    ctx->pc = 0x230B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230B78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B70u, 0x230B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230B78u;
label_230b78:
    // 0x230b78: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x230b78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_230b7c:
    // 0x230b7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230b80:
    // 0x230b80: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230b84:
    if (ctx->pc == 0x230B84u) {
        ctx->pc = 0x230B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B80u;
        // 0x230b84: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230B88u;
        goto label_230b88;
    }
    ctx->pc = 0x230B80u;
    {
        const bool branch_taken_0x230b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b80) {
            ctx->pc = 0x230B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B80u;
            // 0x230b84: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230BD8u;
            goto label_230bd8;
        }
    }
    ctx->pc = 0x230B88u;
label_230b88:
    // 0x230b88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230b8c:
    // 0x230b8c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230b90:
    // 0x230b90: 0x1e0f809  jalr        $t7
label_230b94:
    if (ctx->pc == 0x230B94u) {
        ctx->pc = 0x230B98u;
        goto label_230b98;
    }
    ctx->pc = 0x230B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230B98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B90u, 0x230B98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230B98u;
label_230b98:
    // 0x230b98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230b9c:
    // 0x230b9c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230ba0:
    // 0x230ba0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230ba4:
    // 0x230ba4: 0x40f809  jalr        $v0
label_230ba8:
    if (ctx->pc == 0x230BA8u) {
        ctx->pc = 0x230BACu;
        goto label_230bac;
    }
    ctx->pc = 0x230BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230BACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BA4u, 0x230BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230BACu;
label_230bac:
    // 0x230bac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230bb0:
    if (ctx->pc == 0x230BB0u) {
        ctx->pc = 0x230BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BACu;
        // 0x230bb0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230BB4u;
        goto label_230bb4;
    }
    ctx->pc = 0x230BACu;
    {
        const bool branch_taken_0x230bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230bac) {
            ctx->pc = 0x230BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230BACu;
            // 0x230bb0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230BD4u;
            goto label_230bd4;
        }
    }
    ctx->pc = 0x230BB4u;
label_230bb4:
    // 0x230bb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230bb8:
    // 0x230bb8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230bbc:
    if (ctx->pc == 0x230BBCu) {
        ctx->pc = 0x230BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BB8u;
        // 0x230bbc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230BC0u;
        goto label_230bc0;
    }
    ctx->pc = 0x230BB8u;
    {
        const bool branch_taken_0x230bb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230bb8) {
            ctx->pc = 0x230BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230BB8u;
            // 0x230bbc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230BD4u;
            goto label_230bd4;
        }
    }
    ctx->pc = 0x230BC0u;
label_230bc0:
    // 0x230bc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230bc4:
    // 0x230bc4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230bc8:
    // 0x230bc8: 0x1e0f809  jalr        $t7
label_230bcc:
    if (ctx->pc == 0x230BCCu) {
        ctx->pc = 0x230BD0u;
        goto label_230bd0;
    }
    ctx->pc = 0x230BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230BD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BC8u, 0x230BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230BD0u;
label_230bd0:
    // 0x230bd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x230bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_230bd4:
    // 0x230bd4: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x230bd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_230bd8:
    // 0x230bd8: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x230bd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_230bdc:
    // 0x230bdc: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x230bdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_230be0:
    // 0x230be0: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x230be0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_230be4:
    // 0x230be4: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x230be4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_230be8:
    // 0x230be8: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x230be8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_230bec:
    // 0x230bec: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x230becu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_230bf0:
    // 0x230bf0: 0xdfb700b8  ld          $s7, 0xB8($sp)
    ctx->pc = 0x230bf0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_230bf4:
    // 0x230bf4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x230bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_230bf8:
    // 0x230bf8: 0x3e00008  jr          $ra
label_230bfc:
    if (ctx->pc == 0x230BFCu) {
        ctx->pc = 0x230BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BF8u;
        // 0x230bfc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C00u;
        goto label_230c00;
    }
    ctx->pc = 0x230BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BF8u;
        // 0x230bfc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230C00u;
label_230c00:
    // 0x230c00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x230c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_230c04:
    // 0x230c04: 0xc08d52c  jal         func_2354B0
label_230c08:
    if (ctx->pc == 0x230C08u) {
        ctx->pc = 0x230C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C04u;
        // 0x230c08: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C0Cu;
        goto label_230c0c;
    }
    ctx->pc = 0x230C04u;
    SET_GPR_U32(ctx, 31, 0x230C0Cu);
    ctx->pc = 0x230C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230C04u;
    // 0x230c08: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x230C04u, 0x230C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C0Cu;
label_230c0c:
    // 0x230c0c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_230c10:
    if (ctx->pc == 0x230C10u) {
        ctx->pc = 0x230C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C0Cu;
        // 0x230c10: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230C14u;
        goto label_230c14;
    }
    ctx->pc = 0x230C0Cu;
    {
        const bool branch_taken_0x230c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230C0Cu;
        // 0x230c10: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230c0c) {
            ctx->pc = 0x230B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230b28;
        }
    }
    ctx->pc = 0x230C14u;
label_230c14:
    // 0x230c14: 0x0  nop
    ctx->pc = 0x230c14u;
    // NOP
    ctx->pc = 0x230c18u;
}
