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

// Function: sub_00243868
// Address: 0x243868 - 0x243c60
void sub_00243868_0x243868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243868_0x243868");
#endif

    switch (ctx->pc) {
        case 0x243868u: goto label_243868;
        case 0x24386cu: goto label_24386c;
        case 0x243870u: goto label_243870;
        case 0x243874u: goto label_243874;
        case 0x243878u: goto label_243878;
        case 0x24387cu: goto label_24387c;
        case 0x243880u: goto label_243880;
        case 0x243884u: goto label_243884;
        case 0x243888u: goto label_243888;
        case 0x24388cu: goto label_24388c;
        case 0x243890u: goto label_243890;
        case 0x243894u: goto label_243894;
        case 0x243898u: goto label_243898;
        case 0x24389cu: goto label_24389c;
        case 0x2438a0u: goto label_2438a0;
        case 0x2438a4u: goto label_2438a4;
        case 0x2438a8u: goto label_2438a8;
        case 0x2438acu: goto label_2438ac;
        case 0x2438b0u: goto label_2438b0;
        case 0x2438b4u: goto label_2438b4;
        case 0x2438b8u: goto label_2438b8;
        case 0x2438bcu: goto label_2438bc;
        case 0x2438c0u: goto label_2438c0;
        case 0x2438c4u: goto label_2438c4;
        case 0x2438c8u: goto label_2438c8;
        case 0x2438ccu: goto label_2438cc;
        case 0x2438d0u: goto label_2438d0;
        case 0x2438d4u: goto label_2438d4;
        case 0x2438d8u: goto label_2438d8;
        case 0x2438dcu: goto label_2438dc;
        case 0x2438e0u: goto label_2438e0;
        case 0x2438e4u: goto label_2438e4;
        case 0x2438e8u: goto label_2438e8;
        case 0x2438ecu: goto label_2438ec;
        case 0x2438f0u: goto label_2438f0;
        case 0x2438f4u: goto label_2438f4;
        case 0x2438f8u: goto label_2438f8;
        case 0x2438fcu: goto label_2438fc;
        case 0x243900u: goto label_243900;
        case 0x243904u: goto label_243904;
        case 0x243908u: goto label_243908;
        case 0x24390cu: goto label_24390c;
        case 0x243910u: goto label_243910;
        case 0x243914u: goto label_243914;
        case 0x243918u: goto label_243918;
        case 0x24391cu: goto label_24391c;
        case 0x243920u: goto label_243920;
        case 0x243924u: goto label_243924;
        case 0x243928u: goto label_243928;
        case 0x24392cu: goto label_24392c;
        case 0x243930u: goto label_243930;
        case 0x243934u: goto label_243934;
        case 0x243938u: goto label_243938;
        case 0x24393cu: goto label_24393c;
        case 0x243940u: goto label_243940;
        case 0x243944u: goto label_243944;
        case 0x243948u: goto label_243948;
        case 0x24394cu: goto label_24394c;
        case 0x243950u: goto label_243950;
        case 0x243954u: goto label_243954;
        case 0x243958u: goto label_243958;
        case 0x24395cu: goto label_24395c;
        case 0x243960u: goto label_243960;
        case 0x243964u: goto label_243964;
        case 0x243968u: goto label_243968;
        case 0x24396cu: goto label_24396c;
        case 0x243970u: goto label_243970;
        case 0x243974u: goto label_243974;
        case 0x243978u: goto label_243978;
        case 0x24397cu: goto label_24397c;
        case 0x243980u: goto label_243980;
        case 0x243984u: goto label_243984;
        case 0x243988u: goto label_243988;
        case 0x24398cu: goto label_24398c;
        case 0x243990u: goto label_243990;
        case 0x243994u: goto label_243994;
        case 0x243998u: goto label_243998;
        case 0x24399cu: goto label_24399c;
        case 0x2439a0u: goto label_2439a0;
        case 0x2439a4u: goto label_2439a4;
        case 0x2439a8u: goto label_2439a8;
        case 0x2439acu: goto label_2439ac;
        case 0x2439b0u: goto label_2439b0;
        case 0x2439b4u: goto label_2439b4;
        case 0x2439b8u: goto label_2439b8;
        case 0x2439bcu: goto label_2439bc;
        case 0x2439c0u: goto label_2439c0;
        case 0x2439c4u: goto label_2439c4;
        case 0x2439c8u: goto label_2439c8;
        case 0x2439ccu: goto label_2439cc;
        case 0x2439d0u: goto label_2439d0;
        case 0x2439d4u: goto label_2439d4;
        case 0x2439d8u: goto label_2439d8;
        case 0x2439dcu: goto label_2439dc;
        case 0x2439e0u: goto label_2439e0;
        case 0x2439e4u: goto label_2439e4;
        case 0x2439e8u: goto label_2439e8;
        case 0x2439ecu: goto label_2439ec;
        case 0x2439f0u: goto label_2439f0;
        case 0x2439f4u: goto label_2439f4;
        case 0x2439f8u: goto label_2439f8;
        case 0x2439fcu: goto label_2439fc;
        case 0x243a00u: goto label_243a00;
        case 0x243a04u: goto label_243a04;
        case 0x243a08u: goto label_243a08;
        case 0x243a0cu: goto label_243a0c;
        case 0x243a10u: goto label_243a10;
        case 0x243a14u: goto label_243a14;
        case 0x243a18u: goto label_243a18;
        case 0x243a1cu: goto label_243a1c;
        case 0x243a20u: goto label_243a20;
        case 0x243a24u: goto label_243a24;
        case 0x243a28u: goto label_243a28;
        case 0x243a2cu: goto label_243a2c;
        case 0x243a30u: goto label_243a30;
        case 0x243a34u: goto label_243a34;
        case 0x243a38u: goto label_243a38;
        case 0x243a3cu: goto label_243a3c;
        case 0x243a40u: goto label_243a40;
        case 0x243a44u: goto label_243a44;
        case 0x243a48u: goto label_243a48;
        case 0x243a4cu: goto label_243a4c;
        case 0x243a50u: goto label_243a50;
        case 0x243a54u: goto label_243a54;
        case 0x243a58u: goto label_243a58;
        case 0x243a5cu: goto label_243a5c;
        case 0x243a60u: goto label_243a60;
        case 0x243a64u: goto label_243a64;
        case 0x243a68u: goto label_243a68;
        case 0x243a6cu: goto label_243a6c;
        case 0x243a70u: goto label_243a70;
        case 0x243a74u: goto label_243a74;
        case 0x243a78u: goto label_243a78;
        case 0x243a7cu: goto label_243a7c;
        case 0x243a80u: goto label_243a80;
        case 0x243a84u: goto label_243a84;
        case 0x243a88u: goto label_243a88;
        case 0x243a8cu: goto label_243a8c;
        case 0x243a90u: goto label_243a90;
        case 0x243a94u: goto label_243a94;
        case 0x243a98u: goto label_243a98;
        case 0x243a9cu: goto label_243a9c;
        case 0x243aa0u: goto label_243aa0;
        case 0x243aa4u: goto label_243aa4;
        case 0x243aa8u: goto label_243aa8;
        case 0x243aacu: goto label_243aac;
        case 0x243ab0u: goto label_243ab0;
        case 0x243ab4u: goto label_243ab4;
        case 0x243ab8u: goto label_243ab8;
        case 0x243abcu: goto label_243abc;
        case 0x243ac0u: goto label_243ac0;
        case 0x243ac4u: goto label_243ac4;
        case 0x243ac8u: goto label_243ac8;
        case 0x243accu: goto label_243acc;
        case 0x243ad0u: goto label_243ad0;
        case 0x243ad4u: goto label_243ad4;
        case 0x243ad8u: goto label_243ad8;
        case 0x243adcu: goto label_243adc;
        case 0x243ae0u: goto label_243ae0;
        case 0x243ae4u: goto label_243ae4;
        case 0x243ae8u: goto label_243ae8;
        case 0x243aecu: goto label_243aec;
        case 0x243af0u: goto label_243af0;
        case 0x243af4u: goto label_243af4;
        case 0x243af8u: goto label_243af8;
        case 0x243afcu: goto label_243afc;
        case 0x243b00u: goto label_243b00;
        case 0x243b04u: goto label_243b04;
        case 0x243b08u: goto label_243b08;
        case 0x243b0cu: goto label_243b0c;
        case 0x243b10u: goto label_243b10;
        case 0x243b14u: goto label_243b14;
        case 0x243b18u: goto label_243b18;
        case 0x243b1cu: goto label_243b1c;
        case 0x243b20u: goto label_243b20;
        case 0x243b24u: goto label_243b24;
        case 0x243b28u: goto label_243b28;
        case 0x243b2cu: goto label_243b2c;
        case 0x243b30u: goto label_243b30;
        case 0x243b34u: goto label_243b34;
        case 0x243b38u: goto label_243b38;
        case 0x243b3cu: goto label_243b3c;
        case 0x243b40u: goto label_243b40;
        case 0x243b44u: goto label_243b44;
        case 0x243b48u: goto label_243b48;
        case 0x243b4cu: goto label_243b4c;
        case 0x243b50u: goto label_243b50;
        case 0x243b54u: goto label_243b54;
        case 0x243b58u: goto label_243b58;
        case 0x243b5cu: goto label_243b5c;
        case 0x243b60u: goto label_243b60;
        case 0x243b64u: goto label_243b64;
        case 0x243b68u: goto label_243b68;
        case 0x243b6cu: goto label_243b6c;
        case 0x243b70u: goto label_243b70;
        case 0x243b74u: goto label_243b74;
        case 0x243b78u: goto label_243b78;
        case 0x243b7cu: goto label_243b7c;
        case 0x243b80u: goto label_243b80;
        case 0x243b84u: goto label_243b84;
        case 0x243b88u: goto label_243b88;
        case 0x243b8cu: goto label_243b8c;
        case 0x243b90u: goto label_243b90;
        case 0x243b94u: goto label_243b94;
        case 0x243b98u: goto label_243b98;
        case 0x243b9cu: goto label_243b9c;
        case 0x243ba0u: goto label_243ba0;
        case 0x243ba4u: goto label_243ba4;
        case 0x243ba8u: goto label_243ba8;
        case 0x243bacu: goto label_243bac;
        case 0x243bb0u: goto label_243bb0;
        case 0x243bb4u: goto label_243bb4;
        case 0x243bb8u: goto label_243bb8;
        case 0x243bbcu: goto label_243bbc;
        case 0x243bc0u: goto label_243bc0;
        case 0x243bc4u: goto label_243bc4;
        case 0x243bc8u: goto label_243bc8;
        case 0x243bccu: goto label_243bcc;
        case 0x243bd0u: goto label_243bd0;
        case 0x243bd4u: goto label_243bd4;
        case 0x243bd8u: goto label_243bd8;
        case 0x243bdcu: goto label_243bdc;
        case 0x243be0u: goto label_243be0;
        case 0x243be4u: goto label_243be4;
        case 0x243be8u: goto label_243be8;
        case 0x243becu: goto label_243bec;
        case 0x243bf0u: goto label_243bf0;
        case 0x243bf4u: goto label_243bf4;
        case 0x243bf8u: goto label_243bf8;
        case 0x243bfcu: goto label_243bfc;
        case 0x243c00u: goto label_243c00;
        case 0x243c04u: goto label_243c04;
        case 0x243c08u: goto label_243c08;
        case 0x243c0cu: goto label_243c0c;
        case 0x243c10u: goto label_243c10;
        case 0x243c14u: goto label_243c14;
        case 0x243c18u: goto label_243c18;
        case 0x243c1cu: goto label_243c1c;
        case 0x243c20u: goto label_243c20;
        case 0x243c24u: goto label_243c24;
        case 0x243c28u: goto label_243c28;
        case 0x243c2cu: goto label_243c2c;
        case 0x243c30u: goto label_243c30;
        case 0x243c34u: goto label_243c34;
        case 0x243c38u: goto label_243c38;
        case 0x243c3cu: goto label_243c3c;
        case 0x243c40u: goto label_243c40;
        case 0x243c44u: goto label_243c44;
        case 0x243c48u: goto label_243c48;
        case 0x243c4cu: goto label_243c4c;
        case 0x243c50u: goto label_243c50;
        case 0x243c54u: goto label_243c54;
        case 0x243c58u: goto label_243c58;
        case 0x243c5cu: goto label_243c5c;
        default: break;
    }

    ctx->pc = 0x243868u;

label_243868:
    // 0x243868: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x243868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_24386c:
    // 0x24386c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x24386cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_243870:
    // 0x243870: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x243870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_243874:
    // 0x243874: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x243874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_243878:
    // 0x243878: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x243878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24387c:
    // 0x24387c: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x24387cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
label_243880:
    // 0x243880: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x243880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
label_243884:
    // 0x243884: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x243884u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243888:
    // 0x243888: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x243888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_24388c:
    // 0x24388c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x24388cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243890:
    // 0x243890: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x243890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_243894:
    // 0x243894: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x243894u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243898:
    // 0x243898: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x243898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_24389c:
    // 0x24389c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x24389cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2438a0:
    // 0x2438a0: 0xe7b40098  swc1        $f20, 0x98($sp)
    ctx->pc = 0x2438a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_2438a4:
    // 0x2438a4: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x2438a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2438a8:
    // 0x2438a8: 0x8cae0040  lw          $t6, 0x40($a1)
    ctx->pc = 0x2438a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_2438ac:
    // 0x2438ac: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x2438acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_2438b0:
    // 0x2438b0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2438b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_2438b4:
    // 0x2438b4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2438b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2438b8:
    // 0x2438b8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2438b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2438bc:
    // 0x2438bc: 0x8cb00038  lw          $s0, 0x38($a1)
    ctx->pc = 0x2438bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
label_2438c0:
    // 0x2438c0: 0x1a000018  blez        $s0, . + 4 + (0x18 << 2)
label_2438c4:
    if (ctx->pc == 0x2438C4u) {
        ctx->pc = 0x2438C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438C0u;
        // 0x2438c4: 0x1cf9821  addu        $s3, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2438C8u;
        goto label_2438c8;
    }
    ctx->pc = 0x2438C0u;
    {
        const bool branch_taken_0x2438c0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2438C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438C0u;
        // 0x2438c4: 0x1cf9821  addu        $s3, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438c0) {
            ctx->pc = 0x243924u;
            goto label_243924;
        }
    }
    ctx->pc = 0x2438C8u;
label_2438c8:
    // 0x2438c8: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x2438c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2438cc:
    // 0x2438cc: 0x51e00016  beql        $t7, $zero, . + 4 + (0x16 << 2)
label_2438d0:
    if (ctx->pc == 0x2438D0u) {
        ctx->pc = 0x2438D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438CCu;
        // 0x2438d0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2438D4u;
        goto label_2438d4;
    }
    ctx->pc = 0x2438CCu;
    {
        const bool branch_taken_0x2438cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2438cc) {
            ctx->pc = 0x2438D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2438CCu;
            // 0x2438d0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243928u;
            goto label_243928;
        }
    }
    ctx->pc = 0x2438D4u;
label_2438d4:
    // 0x2438d4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2438d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2438d8:
    // 0x2438d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2438d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2438dc:
    // 0x2438dc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2438dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2438e0:
    // 0x2438e0: 0xc089a4c  jal         func_226930
label_2438e4:
    if (ctx->pc == 0x2438E4u) {
        ctx->pc = 0x2438E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438E0u;
        // 0x2438e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2438E8u;
        goto label_2438e8;
    }
    ctx->pc = 0x2438E0u;
    SET_GPR_U32(ctx, 31, 0x2438E8u);
    ctx->pc = 0x2438E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2438E0u;
    // 0x2438e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2438E0u, 0x2438E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2438E8u;
label_2438e8:
    // 0x2438e8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2438e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2438ec:
    // 0x2438ec: 0x8e2f0038  lw          $t7, 0x38($s1)
    ctx->pc = 0x2438ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2438f0:
    // 0x2438f0: 0x19e0000c  blez        $t7, . + 4 + (0xC << 2)
label_2438f4:
    if (ctx->pc == 0x2438F4u) {
        ctx->pc = 0x2438F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438F0u;
        // 0x2438f4: 0x24560004  addiu       $s6, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2438F8u;
        goto label_2438f8;
    }
    ctx->pc = 0x2438F0u;
    {
        const bool branch_taken_0x2438f0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x2438F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438F0u;
        // 0x2438f4: 0x24560004  addiu       $s6, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438f0) {
            ctx->pc = 0x243924u;
            goto label_243924;
        }
    }
    ctx->pc = 0x2438F8u;
label_2438f8:
    // 0x2438f8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x2438f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2438fc:
    // 0x2438fc: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x2438fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_243900:
    // 0x243900: 0x240e0049  addiu       $t6, $zero, 0x49
    ctx->pc = 0x243900u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_243904:
    // 0x243904: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x243904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_243908:
    // 0x243908: 0x81ed0000  lb          $t5, 0x0($t7)
    ctx->pc = 0x243908u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_24390c:
    // 0x24390c: 0x11ae00c9  beq         $t5, $t6, . + 4 + (0xC9 << 2)
label_243910:
    if (ctx->pc == 0x243910u) {
        ctx->pc = 0x243910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24390Cu;
        // 0x243910: 0x29af004a  slti        $t7, $t5, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x243914u;
        goto label_243914;
    }
    ctx->pc = 0x24390Cu;
    {
        const bool branch_taken_0x24390c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x243910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24390Cu;
        // 0x243910: 0x29af004a  slti        $t7, $t5, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24390c) {
            ctx->pc = 0x243C34u;
            goto label_243c34;
        }
    }
    ctx->pc = 0x243914u;
label_243914:
    // 0x243914: 0x11e0009c  beqz        $t7, . + 4 + (0x9C << 2)
label_243918:
    if (ctx->pc == 0x243918u) {
        ctx->pc = 0x243918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243914u;
        // 0x243918: 0x240f0046  addiu       $t7, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24391Cu;
        goto label_24391c;
    }
    ctx->pc = 0x243914u;
    {
        const bool branch_taken_0x243914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243914u;
        // 0x243918: 0x240f0046  addiu       $t7, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243914) {
            ctx->pc = 0x243B88u;
            goto label_243b88;
        }
    }
    ctx->pc = 0x24391Cu;
label_24391c:
    // 0x24391c: 0x51af0089  beql        $t5, $t7, . + 4 + (0x89 << 2)
label_243920:
    if (ctx->pc == 0x243920u) {
        ctx->pc = 0x243920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24391Cu;
        // 0x243920: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243924u;
        goto label_243924;
    }
    ctx->pc = 0x24391Cu;
    {
        const bool branch_taken_0x24391c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x24391c) {
            ctx->pc = 0x243920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24391Cu;
            // 0x243920: 0x8e2f003c  lw          $t7, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243B44u;
            goto label_243b44;
        }
    }
    ctx->pc = 0x243924u;
label_243924:
    // 0x243924: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x243924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_243928:
    // 0x243928: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x243928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_24392c:
    // 0x24392c: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x24392cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_243930:
    // 0x243930: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x243930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_243934:
    // 0x243934: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x243934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_243938:
    // 0x243938: 0x1c0f809  jalr        $t6
label_24393c:
    if (ctx->pc == 0x24393Cu) {
        ctx->pc = 0x24393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243938u;
        // 0x24393c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243940u;
        goto label_243940;
    }
    ctx->pc = 0x243938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243940u);
        ctx->pc = 0x24393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243938u;
        // 0x24393c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243938u, 0x243940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243940u;
label_243940:
    // 0x243940: 0x52c00004  beql        $s6, $zero, . + 4 + (0x4 << 2)
label_243944:
    if (ctx->pc == 0x243944u) {
        ctx->pc = 0x243944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243940u;
        // 0x243944: 0x8e6e0008  lw          $t6, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243948u;
        goto label_243948;
    }
    ctx->pc = 0x243940u;
    {
        const bool branch_taken_0x243940 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x243940) {
            ctx->pc = 0x243944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243940u;
            // 0x243944: 0x8e6e0008  lw          $t6, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243954u;
            goto label_243954;
        }
    }
    ctx->pc = 0x243948u;
label_243948:
    // 0x243948: 0xc089c6e  jal         func_2271B8
label_24394c:
    if (ctx->pc == 0x24394Cu) {
        ctx->pc = 0x24394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243948u;
        // 0x24394c: 0x26c4fffc  addiu       $a0, $s6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243950u;
        goto label_243950;
    }
    ctx->pc = 0x243948u;
    SET_GPR_U32(ctx, 31, 0x243950u);
    ctx->pc = 0x24394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243948u;
    // 0x24394c: 0x26c4fffc  addiu       $a0, $s6, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x243948u, 0x243950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243950u;
label_243950:
    // 0x243950: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x243950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_243954:
    // 0x243954: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_243958:
    if (ctx->pc == 0x243958u) {
        ctx->pc = 0x243958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243954u;
        // 0x243958: 0x240f0049  addiu       $t7, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24395Cu;
        goto label_24395c;
    }
    ctx->pc = 0x243954u;
    {
        const bool branch_taken_0x243954 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x243958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243954u;
        // 0x243958: 0x240f0049  addiu       $t7, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243954) {
            ctx->pc = 0x243978u;
            goto label_243978;
        }
    }
    ctx->pc = 0x24395Cu;
label_24395c:
    // 0x24395c: 0x81ce0000  lb          $t6, 0x0($t6)
    ctx->pc = 0x24395cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_243960:
    // 0x243960: 0x11cf005e  beq         $t6, $t7, . + 4 + (0x5E << 2)
label_243964:
    if (ctx->pc == 0x243964u) {
        ctx->pc = 0x243964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243960u;
        // 0x243964: 0x29cf004a  slti        $t7, $t6, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x243968u;
        goto label_243968;
    }
    ctx->pc = 0x243960u;
    {
        const bool branch_taken_0x243960 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x243964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243960u;
        // 0x243964: 0x29cf004a  slti        $t7, $t6, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x243960) {
            ctx->pc = 0x243ADCu;
            goto label_243adc;
        }
    }
    ctx->pc = 0x243968u;
label_243968:
    // 0x243968: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
label_24396c:
    if (ctx->pc == 0x24396Cu) {
        ctx->pc = 0x24396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243968u;
        // 0x24396c: 0x240f0046  addiu       $t7, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243970u;
        goto label_243970;
    }
    ctx->pc = 0x243968u;
    {
        const bool branch_taken_0x243968 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243968u;
        // 0x24396c: 0x240f0046  addiu       $t7, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243968) {
            ctx->pc = 0x243A54u;
            goto label_243a54;
        }
    }
    ctx->pc = 0x243970u;
label_243970:
    // 0x243970: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
label_243974:
    if (ctx->pc == 0x243974u) {
        ctx->pc = 0x243974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243970u;
        // 0x243974: 0xc7b40040  lwc1        $f20, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x243978u;
        goto label_243978;
    }
    ctx->pc = 0x243970u;
    {
        const bool branch_taken_0x243970 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x243974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243970u;
        // 0x243974: 0xc7b40040  lwc1        $f20, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x243970) {
            ctx->pc = 0x2439F0u;
            goto label_2439f0;
        }
    }
    ctx->pc = 0x243978u;
label_243978:
    // 0x243978: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x243978u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_24397c:
    // 0x24397c: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x24397cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243980:
    // 0x243980: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x243980u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_243984:
    // 0x243984: 0x12110006  beq         $s0, $s1, . + 4 + (0x6 << 2)
label_243988:
    if (ctx->pc == 0x243988u) {
        ctx->pc = 0x243988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243984u;
        // 0x243988: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24398Cu;
        goto label_24398c;
    }
    ctx->pc = 0x243984u;
    {
        const bool branch_taken_0x243984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x243988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243984u;
        // 0x243988: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243984) {
            ctx->pc = 0x2439A0u;
            goto label_2439a0;
        }
    }
    ctx->pc = 0x24398Cu;
label_24398c:
    // 0x24398c: 0xc08f056  jal         func_23C158
label_243990:
    if (ctx->pc == 0x243990u) {
        ctx->pc = 0x243990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24398Cu;
        // 0x243990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243994u;
        goto label_243994;
    }
    ctx->pc = 0x24398Cu;
    SET_GPR_U32(ctx, 31, 0x243994u);
    ctx->pc = 0x243990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24398Cu;
    // 0x243990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24398Cu, 0x243994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243994u;
label_243994:
    // 0x243994: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243998:
    // 0x243998: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_24399c:
    if (ctx->pc == 0x24399Cu) {
        ctx->pc = 0x2439A0u;
        goto label_2439a0;
    }
    ctx->pc = 0x243998u;
    {
        const bool branch_taken_0x243998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x243998) {
            ctx->pc = 0x24398Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24398c;
        }
    }
    ctx->pc = 0x2439A0u;
label_2439a0:
    // 0x2439a0: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2439a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2439a4:
    // 0x2439a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2439a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2439a8:
    // 0x2439a8: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x2439a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2439ac:
    // 0x2439ac: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2439acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2439b0:
    // 0x2439b0: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x2439b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_2439b4:
    // 0x2439b4: 0xc0923b2  jal         func_248EC8
label_2439b8:
    if (ctx->pc == 0x2439B8u) {
        ctx->pc = 0x2439B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439B4u;
        // 0x2439b8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2439BCu;
        goto label_2439bc;
    }
    ctx->pc = 0x2439B4u;
    SET_GPR_U32(ctx, 31, 0x2439BCu);
    ctx->pc = 0x2439B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439B4u;
    // 0x2439b8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248EC8u, 0x2439B4u, 0x2439BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439BCu;
label_2439bc:
    // 0x2439bc: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2439bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2439c0:
    // 0x2439c0: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x2439c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2439c4:
    // 0x2439c4: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2439c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2439c8:
    // 0x2439c8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2439c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2439cc:
    // 0x2439cc: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x2439ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2439d0:
    // 0x2439d0: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x2439d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2439d4:
    // 0x2439d4: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x2439d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2439d8:
    // 0x2439d8: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x2439d8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2439dc:
    // 0x2439dc: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x2439dcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2439e0:
    // 0x2439e0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2439e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2439e4:
    // 0x2439e4: 0xc7b40098  lwc1        $f20, 0x98($sp)
    ctx->pc = 0x2439e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2439e8:
    // 0x2439e8: 0x3e00008  jr          $ra
label_2439ec:
    if (ctx->pc == 0x2439ECu) {
        ctx->pc = 0x2439ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439E8u;
        // 0x2439ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2439F0u;
        goto label_2439f0;
    }
    ctx->pc = 0x2439E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2439ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439E8u;
        // 0x2439ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2439E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2439F0u;
label_2439f0:
    // 0x2439f0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2439f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2439f4:
    // 0x2439f4: 0xc08f07c  jal         func_23C1F0
label_2439f8:
    if (ctx->pc == 0x2439F8u) {
        ctx->pc = 0x2439F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439F4u;
        // 0x2439f8: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2439FCu;
        goto label_2439fc;
    }
    ctx->pc = 0x2439F4u;
    SET_GPR_U32(ctx, 31, 0x2439FCu);
    ctx->pc = 0x2439F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439F4u;
    // 0x2439f8: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2439F4u, 0x2439FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439FCu;
label_2439fc:
    // 0x2439fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2439fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243a00:
    // 0x243a00: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x243a00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_243a04:
    // 0x243a04: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x243a04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_243a08:
    // 0x243a08: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x243a08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_243a0c:
    // 0x243a0c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x243a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_243a10:
    // 0x243a10: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x243a10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_243a14:
    // 0x243a14: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x243a14u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_243a18:
    // 0x243a18: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x243a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_243a1c:
    // 0x243a1c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x243a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_243a20:
    // 0x243a20: 0x1c0f809  jalr        $t6
label_243a24:
    if (ctx->pc == 0x243A24u) {
        ctx->pc = 0x243A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A20u;
        // 0x243a24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A28u;
        goto label_243a28;
    }
    ctx->pc = 0x243A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243A28u);
        ctx->pc = 0x243A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A20u;
        // 0x243a24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243A20u, 0x243A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243A28u;
label_243a28:
    // 0x243a28: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x243a28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243a2c:
    // 0x243a2c: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x243a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_243a30:
    // 0x243a30: 0x5211ffdc  beql        $s0, $s1, . + 4 + (-0x24 << 2)
label_243a34:
    if (ctx->pc == 0x243A34u) {
        ctx->pc = 0x243A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A30u;
        // 0x243a34: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A38u;
        goto label_243a38;
    }
    ctx->pc = 0x243A30u;
    {
        const bool branch_taken_0x243a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x243a30) {
            ctx->pc = 0x243A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243A30u;
            // 0x243a34: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243A38u;
label_243a38:
    // 0x243a38: 0xc08f056  jal         func_23C158
label_243a3c:
    if (ctx->pc == 0x243A3Cu) {
        ctx->pc = 0x243A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A38u;
        // 0x243a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A40u;
        goto label_243a40;
    }
    ctx->pc = 0x243A38u;
    SET_GPR_U32(ctx, 31, 0x243A40u);
    ctx->pc = 0x243A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A38u;
    // 0x243a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243A38u, 0x243A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A40u;
label_243a40:
    // 0x243a40: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243a44:
    // 0x243a44: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_243a48:
    if (ctx->pc == 0x243A48u) {
        ctx->pc = 0x243A4Cu;
        goto label_243a4c;
    }
    ctx->pc = 0x243A44u;
    {
        const bool branch_taken_0x243a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x243a44) {
            ctx->pc = 0x243A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243a38;
        }
    }
    ctx->pc = 0x243A4Cu;
label_243a4c:
    // 0x243a4c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_243a50:
    if (ctx->pc == 0x243A50u) {
        ctx->pc = 0x243A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A4Cu;
        // 0x243a50: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A54u;
        goto label_243a54;
    }
    ctx->pc = 0x243A4Cu;
    {
        const bool branch_taken_0x243a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A4Cu;
        // 0x243a50: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243a4c) {
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243A54u;
label_243a54:
    // 0x243a54: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x243a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_243a58:
    // 0x243a58: 0x55cfffc8  bnel        $t6, $t7, . + 4 + (-0x38 << 2)
label_243a5c:
    if (ctx->pc == 0x243A5Cu) {
        ctx->pc = 0x243A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A58u;
        // 0x243a5c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A60u;
        goto label_243a60;
    }
    ctx->pc = 0x243A58u;
    {
        const bool branch_taken_0x243a58 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x243a58) {
            ctx->pc = 0x243A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243A58u;
            // 0x243a5c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24397Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24397c;
        }
    }
    ctx->pc = 0x243A60u;
label_243a60:
    // 0x243a60: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x243a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_243a64:
    // 0x243a64: 0xc08f07c  jal         func_23C1F0
label_243a68:
    if (ctx->pc == 0x243A68u) {
        ctx->pc = 0x243A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A64u;
        // 0x243a68: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A6Cu;
        goto label_243a6c;
    }
    ctx->pc = 0x243A64u;
    SET_GPR_U32(ctx, 31, 0x243A6Cu);
    ctx->pc = 0x243A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A64u;
    // 0x243a68: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x243A64u, 0x243A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A6Cu;
label_243a6c:
    // 0x243a6c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x243a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_243a70:
    // 0x243a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243a74:
    // 0x243a74: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x243a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_243a78:
    // 0x243a78: 0xc08d2a2  jal         func_234A88
label_243a7c:
    if (ctx->pc == 0x243A7Cu) {
        ctx->pc = 0x243A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A78u;
        // 0x243a7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A80u;
        goto label_243a80;
    }
    ctx->pc = 0x243A78u;
    SET_GPR_U32(ctx, 31, 0x243A80u);
    ctx->pc = 0x243A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A78u;
    // 0x243a7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x243A78u, 0x243A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A80u;
label_243a80:
    // 0x243a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_243a84:
    // 0x243a84: 0xc08f2d2  jal         func_23CB48
label_243a88:
    if (ctx->pc == 0x243A88u) {
        ctx->pc = 0x243A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A84u;
        // 0x243a88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A8Cu;
        goto label_243a8c;
    }
    ctx->pc = 0x243A84u;
    SET_GPR_U32(ctx, 31, 0x243A8Cu);
    ctx->pc = 0x243A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A84u;
    // 0x243a88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x243A84u, 0x243A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A8Cu;
label_243a8c:
    // 0x243a8c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_243a90:
    if (ctx->pc == 0x243A90u) {
        ctx->pc = 0x243A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A8Cu;
        // 0x243a90: 0xaef00000  sw          $s0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243A94u;
        goto label_243a94;
    }
    ctx->pc = 0x243A8Cu;
    {
        const bool branch_taken_0x243a8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x243A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A8Cu;
        // 0x243a90: 0xaef00000  sw          $s0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243a8c) {
            ctx->pc = 0x243AA4u;
            goto label_243aa4;
        }
    }
    ctx->pc = 0x243A94u;
label_243a94:
    // 0x243a94: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x243a94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_243a98:
    // 0x243a98: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x243a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_243a9c:
    // 0x243a9c: 0x1e0f809  jalr        $t7
label_243aa0:
    if (ctx->pc == 0x243AA0u) {
        ctx->pc = 0x243AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A9Cu;
        // 0x243aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243AA4u;
        goto label_243aa4;
    }
    ctx->pc = 0x243A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243AA4u);
        ctx->pc = 0x243AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A9Cu;
        // 0x243aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243A9Cu, 0x243AA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243AA4u;
label_243aa4:
    // 0x243aa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x243aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_243aa8:
    // 0x243aa8: 0xc08f056  jal         func_23C158
label_243aac:
    if (ctx->pc == 0x243AACu) {
        ctx->pc = 0x243AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AA8u;
        // 0x243aac: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243AB0u;
        goto label_243ab0;
    }
    ctx->pc = 0x243AA8u;
    SET_GPR_U32(ctx, 31, 0x243AB0u);
    ctx->pc = 0x243AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243AA8u;
    // 0x243aac: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243AA8u, 0x243AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AB0u;
label_243ab0:
    // 0x243ab0: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x243ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243ab4:
    // 0x243ab4: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x243ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_243ab8:
    // 0x243ab8: 0x5211ffba  beql        $s0, $s1, . + 4 + (-0x46 << 2)
label_243abc:
    if (ctx->pc == 0x243ABCu) {
        ctx->pc = 0x243ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AB8u;
        // 0x243abc: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243AC0u;
        goto label_243ac0;
    }
    ctx->pc = 0x243AB8u;
    {
        const bool branch_taken_0x243ab8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x243ab8) {
            ctx->pc = 0x243ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243AB8u;
            // 0x243abc: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243AC0u;
label_243ac0:
    // 0x243ac0: 0xc08f056  jal         func_23C158
label_243ac4:
    if (ctx->pc == 0x243AC4u) {
        ctx->pc = 0x243AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AC0u;
        // 0x243ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243AC8u;
        goto label_243ac8;
    }
    ctx->pc = 0x243AC0u;
    SET_GPR_U32(ctx, 31, 0x243AC8u);
    ctx->pc = 0x243AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243AC0u;
    // 0x243ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243AC0u, 0x243AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AC8u;
label_243ac8:
    // 0x243ac8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243acc:
    // 0x243acc: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_243ad0:
    if (ctx->pc == 0x243AD0u) {
        ctx->pc = 0x243AD4u;
        goto label_243ad4;
    }
    ctx->pc = 0x243ACCu;
    {
        const bool branch_taken_0x243acc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x243acc) {
            ctx->pc = 0x243AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ac0;
        }
    }
    ctx->pc = 0x243AD4u;
label_243ad4:
    // 0x243ad4: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
label_243ad8:
    if (ctx->pc == 0x243AD8u) {
        ctx->pc = 0x243AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AD4u;
        // 0x243ad8: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243ADCu;
        goto label_243adc;
    }
    ctx->pc = 0x243AD4u;
    {
        const bool branch_taken_0x243ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AD4u;
        // 0x243ad8: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ad4) {
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243ADCu;
label_243adc:
    // 0x243adc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x243adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_243ae0:
    // 0x243ae0: 0xc08f07c  jal         func_23C1F0
label_243ae4:
    if (ctx->pc == 0x243AE4u) {
        ctx->pc = 0x243AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AE0u;
        // 0x243ae4: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243AE8u;
        goto label_243ae8;
    }
    ctx->pc = 0x243AE0u;
    SET_GPR_U32(ctx, 31, 0x243AE8u);
    ctx->pc = 0x243AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243AE0u;
    // 0x243ae4: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x243AE0u, 0x243AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AE8u;
label_243ae8:
    // 0x243ae8: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x243ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_243aec:
    // 0x243aec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243aecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_243af0:
    // 0x243af0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x243af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_243af4:
    // 0x243af4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x243af4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_243af8:
    // 0x243af8: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x243af8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_243afc:
    // 0x243afc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x243afcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_243b00:
    // 0x243b00: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x243b00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_243b04:
    // 0x243b04: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x243b04u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_243b08:
    // 0x243b08: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x243b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_243b0c:
    // 0x243b0c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x243b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_243b10:
    // 0x243b10: 0x1c0f809  jalr        $t6
label_243b14:
    if (ctx->pc == 0x243B14u) {
        ctx->pc = 0x243B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B10u;
        // 0x243b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B18u;
        goto label_243b18;
    }
    ctx->pc = 0x243B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x243B18u);
        ctx->pc = 0x243B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B10u;
        // 0x243b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243B10u, 0x243B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243B18u;
label_243b18:
    // 0x243b18: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x243b18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243b1c:
    // 0x243b1c: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x243b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_243b20:
    // 0x243b20: 0x5211ffa0  beql        $s0, $s1, . + 4 + (-0x60 << 2)
label_243b24:
    if (ctx->pc == 0x243B24u) {
        ctx->pc = 0x243B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B20u;
        // 0x243b24: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B28u;
        goto label_243b28;
    }
    ctx->pc = 0x243B20u;
    {
        const bool branch_taken_0x243b20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x243b20) {
            ctx->pc = 0x243B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243B20u;
            // 0x243b24: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243B28u;
label_243b28:
    // 0x243b28: 0xc08f056  jal         func_23C158
label_243b2c:
    if (ctx->pc == 0x243B2Cu) {
        ctx->pc = 0x243B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B28u;
        // 0x243b2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B30u;
        goto label_243b30;
    }
    ctx->pc = 0x243B28u;
    SET_GPR_U32(ctx, 31, 0x243B30u);
    ctx->pc = 0x243B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243B28u;
    // 0x243b2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243B28u, 0x243B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B30u;
label_243b30:
    // 0x243b30: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243b34:
    // 0x243b34: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_243b38:
    if (ctx->pc == 0x243B38u) {
        ctx->pc = 0x243B3Cu;
        goto label_243b3c;
    }
    ctx->pc = 0x243B34u;
    {
        const bool branch_taken_0x243b34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x243b34) {
            ctx->pc = 0x243B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243b28;
        }
    }
    ctx->pc = 0x243B3Cu;
label_243b3c:
    // 0x243b3c: 0x1000ff99  b           . + 4 + (-0x67 << 2)
label_243b40:
    if (ctx->pc == 0x243B40u) {
        ctx->pc = 0x243B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B3Cu;
        // 0x243b40: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B44u;
        goto label_243b44;
    }
    ctx->pc = 0x243B3Cu;
    {
        const bool branch_taken_0x243b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B3Cu;
        // 0x243b40: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b3c) {
            ctx->pc = 0x2439A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2439a4;
        }
    }
    ctx->pc = 0x243B44u;
label_243b44:
    // 0x243b44: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x243b44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_243b48:
    // 0x243b48: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x243b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_243b4c:
    // 0x243b4c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x243b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243b50:
    // 0x243b50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x243b50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243b54:
    // 0x243b54: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x243b54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_243b58:
    // 0x243b58: 0x1e0f809  jalr        $t7
label_243b5c:
    if (ctx->pc == 0x243B5Cu) {
        ctx->pc = 0x243B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B58u;
        // 0x243b5c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B60u;
        goto label_243b60;
    }
    ctx->pc = 0x243B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243B60u);
        ctx->pc = 0x243B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B58u;
        // 0x243b5c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243B58u, 0x243B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243B60u;
label_243b60:
    // 0x243b60: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x243b60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_243b64:
    // 0x243b64: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x243b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_243b68:
    // 0x243b68: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243b6c:
    // 0x243b6c: 0x8e2f0038  lw          $t7, 0x38($s1)
    ctx->pc = 0x243b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_243b70:
    // 0x243b70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x243b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_243b74:
    // 0x243b74: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x243b74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_243b78:
    // 0x243b78: 0x55e0ff61  bnel        $t7, $zero, . + 4 + (-0x9F << 2)
label_243b7c:
    if (ctx->pc == 0x243B7Cu) {
        ctx->pc = 0x243B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B78u;
        // 0x243b7c: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B80u;
        goto label_243b80;
    }
    ctx->pc = 0x243B78u;
    {
        const bool branch_taken_0x243b78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x243b78) {
            ctx->pc = 0x243B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243B78u;
            // 0x243b7c: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243900;
        }
    }
    ctx->pc = 0x243B80u;
label_243b80:
    // 0x243b80: 0x1000ff69  b           . + 4 + (-0x97 << 2)
label_243b84:
    if (ctx->pc == 0x243B84u) {
        ctx->pc = 0x243B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B80u;
        // 0x243b84: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B88u;
        goto label_243b88;
    }
    ctx->pc = 0x243B80u;
    {
        const bool branch_taken_0x243b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B80u;
        // 0x243b84: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b80) {
            ctx->pc = 0x243928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243928;
        }
    }
    ctx->pc = 0x243B88u;
label_243b88:
    // 0x243b88: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x243b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_243b8c:
    // 0x243b8c: 0x55afff66  bnel        $t5, $t7, . + 4 + (-0x9A << 2)
label_243b90:
    if (ctx->pc == 0x243B90u) {
        ctx->pc = 0x243B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B8Cu;
        // 0x243b90: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243B94u;
        goto label_243b94;
    }
    ctx->pc = 0x243B8Cu;
    {
        const bool branch_taken_0x243b8c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x243b8c) {
            ctx->pc = 0x243B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243B8Cu;
            // 0x243b90: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243928;
        }
    }
    ctx->pc = 0x243B94u;
label_243b94:
    // 0x243b94: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x243b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_243b98:
    // 0x243b98: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x243b98u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_243b9c:
    // 0x243b9c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x243b9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_243ba0:
    // 0x243ba0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x243ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_243ba4:
    // 0x243ba4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x243ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243ba8:
    // 0x243ba8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x243ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_243bac:
    // 0x243bac: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x243bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_243bb0:
    // 0x243bb0: 0x1e0f809  jalr        $t7
label_243bb4:
    if (ctx->pc == 0x243BB4u) {
        ctx->pc = 0x243BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BB0u;
        // 0x243bb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243BB8u;
        goto label_243bb8;
    }
    ctx->pc = 0x243BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243BB8u);
        ctx->pc = 0x243BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BB0u;
        // 0x243bb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243BB0u, 0x243BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243BB8u;
label_243bb8:
    // 0x243bb8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x243bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243bbc:
    // 0x243bbc: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x243bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_243bc0:
    // 0x243bc0: 0x108f0016  beq         $a0, $t7, . + 4 + (0x16 << 2)
label_243bc4:
    if (ctx->pc == 0x243BC4u) {
        ctx->pc = 0x243BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BC0u;
        // 0x243bc4: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243BC8u;
        goto label_243bc8;
    }
    ctx->pc = 0x243BC0u;
    {
        const bool branch_taken_0x243bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x243BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BC0u;
        // 0x243bc4: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243bc0) {
            ctx->pc = 0x243C1Cu;
            goto label_243c1c;
        }
    }
    ctx->pc = 0x243BC8u;
label_243bc8:
    // 0x243bc8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_243bcc:
    if (ctx->pc == 0x243BCCu) {
        ctx->pc = 0x243BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BC8u;
        // 0x243bcc: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243BD0u;
        goto label_243bd0;
    }
    ctx->pc = 0x243BC8u;
    {
        const bool branch_taken_0x243bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x243BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BC8u;
        // 0x243bcc: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243bc8) {
            ctx->pc = 0x243BE0u;
            goto label_243be0;
        }
    }
    ctx->pc = 0x243BD0u;
label_243bd0:
    // 0x243bd0: 0xc08d516  jal         func_235458
label_243bd4:
    if (ctx->pc == 0x243BD4u) {
        ctx->pc = 0x243BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BD0u;
        // 0x243bd4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243BD8u;
        goto label_243bd8;
    }
    ctx->pc = 0x243BD0u;
    SET_GPR_U32(ctx, 31, 0x243BD8u);
    ctx->pc = 0x243BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BD0u;
    // 0x243bd4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x243BD0u, 0x243BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BD8u;
label_243bd8:
    // 0x243bd8: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x243bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243bdc:
    // 0x243bdc: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x243bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_243be0:
    // 0x243be0: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x243be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_243be4:
    // 0x243be4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x243be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_243be8:
    // 0x243be8: 0xc08f056  jal         func_23C158
label_243bec:
    if (ctx->pc == 0x243BECu) {
        ctx->pc = 0x243BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BE8u;
        // 0x243bec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243BF0u;
        goto label_243bf0;
    }
    ctx->pc = 0x243BE8u;
    SET_GPR_U32(ctx, 31, 0x243BF0u);
    ctx->pc = 0x243BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BE8u;
    // 0x243bec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243BE8u, 0x243BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BF0u;
label_243bf0:
    // 0x243bf0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x243bf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_243bf4:
    // 0x243bf4: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x243bf4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_243bf8:
    // 0x243bf8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x243bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_243bfc:
    // 0x243bfc: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x243bfcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_243c00:
    // 0x243c00: 0x8d8ffffc  lw          $t7, -0x4($t4)
    ctx->pc = 0x243c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_243c04:
    // 0x243c04: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x243c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_243c08:
    // 0x243c08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x243c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_243c0c:
    // 0x243c0c: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x243c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_243c10:
    // 0x243c10: 0x8d8efffc  lw          $t6, -0x4($t4)
    ctx->pc = 0x243c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_243c14:
    // 0x243c14: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_243c18:
    if (ctx->pc == 0x243C18u) {
        ctx->pc = 0x243C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C14u;
        // 0x243c18: 0xae0efffc  sw          $t6, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243C1Cu;
        goto label_243c1c;
    }
    ctx->pc = 0x243C14u;
    {
        const bool branch_taken_0x243c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C14u;
        // 0x243c18: 0xae0efffc  sw          $t6, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c14) {
            ctx->pc = 0x243B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243b6c;
        }
    }
    ctx->pc = 0x243C1Cu;
label_243c1c:
    // 0x243c1c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x243c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243c20:
    // 0x243c20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x243c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_243c24:
    // 0x243c24: 0xc091fe8  jal         func_247FA0
label_243c28:
    if (ctx->pc == 0x243C28u) {
        ctx->pc = 0x243C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C24u;
        // 0x243c28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243C2Cu;
        goto label_243c2c;
    }
    ctx->pc = 0x243C24u;
    SET_GPR_U32(ctx, 31, 0x243C2Cu);
    ctx->pc = 0x243C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243C24u;
    // 0x243c28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247FA0u, 0x243C24u, 0x243C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C2Cu;
label_243c2c:
    // 0x243c2c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_243c30:
    if (ctx->pc == 0x243C30u) {
        ctx->pc = 0x243C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C2Cu;
        // 0x243c30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243C34u;
        goto label_243c34;
    }
    ctx->pc = 0x243C2Cu;
    {
        const bool branch_taken_0x243c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C2Cu;
        // 0x243c30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c2c) {
            ctx->pc = 0x243BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243be8;
        }
    }
    ctx->pc = 0x243C34u;
label_243c34:
    // 0x243c34: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x243c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_243c38:
    // 0x243c38: 0x127080  sll         $t6, $s2, 2
    ctx->pc = 0x243c38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_243c3c:
    // 0x243c3c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x243c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_243c40:
    // 0x243c40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x243c40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_243c44:
    // 0x243c44: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x243c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_243c48:
    // 0x243c48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x243c48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243c4c:
    // 0x243c4c: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x243c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_243c50:
    // 0x243c50: 0x40f809  jalr        $v0
label_243c54:
    if (ctx->pc == 0x243C54u) {
        ctx->pc = 0x243C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C50u;
        // 0x243c54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243C58u;
        goto label_243c58;
    }
    ctx->pc = 0x243C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x243C58u);
        ctx->pc = 0x243C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C50u;
        // 0x243c54: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243C50u, 0x243C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243C58u;
label_243c58:
    // 0x243c58: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_243c5c:
    if (ctx->pc == 0x243C5Cu) {
        ctx->pc = 0x243C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C58u;
        // 0x243c5c: 0xae02fffc  sw          $v0, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243C60u;
        goto label_fallthrough_0x243c58;
    }
    ctx->pc = 0x243C58u;
    {
        const bool branch_taken_0x243c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C58u;
        // 0x243c5c: 0xae02fffc  sw          $v0, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243c58) {
            ctx->pc = 0x243B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243b6c;
        }
    }
label_fallthrough_0x243c58:
    ctx->pc = 0x243C60u;
}
