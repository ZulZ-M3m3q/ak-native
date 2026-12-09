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

// Function: sub_00132930
// Address: 0x132930 - 0x132c20
void sub_00132930_0x132930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132930_0x132930");
#endif

    switch (ctx->pc) {
        case 0x132930u: goto label_132930;
        case 0x132934u: goto label_132934;
        case 0x132938u: goto label_132938;
        case 0x13293cu: goto label_13293c;
        case 0x132940u: goto label_132940;
        case 0x132944u: goto label_132944;
        case 0x132948u: goto label_132948;
        case 0x13294cu: goto label_13294c;
        case 0x132950u: goto label_132950;
        case 0x132954u: goto label_132954;
        case 0x132958u: goto label_132958;
        case 0x13295cu: goto label_13295c;
        case 0x132960u: goto label_132960;
        case 0x132964u: goto label_132964;
        case 0x132968u: goto label_132968;
        case 0x13296cu: goto label_13296c;
        case 0x132970u: goto label_132970;
        case 0x132974u: goto label_132974;
        case 0x132978u: goto label_132978;
        case 0x13297cu: goto label_13297c;
        case 0x132980u: goto label_132980;
        case 0x132984u: goto label_132984;
        case 0x132988u: goto label_132988;
        case 0x13298cu: goto label_13298c;
        case 0x132990u: goto label_132990;
        case 0x132994u: goto label_132994;
        case 0x132998u: goto label_132998;
        case 0x13299cu: goto label_13299c;
        case 0x1329a0u: goto label_1329a0;
        case 0x1329a4u: goto label_1329a4;
        case 0x1329a8u: goto label_1329a8;
        case 0x1329acu: goto label_1329ac;
        case 0x1329b0u: goto label_1329b0;
        case 0x1329b4u: goto label_1329b4;
        case 0x1329b8u: goto label_1329b8;
        case 0x1329bcu: goto label_1329bc;
        case 0x1329c0u: goto label_1329c0;
        case 0x1329c4u: goto label_1329c4;
        case 0x1329c8u: goto label_1329c8;
        case 0x1329ccu: goto label_1329cc;
        case 0x1329d0u: goto label_1329d0;
        case 0x1329d4u: goto label_1329d4;
        case 0x1329d8u: goto label_1329d8;
        case 0x1329dcu: goto label_1329dc;
        case 0x1329e0u: goto label_1329e0;
        case 0x1329e4u: goto label_1329e4;
        case 0x1329e8u: goto label_1329e8;
        case 0x1329ecu: goto label_1329ec;
        case 0x1329f0u: goto label_1329f0;
        case 0x1329f4u: goto label_1329f4;
        case 0x1329f8u: goto label_1329f8;
        case 0x1329fcu: goto label_1329fc;
        case 0x132a00u: goto label_132a00;
        case 0x132a04u: goto label_132a04;
        case 0x132a08u: goto label_132a08;
        case 0x132a0cu: goto label_132a0c;
        case 0x132a10u: goto label_132a10;
        case 0x132a14u: goto label_132a14;
        case 0x132a18u: goto label_132a18;
        case 0x132a1cu: goto label_132a1c;
        case 0x132a20u: goto label_132a20;
        case 0x132a24u: goto label_132a24;
        case 0x132a28u: goto label_132a28;
        case 0x132a2cu: goto label_132a2c;
        case 0x132a30u: goto label_132a30;
        case 0x132a34u: goto label_132a34;
        case 0x132a38u: goto label_132a38;
        case 0x132a3cu: goto label_132a3c;
        case 0x132a40u: goto label_132a40;
        case 0x132a44u: goto label_132a44;
        case 0x132a48u: goto label_132a48;
        case 0x132a4cu: goto label_132a4c;
        case 0x132a50u: goto label_132a50;
        case 0x132a54u: goto label_132a54;
        case 0x132a58u: goto label_132a58;
        case 0x132a5cu: goto label_132a5c;
        case 0x132a60u: goto label_132a60;
        case 0x132a64u: goto label_132a64;
        case 0x132a68u: goto label_132a68;
        case 0x132a6cu: goto label_132a6c;
        case 0x132a70u: goto label_132a70;
        case 0x132a74u: goto label_132a74;
        case 0x132a78u: goto label_132a78;
        case 0x132a7cu: goto label_132a7c;
        case 0x132a80u: goto label_132a80;
        case 0x132a84u: goto label_132a84;
        case 0x132a88u: goto label_132a88;
        case 0x132a8cu: goto label_132a8c;
        case 0x132a90u: goto label_132a90;
        case 0x132a94u: goto label_132a94;
        case 0x132a98u: goto label_132a98;
        case 0x132a9cu: goto label_132a9c;
        case 0x132aa0u: goto label_132aa0;
        case 0x132aa4u: goto label_132aa4;
        case 0x132aa8u: goto label_132aa8;
        case 0x132aacu: goto label_132aac;
        case 0x132ab0u: goto label_132ab0;
        case 0x132ab4u: goto label_132ab4;
        case 0x132ab8u: goto label_132ab8;
        case 0x132abcu: goto label_132abc;
        case 0x132ac0u: goto label_132ac0;
        case 0x132ac4u: goto label_132ac4;
        case 0x132ac8u: goto label_132ac8;
        case 0x132accu: goto label_132acc;
        case 0x132ad0u: goto label_132ad0;
        case 0x132ad4u: goto label_132ad4;
        case 0x132ad8u: goto label_132ad8;
        case 0x132adcu: goto label_132adc;
        case 0x132ae0u: goto label_132ae0;
        case 0x132ae4u: goto label_132ae4;
        case 0x132ae8u: goto label_132ae8;
        case 0x132aecu: goto label_132aec;
        case 0x132af0u: goto label_132af0;
        case 0x132af4u: goto label_132af4;
        case 0x132af8u: goto label_132af8;
        case 0x132afcu: goto label_132afc;
        case 0x132b00u: goto label_132b00;
        case 0x132b04u: goto label_132b04;
        case 0x132b08u: goto label_132b08;
        case 0x132b0cu: goto label_132b0c;
        case 0x132b10u: goto label_132b10;
        case 0x132b14u: goto label_132b14;
        case 0x132b18u: goto label_132b18;
        case 0x132b1cu: goto label_132b1c;
        case 0x132b20u: goto label_132b20;
        case 0x132b24u: goto label_132b24;
        case 0x132b28u: goto label_132b28;
        case 0x132b2cu: goto label_132b2c;
        case 0x132b30u: goto label_132b30;
        case 0x132b34u: goto label_132b34;
        case 0x132b38u: goto label_132b38;
        case 0x132b3cu: goto label_132b3c;
        case 0x132b40u: goto label_132b40;
        case 0x132b44u: goto label_132b44;
        case 0x132b48u: goto label_132b48;
        case 0x132b4cu: goto label_132b4c;
        case 0x132b50u: goto label_132b50;
        case 0x132b54u: goto label_132b54;
        case 0x132b58u: goto label_132b58;
        case 0x132b5cu: goto label_132b5c;
        case 0x132b60u: goto label_132b60;
        case 0x132b64u: goto label_132b64;
        case 0x132b68u: goto label_132b68;
        case 0x132b6cu: goto label_132b6c;
        case 0x132b70u: goto label_132b70;
        case 0x132b74u: goto label_132b74;
        case 0x132b78u: goto label_132b78;
        case 0x132b7cu: goto label_132b7c;
        case 0x132b80u: goto label_132b80;
        case 0x132b84u: goto label_132b84;
        case 0x132b88u: goto label_132b88;
        case 0x132b8cu: goto label_132b8c;
        case 0x132b90u: goto label_132b90;
        case 0x132b94u: goto label_132b94;
        case 0x132b98u: goto label_132b98;
        case 0x132b9cu: goto label_132b9c;
        case 0x132ba0u: goto label_132ba0;
        case 0x132ba4u: goto label_132ba4;
        case 0x132ba8u: goto label_132ba8;
        case 0x132bacu: goto label_132bac;
        case 0x132bb0u: goto label_132bb0;
        case 0x132bb4u: goto label_132bb4;
        case 0x132bb8u: goto label_132bb8;
        case 0x132bbcu: goto label_132bbc;
        case 0x132bc0u: goto label_132bc0;
        case 0x132bc4u: goto label_132bc4;
        case 0x132bc8u: goto label_132bc8;
        case 0x132bccu: goto label_132bcc;
        case 0x132bd0u: goto label_132bd0;
        case 0x132bd4u: goto label_132bd4;
        case 0x132bd8u: goto label_132bd8;
        case 0x132bdcu: goto label_132bdc;
        case 0x132be0u: goto label_132be0;
        case 0x132be4u: goto label_132be4;
        case 0x132be8u: goto label_132be8;
        case 0x132becu: goto label_132bec;
        case 0x132bf0u: goto label_132bf0;
        case 0x132bf4u: goto label_132bf4;
        case 0x132bf8u: goto label_132bf8;
        case 0x132bfcu: goto label_132bfc;
        case 0x132c00u: goto label_132c00;
        case 0x132c04u: goto label_132c04;
        case 0x132c08u: goto label_132c08;
        case 0x132c0cu: goto label_132c0c;
        case 0x132c10u: goto label_132c10;
        case 0x132c14u: goto label_132c14;
        case 0x132c18u: goto label_132c18;
        case 0x132c1cu: goto label_132c1c;
        default: break;
    }

    ctx->pc = 0x132930u;

label_132930:
    // 0x132930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x132930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_132934:
    // 0x132934: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x132934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_132938:
    // 0x132938: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x132938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_13293c:
    // 0x13293c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x13293cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_132940:
    // 0x132940: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x132940u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_132944:
    // 0x132944: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x132944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_132948:
    // 0x132948: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x132948u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13294c:
    // 0x13294c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x13294cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_132950:
    // 0x132950: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x132950u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132954:
    // 0x132954: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x132954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_132958:
    // 0x132958: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x132958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_13295c:
    // 0x13295c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x13295cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_132960:
    // 0x132960: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x132960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_132964:
    // 0x132964: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x132964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_132968:
    // 0x132968: 0x14c00035  bnez        $a2, . + 4 + (0x35 << 2)
label_13296c:
    if (ctx->pc == 0x13296Cu) {
        ctx->pc = 0x13296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132968u;
        // 0x13296c: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132970u;
        goto label_132970;
    }
    ctx->pc = 0x132968u;
    {
        const bool branch_taken_0x132968 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x13296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132968u;
        // 0x13296c: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132968) {
            ctx->pc = 0x132A40u;
            goto label_132a40;
        }
    }
    ctx->pc = 0x132970u;
label_132970:
    // 0x132970: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132974:
    // 0x132974: 0xc04e2e0  jal         func_138B80
label_132978:
    if (ctx->pc == 0x132978u) {
        ctx->pc = 0x132978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132974u;
        // 0x132978: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13297Cu;
        goto label_13297c;
    }
    ctx->pc = 0x132974u;
    SET_GPR_U32(ctx, 31, 0x13297Cu);
    ctx->pc = 0x132978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132974u;
    // 0x132978: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x132974u, 0x13297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13297Cu;
label_13297c:
    // 0x13297c: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x13297cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_132980:
    // 0x132980: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x132980u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_132984:
    // 0x132984: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132988:
    // 0x132988: 0x40f809  jalr        $v0
label_13298c:
    if (ctx->pc == 0x13298Cu) {
        ctx->pc = 0x13298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132988u;
        // 0x13298c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132990u;
        goto label_132990;
    }
    ctx->pc = 0x132988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132990u);
        ctx->pc = 0x13298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132988u;
        // 0x13298c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132988u, 0x132990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132990u;
label_132990:
    // 0x132990: 0x240f002a  addiu       $t7, $zero, 0x2A
    ctx->pc = 0x132990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_132994:
    // 0x132994: 0x144f0004  bne         $v0, $t7, . + 4 + (0x4 << 2)
label_132998:
    if (ctx->pc == 0x132998u) {
        ctx->pc = 0x132998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132994u;
        // 0x132998: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13299Cu;
        goto label_13299c;
    }
    ctx->pc = 0x132994u;
    {
        const bool branch_taken_0x132994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x132998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132994u;
        // 0x132998: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132994) {
            ctx->pc = 0x1329A8u;
            goto label_1329a8;
        }
    }
    ctx->pc = 0x13299Cu;
label_13299c:
    // 0x13299c: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x13299cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1329a0:
    // 0x1329a0: 0x39ef0003  xori        $t7, $t7, 0x3
    ctx->pc = 0x1329a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)3);
label_1329a4:
    // 0x1329a4: 0x1cf880b  movn        $s1, $t6, $t7
    ctx->pc = 0x1329a4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
label_1329a8:
    // 0x1329a8: 0xc04e254  jal         func_138950
label_1329ac:
    if (ctx->pc == 0x1329ACu) {
        ctx->pc = 0x1329ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329A8u;
        // 0x1329ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1329B0u;
        goto label_1329b0;
    }
    ctx->pc = 0x1329A8u;
    SET_GPR_U32(ctx, 31, 0x1329B0u);
    ctx->pc = 0x1329ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329A8u;
    // 0x1329ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1329A8u, 0x1329B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329B0u;
label_1329b0:
    // 0x1329b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1329b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1329b4:
    // 0x1329b4: 0xc04e37c  jal         func_138DF0
label_1329b8:
    if (ctx->pc == 0x1329B8u) {
        ctx->pc = 0x1329B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329B4u;
        // 0x1329b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1329BCu;
        goto label_1329bc;
    }
    ctx->pc = 0x1329B4u;
    SET_GPR_U32(ctx, 31, 0x1329BCu);
    ctx->pc = 0x1329B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329B4u;
    // 0x1329b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1329B4u, 0x1329BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329BCu;
label_1329bc:
    // 0x1329bc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1329bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1329c0:
    // 0x1329c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1329c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1329c4:
    // 0x1329c4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1329c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1329c8:
    // 0x1329c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1329c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1329cc:
    // 0x1329cc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1329ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1329d0:
    // 0x1329d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1329d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1329d4:
    // 0x1329d4: 0x1e0f809  jalr        $t7
label_1329d8:
    if (ctx->pc == 0x1329D8u) {
        ctx->pc = 0x1329D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329D4u;
        // 0x1329d8: 0x8ee60000  lw          $a2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1329DCu;
        goto label_1329dc;
    }
    ctx->pc = 0x1329D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1329DCu);
        ctx->pc = 0x1329D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329D4u;
        // 0x1329d8: 0x8ee60000  lw          $a2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1329D4u, 0x1329DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1329DCu;
label_1329dc:
    // 0x1329dc: 0xc04e254  jal         func_138950
label_1329e0:
    if (ctx->pc == 0x1329E0u) {
        ctx->pc = 0x1329E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329DCu;
        // 0x1329e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1329E4u;
        goto label_1329e4;
    }
    ctx->pc = 0x1329DCu;
    SET_GPR_U32(ctx, 31, 0x1329E4u);
    ctx->pc = 0x1329E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329DCu;
    // 0x1329e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1329DCu, 0x1329E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329E4u;
label_1329e4:
    // 0x1329e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1329e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1329e8:
    // 0x1329e8: 0xc04e37c  jal         func_138DF0
label_1329ec:
    if (ctx->pc == 0x1329ECu) {
        ctx->pc = 0x1329ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329E8u;
        // 0x1329ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1329F0u;
        goto label_1329f0;
    }
    ctx->pc = 0x1329E8u;
    SET_GPR_U32(ctx, 31, 0x1329F0u);
    ctx->pc = 0x1329ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1329E8u;
    // 0x1329ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1329E8u, 0x1329F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1329F0u;
label_1329f0:
    // 0x1329f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1329f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1329f4:
    // 0x1329f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1329f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1329f8:
    // 0x1329f8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1329f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1329fc:
    // 0x1329fc: 0x40f809  jalr        $v0
label_132a00:
    if (ctx->pc == 0x132A00u) {
        ctx->pc = 0x132A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329FCu;
        // 0x132a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A04u;
        goto label_132a04;
    }
    ctx->pc = 0x1329FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132A04u);
        ctx->pc = 0x132A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1329FCu;
        // 0x132a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1329FCu, 0x132A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132A04u;
label_132a04:
    // 0x132a04: 0x8eef0000  lw          $t7, 0x0($s7)
    ctx->pc = 0x132a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_132a08:
    // 0x132a08: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x132a08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132a0c:
    // 0x132a0c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x132a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_132a10:
    // 0x132a10: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x132a10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_132a14:
    // 0x132a14: 0xaeef0000  sw          $t7, 0x0($s7)
    ctx->pc = 0x132a14u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
label_132a18:
    // 0x132a18: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x132a18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_132a1c:
    // 0x132a1c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x132a1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_132a20:
    // 0x132a20: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x132a20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_132a24:
    // 0x132a24: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x132a24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_132a28:
    // 0x132a28: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x132a28u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_132a2c:
    // 0x132a2c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x132a2cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_132a30:
    // 0x132a30: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x132a30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_132a34:
    // 0x132a34: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x132a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_132a38:
    // 0x132a38: 0x3e00008  jr          $ra
label_132a3c:
    if (ctx->pc == 0x132A3Cu) {
        ctx->pc = 0x132A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A38u;
        // 0x132a3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A40u;
        goto label_132a40;
    }
    ctx->pc = 0x132A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A38u;
        // 0x132a3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132A40u;
label_132a40:
    // 0x132a40: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x132a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_132a44:
    // 0x132a44: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_132a48:
    // 0x132a48: 0x40f809  jalr        $v0
label_132a4c:
    if (ctx->pc == 0x132A4Cu) {
        ctx->pc = 0x132A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A48u;
        // 0x132a4c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A50u;
        goto label_132a50;
    }
    ctx->pc = 0x132A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132A50u);
        ctx->pc = 0x132A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A48u;
        // 0x132a4c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A48u, 0x132A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132A50u;
label_132a50:
    // 0x132a50: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
label_132a54:
    if (ctx->pc == 0x132A54u) {
        ctx->pc = 0x132A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A50u;
        // 0x132a54: 0x240e0007  addiu       $t6, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A58u;
        goto label_132a58;
    }
    ctx->pc = 0x132A50u;
    {
        const bool branch_taken_0x132a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A50u;
        // 0x132a54: 0x240e0007  addiu       $t6, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132a50) {
            ctx->pc = 0x1329DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1329dc;
        }
    }
    ctx->pc = 0x132A58u;
label_132a58:
    // 0x132a58: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x132a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_132a5c:
    // 0x132a5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x132a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_132a60:
    // 0x132a60: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x132a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_132a64:
    // 0x132a64: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x132a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_132a68:
    // 0x132a68: 0x40f809  jalr        $v0
label_132a6c:
    if (ctx->pc == 0x132A6Cu) {
        ctx->pc = 0x132A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A68u;
        // 0x132a6c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A70u;
        goto label_132a70;
    }
    ctx->pc = 0x132A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132A70u);
        ctx->pc = 0x132A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A68u;
        // 0x132a6c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A68u, 0x132A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132A70u;
label_132a70:
    // 0x132a70: 0x8e7e0000  lw          $fp, 0x0($s3)
    ctx->pc = 0x132a70u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_132a74:
    // 0x132a74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x132a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132a78:
    // 0x132a78: 0xc04e254  jal         func_138950
label_132a7c:
    if (ctx->pc == 0x132A7Cu) {
        ctx->pc = 0x132A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A78u;
        // 0x132a7c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A80u;
        goto label_132a80;
    }
    ctx->pc = 0x132A78u;
    SET_GPR_U32(ctx, 31, 0x132A80u);
    ctx->pc = 0x132A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132A78u;
    // 0x132a7c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132A78u, 0x132A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132A80u;
label_132a80:
    // 0x132a80: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132a84:
    // 0x132a84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132a88:
    // 0x132a88: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x132a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_132a8c:
    // 0x132a8c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132a90:
    // 0x132a90: 0x40f809  jalr        $v0
label_132a94:
    if (ctx->pc == 0x132A94u) {
        ctx->pc = 0x132A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A90u;
        // 0x132a94: 0x24a5a518  addiu       $a1, $a1, -0x5AE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132A98u;
        goto label_132a98;
    }
    ctx->pc = 0x132A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132A98u);
        ctx->pc = 0x132A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132A90u;
        // 0x132a94: 0x24a5a518  addiu       $a1, $a1, -0x5AE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132A90u, 0x132A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132A98u;
label_132a98:
    // 0x132a98: 0x8e930024  lw          $s3, 0x24($s4)
    ctx->pc = 0x132a98u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_132a9c:
    // 0x132a9c: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x132a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_132aa0:
    // 0x132aa0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x132aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_132aa4:
    // 0x132aa4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x132aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132aa8:
    // 0x132aa8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x132aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_132aac:
    // 0x132aac: 0x1f3700b  movn        $t6, $t7, $s3
    ctx->pc = 0x132aacu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
label_132ab0:
    // 0x132ab0: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x132ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_132ab4:
    // 0x132ab4: 0xc04e254  jal         func_138950
label_132ab8:
    if (ctx->pc == 0x132AB8u) {
        ctx->pc = 0x132AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132AB4u;
        // 0x132ab8: 0x2e730001  sltiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132ABCu;
        goto label_132abc;
    }
    ctx->pc = 0x132AB4u;
    SET_GPR_U32(ctx, 31, 0x132ABCu);
    ctx->pc = 0x132AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132AB4u;
    // 0x132ab8: 0x2e730001  sltiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132AB4u, 0x132ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132ABCu;
label_132abc:
    // 0x132abc: 0x8e8e0024  lw          $t6, 0x24($s4)
    ctx->pc = 0x132abcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_132ac0:
    // 0x132ac0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x132ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_132ac4:
    // 0x132ac4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_132ac8:
    if (ctx->pc == 0x132AC8u) {
        ctx->pc = 0x132AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132AC4u;
        // 0x132ac8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132ACCu;
        goto label_132acc;
    }
    ctx->pc = 0x132AC4u;
    {
        const bool branch_taken_0x132ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132ac4) {
            ctx->pc = 0x132AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132AC4u;
            // 0x132ac8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x132ACCu;
            goto label_132acc;
        }
    }
    ctx->pc = 0x132ACCu;
label_132acc:
    // 0x132acc: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x132accu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_132ad0:
    // 0x132ad0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132ad4:
    // 0x132ad4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132ad8:
    // 0x132ad8: 0x7012  mflo        $t6
    ctx->pc = 0x132ad8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
label_132adc:
    // 0x132adc: 0x1d0001b  divu        $zero, $t6, $s0
    ctx->pc = 0x132adcu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_132ae0:
    // 0x132ae0: 0xc04db12  jal         func_136C48
label_132ae4:
    if (ctx->pc == 0x132AE4u) {
        ctx->pc = 0x132AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132AE0u;
        // 0x132ae4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132AE8u;
        goto label_132ae8;
    }
    ctx->pc = 0x132AE0u;
    SET_GPR_U32(ctx, 31, 0x132AE8u);
    ctx->pc = 0x132AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132AE0u;
    // 0x132ae4: 0x2010  mfhi        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x132AE0u, 0x132AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132AE8u;
label_132ae8:
    // 0x132ae8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x132ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132aec:
    // 0x132aec: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x132aecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132af0:
    // 0x132af0: 0x8eae0008  lw          $t6, 0x8($s5)
    ctx->pc = 0x132af0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_132af4:
    // 0x132af4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x132af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_132af8:
    // 0x132af8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x132af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_132afc:
    // 0x132afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132b00:
    // 0x132b00: 0x8ded0014  lw          $t5, 0x14($t7)
    ctx->pc = 0x132b00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_132b04:
    // 0x132b04: 0x3d2f021  addu        $fp, $fp, $s2
    ctx->pc = 0x132b04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
label_132b08:
    // 0x132b08: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x132b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_132b0c:
    // 0x132b0c: 0x1a0f809  jalr        $t5
label_132b10:
    if (ctx->pc == 0x132B10u) {
        ctx->pc = 0x132B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B0Cu;
        // 0x132b10: 0x26e380b  movn        $a3, $s3, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B14u;
        goto label_132b14;
    }
    ctx->pc = 0x132B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x132B14u);
        ctx->pc = 0x132B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B0Cu;
        // 0x132b10: 0x26e380b  movn        $a3, $s3, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132B0Cu, 0x132B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132B14u;
label_132b14:
    // 0x132b14: 0xc04e254  jal         func_138950
label_132b18:
    if (ctx->pc == 0x132B18u) {
        ctx->pc = 0x132B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B14u;
        // 0x132b18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B1Cu;
        goto label_132b1c;
    }
    ctx->pc = 0x132B14u;
    SET_GPR_U32(ctx, 31, 0x132B1Cu);
    ctx->pc = 0x132B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B14u;
    // 0x132b18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132B14u, 0x132B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B1Cu;
label_132b1c:
    // 0x132b1c: 0x8e8e0024  lw          $t6, 0x24($s4)
    ctx->pc = 0x132b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_132b20:
    // 0x132b20: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x132b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_132b24:
    // 0x132b24: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_132b28:
    if (ctx->pc == 0x132B28u) {
        ctx->pc = 0x132B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B24u;
        // 0x132b28: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B2Cu;
        goto label_132b2c;
    }
    ctx->pc = 0x132B24u;
    {
        const bool branch_taken_0x132b24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132b24) {
            ctx->pc = 0x132B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132B24u;
            // 0x132b28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x132B2Cu;
            goto label_132b2c;
        }
    }
    ctx->pc = 0x132B2Cu;
label_132b2c:
    // 0x132b2c: 0x1d0001b  divu        $zero, $t6, $s0
    ctx->pc = 0x132b2cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_132b30:
    // 0x132b30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132b34:
    // 0x132b34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132b38:
    // 0x132b38: 0x7012  mflo        $t6
    ctx->pc = 0x132b38u;
    SET_GPR_U64(ctx, 14, ctx->lo);
label_132b3c:
    // 0x132b3c: 0x1d0001b  divu        $zero, $t6, $s0
    ctx->pc = 0x132b3cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_132b40:
    // 0x132b40: 0xc04db12  jal         func_136C48
label_132b44:
    if (ctx->pc == 0x132B44u) {
        ctx->pc = 0x132B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B40u;
        // 0x132b44: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B48u;
        goto label_132b48;
    }
    ctx->pc = 0x132B40u;
    SET_GPR_U32(ctx, 31, 0x132B48u);
    ctx->pc = 0x132B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B40u;
    // 0x132b44: 0x2010  mfhi        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x132B40u, 0x132B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B48u;
label_132b48:
    // 0x132b48: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x132b48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132b4c:
    // 0x132b4c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x132b4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132b50:
    // 0x132b50: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x132b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_132b54:
    // 0x132b54: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x132b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_132b58:
    // 0x132b58: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x132b58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_132b5c:
    // 0x132b5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132b60:
    // 0x132b60: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x132b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_132b64:
    // 0x132b64: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x132b64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_132b68:
    // 0x132b68: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x132b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_132b6c:
    // 0x132b6c: 0x26f380b  movn        $a3, $s3, $t7
    ctx->pc = 0x132b6cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
label_132b70:
    // 0x132b70: 0x1c0f809  jalr        $t6
label_132b74:
    if (ctx->pc == 0x132B74u) {
        ctx->pc = 0x132B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B70u;
        // 0x132b74: 0x3d2f021  addu        $fp, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B78u;
        goto label_132b78;
    }
    ctx->pc = 0x132B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132B78u);
        ctx->pc = 0x132B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B70u;
        // 0x132b74: 0x3d2f021  addu        $fp, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132B70u, 0x132B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132B78u;
label_132b78:
    // 0x132b78: 0xc04e254  jal         func_138950
label_132b7c:
    if (ctx->pc == 0x132B7Cu) {
        ctx->pc = 0x132B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B78u;
        // 0x132b7c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B80u;
        goto label_132b80;
    }
    ctx->pc = 0x132B78u;
    SET_GPR_U32(ctx, 31, 0x132B80u);
    ctx->pc = 0x132B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B78u;
    // 0x132b7c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132B78u, 0x132B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132B80u;
label_132b80:
    // 0x132b80: 0x8e8e0024  lw          $t6, 0x24($s4)
    ctx->pc = 0x132b80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_132b84:
    // 0x132b84: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x132b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_132b88:
    // 0x132b88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x132b88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132b8c:
    // 0x132b8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x132b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132b90:
    // 0x132b90: 0x1d0001b  divu        $zero, $t6, $s0
    ctx->pc = 0x132b90u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_132b94:
    // 0x132b94: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_132b98:
    if (ctx->pc == 0x132B98u) {
        ctx->pc = 0x132B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B94u;
        // 0x132b98: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132B9Cu;
        goto label_132b9c;
    }
    ctx->pc = 0x132B94u;
    {
        const bool branch_taken_0x132b94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132b94) {
            ctx->pc = 0x132B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132B94u;
            // 0x132b98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x132B9Cu;
            goto label_132b9c;
        }
    }
    ctx->pc = 0x132B9Cu;
label_132b9c:
    // 0x132b9c: 0xc04db12  jal         func_136C48
label_132ba0:
    if (ctx->pc == 0x132BA0u) {
        ctx->pc = 0x132BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132B9Cu;
        // 0x132ba0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132BA4u;
        goto label_132ba4;
    }
    ctx->pc = 0x132B9Cu;
    SET_GPR_U32(ctx, 31, 0x132BA4u);
    ctx->pc = 0x132BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132B9Cu;
    // 0x132ba0: 0x2010  mfhi        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x132B9Cu, 0x132BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BA4u;
label_132ba4:
    // 0x132ba4: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x132ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_132ba8:
    // 0x132ba8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x132ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_132bac:
    // 0x132bac: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x132bacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_132bb0:
    // 0x132bb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x132bb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132bb4:
    // 0x132bb4: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x132bb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_132bb8:
    // 0x132bb8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x132bb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
label_132bbc:
    // 0x132bbc: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x132bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_132bc0:
    // 0x132bc0: 0x26f700b  movn        $t6, $s3, $t7
    ctx->pc = 0x132bc0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 19));
label_132bc4:
    // 0x132bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_132bc8:
    // 0x132bc8: 0x3d2f021  addu        $fp, $fp, $s2
    ctx->pc = 0x132bc8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
label_132bcc:
    // 0x132bcc: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x132bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_132bd0:
    // 0x132bd0: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x132bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_132bd4:
    // 0x132bd4: 0x1c0f809  jalr        $t6
label_132bd8:
    if (ctx->pc == 0x132BD8u) {
        ctx->pc = 0x132BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132BD4u;
        // 0x132bd8: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132BDCu;
        goto label_132bdc;
    }
    ctx->pc = 0x132BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132BDCu);
        ctx->pc = 0x132BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132BD4u;
        // 0x132bd8: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132BD4u, 0x132BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132BDCu;
label_132bdc:
    // 0x132bdc: 0x928f0020  lbu         $t7, 0x20($s4)
    ctx->pc = 0x132bdcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
label_132be0:
    // 0x132be0: 0x11e0ff7e  beqz        $t7, . + 4 + (-0x82 << 2)
label_132be4:
    if (ctx->pc == 0x132BE4u) {
        ctx->pc = 0x132BE8u;
        goto label_132be8;
    }
    ctx->pc = 0x132BE0u;
    {
        const bool branch_taken_0x132be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x132be0) {
            ctx->pc = 0x1329DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1329dc;
        }
    }
    ctx->pc = 0x132BE8u;
label_132be8:
    // 0x132be8: 0xc04e254  jal         func_138950
label_132bec:
    if (ctx->pc == 0x132BECu) {
        ctx->pc = 0x132BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132BE8u;
        // 0x132bec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132BF0u;
        goto label_132bf0;
    }
    ctx->pc = 0x132BE8u;
    SET_GPR_U32(ctx, 31, 0x132BF0u);
    ctx->pc = 0x132BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132BE8u;
    // 0x132bec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132BE8u, 0x132BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BF0u;
label_132bf0:
    // 0x132bf0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132bf4:
    // 0x132bf4: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x132bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
label_132bf8:
    // 0x132bf8: 0x8ee60000  lw          $a2, 0x0($s7)
    ctx->pc = 0x132bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_132bfc:
    // 0x132bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132c00:
    // 0x132c00: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x132c00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_132c04:
    // 0x132c04: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x132c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_132c08:
    // 0x132c08: 0x2508a520  addiu       $t0, $t0, -0x5AE0
    ctx->pc = 0x132c08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944032));
label_132c0c:
    // 0x132c0c: 0x1c0f809  jalr        $t6
label_132c10:
    if (ctx->pc == 0x132C10u) {
        ctx->pc = 0x132C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C0Cu;
        // 0x132c10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132C14u;
        goto label_132c14;
    }
    ctx->pc = 0x132C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x132C14u);
        ctx->pc = 0x132C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132C0Cu;
        // 0x132c10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132C0Cu, 0x132C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132C14u;
label_132c14:
    // 0x132c14: 0x1000ff71  b           . + 4 + (-0x8F << 2)
label_132c18:
    if (ctx->pc == 0x132C18u) {
        ctx->pc = 0x132C1Cu;
        goto label_132c1c;
    }
    ctx->pc = 0x132C14u;
    {
        const bool branch_taken_0x132c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132c14) {
            ctx->pc = 0x1329DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1329dc;
        }
    }
    ctx->pc = 0x132C1Cu;
label_132c1c:
    // 0x132c1c: 0x0  nop
    ctx->pc = 0x132c1cu;
    // NOP
    ctx->pc = 0x132c20u;
}
