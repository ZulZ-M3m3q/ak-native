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

// Function: sub_00231938
// Address: 0x231938 - 0x231ba0
void sub_00231938_0x231938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231938_0x231938");
#endif

    switch (ctx->pc) {
        case 0x231938u: goto label_231938;
        case 0x23193cu: goto label_23193c;
        case 0x231940u: goto label_231940;
        case 0x231944u: goto label_231944;
        case 0x231948u: goto label_231948;
        case 0x23194cu: goto label_23194c;
        case 0x231950u: goto label_231950;
        case 0x231954u: goto label_231954;
        case 0x231958u: goto label_231958;
        case 0x23195cu: goto label_23195c;
        case 0x231960u: goto label_231960;
        case 0x231964u: goto label_231964;
        case 0x231968u: goto label_231968;
        case 0x23196cu: goto label_23196c;
        case 0x231970u: goto label_231970;
        case 0x231974u: goto label_231974;
        case 0x231978u: goto label_231978;
        case 0x23197cu: goto label_23197c;
        case 0x231980u: goto label_231980;
        case 0x231984u: goto label_231984;
        case 0x231988u: goto label_231988;
        case 0x23198cu: goto label_23198c;
        case 0x231990u: goto label_231990;
        case 0x231994u: goto label_231994;
        case 0x231998u: goto label_231998;
        case 0x23199cu: goto label_23199c;
        case 0x2319a0u: goto label_2319a0;
        case 0x2319a4u: goto label_2319a4;
        case 0x2319a8u: goto label_2319a8;
        case 0x2319acu: goto label_2319ac;
        case 0x2319b0u: goto label_2319b0;
        case 0x2319b4u: goto label_2319b4;
        case 0x2319b8u: goto label_2319b8;
        case 0x2319bcu: goto label_2319bc;
        case 0x2319c0u: goto label_2319c0;
        case 0x2319c4u: goto label_2319c4;
        case 0x2319c8u: goto label_2319c8;
        case 0x2319ccu: goto label_2319cc;
        case 0x2319d0u: goto label_2319d0;
        case 0x2319d4u: goto label_2319d4;
        case 0x2319d8u: goto label_2319d8;
        case 0x2319dcu: goto label_2319dc;
        case 0x2319e0u: goto label_2319e0;
        case 0x2319e4u: goto label_2319e4;
        case 0x2319e8u: goto label_2319e8;
        case 0x2319ecu: goto label_2319ec;
        case 0x2319f0u: goto label_2319f0;
        case 0x2319f4u: goto label_2319f4;
        case 0x2319f8u: goto label_2319f8;
        case 0x2319fcu: goto label_2319fc;
        case 0x231a00u: goto label_231a00;
        case 0x231a04u: goto label_231a04;
        case 0x231a08u: goto label_231a08;
        case 0x231a0cu: goto label_231a0c;
        case 0x231a10u: goto label_231a10;
        case 0x231a14u: goto label_231a14;
        case 0x231a18u: goto label_231a18;
        case 0x231a1cu: goto label_231a1c;
        case 0x231a20u: goto label_231a20;
        case 0x231a24u: goto label_231a24;
        case 0x231a28u: goto label_231a28;
        case 0x231a2cu: goto label_231a2c;
        case 0x231a30u: goto label_231a30;
        case 0x231a34u: goto label_231a34;
        case 0x231a38u: goto label_231a38;
        case 0x231a3cu: goto label_231a3c;
        case 0x231a40u: goto label_231a40;
        case 0x231a44u: goto label_231a44;
        case 0x231a48u: goto label_231a48;
        case 0x231a4cu: goto label_231a4c;
        case 0x231a50u: goto label_231a50;
        case 0x231a54u: goto label_231a54;
        case 0x231a58u: goto label_231a58;
        case 0x231a5cu: goto label_231a5c;
        case 0x231a60u: goto label_231a60;
        case 0x231a64u: goto label_231a64;
        case 0x231a68u: goto label_231a68;
        case 0x231a6cu: goto label_231a6c;
        case 0x231a70u: goto label_231a70;
        case 0x231a74u: goto label_231a74;
        case 0x231a78u: goto label_231a78;
        case 0x231a7cu: goto label_231a7c;
        case 0x231a80u: goto label_231a80;
        case 0x231a84u: goto label_231a84;
        case 0x231a88u: goto label_231a88;
        case 0x231a8cu: goto label_231a8c;
        case 0x231a90u: goto label_231a90;
        case 0x231a94u: goto label_231a94;
        case 0x231a98u: goto label_231a98;
        case 0x231a9cu: goto label_231a9c;
        case 0x231aa0u: goto label_231aa0;
        case 0x231aa4u: goto label_231aa4;
        case 0x231aa8u: goto label_231aa8;
        case 0x231aacu: goto label_231aac;
        case 0x231ab0u: goto label_231ab0;
        case 0x231ab4u: goto label_231ab4;
        case 0x231ab8u: goto label_231ab8;
        case 0x231abcu: goto label_231abc;
        case 0x231ac0u: goto label_231ac0;
        case 0x231ac4u: goto label_231ac4;
        case 0x231ac8u: goto label_231ac8;
        case 0x231accu: goto label_231acc;
        case 0x231ad0u: goto label_231ad0;
        case 0x231ad4u: goto label_231ad4;
        case 0x231ad8u: goto label_231ad8;
        case 0x231adcu: goto label_231adc;
        case 0x231ae0u: goto label_231ae0;
        case 0x231ae4u: goto label_231ae4;
        case 0x231ae8u: goto label_231ae8;
        case 0x231aecu: goto label_231aec;
        case 0x231af0u: goto label_231af0;
        case 0x231af4u: goto label_231af4;
        case 0x231af8u: goto label_231af8;
        case 0x231afcu: goto label_231afc;
        case 0x231b00u: goto label_231b00;
        case 0x231b04u: goto label_231b04;
        case 0x231b08u: goto label_231b08;
        case 0x231b0cu: goto label_231b0c;
        case 0x231b10u: goto label_231b10;
        case 0x231b14u: goto label_231b14;
        case 0x231b18u: goto label_231b18;
        case 0x231b1cu: goto label_231b1c;
        case 0x231b20u: goto label_231b20;
        case 0x231b24u: goto label_231b24;
        case 0x231b28u: goto label_231b28;
        case 0x231b2cu: goto label_231b2c;
        case 0x231b30u: goto label_231b30;
        case 0x231b34u: goto label_231b34;
        case 0x231b38u: goto label_231b38;
        case 0x231b3cu: goto label_231b3c;
        case 0x231b40u: goto label_231b40;
        case 0x231b44u: goto label_231b44;
        case 0x231b48u: goto label_231b48;
        case 0x231b4cu: goto label_231b4c;
        case 0x231b50u: goto label_231b50;
        case 0x231b54u: goto label_231b54;
        case 0x231b58u: goto label_231b58;
        case 0x231b5cu: goto label_231b5c;
        case 0x231b60u: goto label_231b60;
        case 0x231b64u: goto label_231b64;
        case 0x231b68u: goto label_231b68;
        case 0x231b6cu: goto label_231b6c;
        case 0x231b70u: goto label_231b70;
        case 0x231b74u: goto label_231b74;
        case 0x231b78u: goto label_231b78;
        case 0x231b7cu: goto label_231b7c;
        case 0x231b80u: goto label_231b80;
        case 0x231b84u: goto label_231b84;
        case 0x231b88u: goto label_231b88;
        case 0x231b8cu: goto label_231b8c;
        case 0x231b90u: goto label_231b90;
        case 0x231b94u: goto label_231b94;
        case 0x231b98u: goto label_231b98;
        case 0x231b9cu: goto label_231b9c;
        default: break;
    }

    ctx->pc = 0x231938u;

label_231938:
    // 0x231938: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_23193c:
    // 0x23193c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x23193cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_231940:
    // 0x231940: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x231940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_231944:
    // 0x231944: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x231944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_231948:
    // 0x231948: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x231948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_23194c:
    // 0x23194c: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x23194cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_231950:
    // 0x231950: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231954:
    // 0x231954: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x231954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_231958:
    // 0x231958: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x231958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_23195c:
    // 0x23195c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231960:
    if (ctx->pc == 0x231960u) {
        ctx->pc = 0x231960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23195Cu;
        // 0x231960: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231964u;
        goto label_231964;
    }
    ctx->pc = 0x23195Cu;
    {
        const bool branch_taken_0x23195c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23195Cu;
        // 0x231960: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23195c) {
            ctx->pc = 0x231974u;
            goto label_231974;
        }
    }
    ctx->pc = 0x231964u;
label_231964:
    // 0x231964: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231968:
    // 0x231968: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23196c:
    // 0x23196c: 0x1e0f809  jalr        $t7
label_231970:
    if (ctx->pc == 0x231970u) {
        ctx->pc = 0x231974u;
        goto label_231974;
    }
    ctx->pc = 0x23196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23196Cu, 0x231974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231974u;
label_231974:
    // 0x231974: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x231974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_231978:
    // 0x231978: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_23197c:
    // 0x23197c: 0xc08eed0  jal         func_23BB40
label_231980:
    if (ctx->pc == 0x231980u) {
        ctx->pc = 0x231980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23197Cu;
        // 0x231980: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231984u;
        goto label_231984;
    }
    ctx->pc = 0x23197Cu;
    SET_GPR_U32(ctx, 31, 0x231984u);
    ctx->pc = 0x231980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23197Cu;
    // 0x231980: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23197Cu, 0x231984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231984u;
label_231984:
    // 0x231984: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x231984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_231988:
    // 0x231988: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x231988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_23198c:
    // 0x23198c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231990:
    if (ctx->pc == 0x231990u) {
        ctx->pc = 0x231990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23198Cu;
        // 0x231990: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231994u;
        goto label_231994;
    }
    ctx->pc = 0x23198Cu;
    {
        const bool branch_taken_0x23198c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23198Cu;
        // 0x231990: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23198c) {
            ctx->pc = 0x2319A4u;
            goto label_2319a4;
        }
    }
    ctx->pc = 0x231994u;
label_231994:
    // 0x231994: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231998:
    // 0x231998: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23199c:
    // 0x23199c: 0x1e0f809  jalr        $t7
label_2319a0:
    if (ctx->pc == 0x2319A0u) {
        ctx->pc = 0x2319A4u;
        goto label_2319a4;
    }
    ctx->pc = 0x23199Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2319A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23199Cu, 0x2319A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2319A4u;
label_2319a4:
    // 0x2319a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2319a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2319a8:
    // 0x2319a8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2319a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2319ac:
    // 0x2319ac: 0xc08eed0  jal         func_23BB40
label_2319b0:
    if (ctx->pc == 0x2319B0u) {
        ctx->pc = 0x2319B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319ACu;
        // 0x2319b0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2319B4u;
        goto label_2319b4;
    }
    ctx->pc = 0x2319ACu;
    SET_GPR_U32(ctx, 31, 0x2319B4u);
    ctx->pc = 0x2319B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2319ACu;
    // 0x2319b0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2319ACu, 0x2319B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2319B4u;
label_2319b4:
    // 0x2319b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2319b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2319b8:
    // 0x2319b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2319b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2319bc:
    // 0x2319bc: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x2319bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_2319c0:
    // 0x2319c0: 0x40f809  jalr        $v0
label_2319c4:
    if (ctx->pc == 0x2319C4u) {
        ctx->pc = 0x2319C8u;
        goto label_2319c8;
    }
    ctx->pc = 0x2319C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2319C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2319C0u, 0x2319C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2319C8u;
label_2319c8:
    // 0x2319c8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x2319c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2319cc:
    // 0x2319cc: 0x144f004c  bne         $v0, $t7, . + 4 + (0x4C << 2)
label_2319d0:
    if (ctx->pc == 0x2319D0u) {
        ctx->pc = 0x2319D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319CCu;
        // 0x2319d0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2319D4u;
        goto label_2319d4;
    }
    ctx->pc = 0x2319CCu;
    {
        const bool branch_taken_0x2319cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x2319D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319CCu;
        // 0x2319d0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2319cc) {
            ctx->pc = 0x231B00u;
            goto label_231b00;
        }
    }
    ctx->pc = 0x2319D4u;
label_2319d4:
    // 0x2319d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2319d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2319d8:
    // 0x2319d8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2319d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2319dc:
    // 0x2319dc: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2319dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2319e0:
    // 0x2319e0: 0x40f809  jalr        $v0
label_2319e4:
    if (ctx->pc == 0x2319E4u) {
        ctx->pc = 0x2319E8u;
        goto label_2319e8;
    }
    ctx->pc = 0x2319E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2319E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2319E0u, 0x2319E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2319E8u;
label_2319e8:
    // 0x2319e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2319e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2319ec:
    // 0x2319ec: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_2319f0:
    if (ctx->pc == 0x2319F0u) {
        ctx->pc = 0x2319F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319ECu;
        // 0x2319f0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2319F4u;
        goto label_2319f4;
    }
    ctx->pc = 0x2319ECu;
    {
        const bool branch_taken_0x2319ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2319F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319ECu;
        // 0x2319f0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2319ec) {
            ctx->pc = 0x231A38u;
            goto label_231a38;
        }
    }
    ctx->pc = 0x2319F4u;
label_2319f4:
    // 0x2319f4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2319f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2319f8:
    // 0x2319f8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x2319f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_2319fc:
    // 0x2319fc: 0x1e0f809  jalr        $t7
label_231a00:
    if (ctx->pc == 0x231A00u) {
        ctx->pc = 0x231A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319FCu;
        // 0x231a00: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A04u;
        goto label_231a04;
    }
    ctx->pc = 0x2319FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231A04u);
        ctx->pc = 0x231A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2319FCu;
        // 0x231a00: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2319FCu, 0x231A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A04u;
label_231a04:
    // 0x231a04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x231a04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_231a08:
    // 0x231a08: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x231a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231a0c:
    // 0x231a0c: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x231a0cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_231a10:
    // 0x231a10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231a14:
    // 0x231a14: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x231a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_231a18:
    // 0x231a18: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x231a18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_231a1c:
    // 0x231a1c: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x231a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_231a20:
    // 0x231a20: 0xc05bacc  jal         func_16EB30
label_231a24:
    if (ctx->pc == 0x231A24u) {
        ctx->pc = 0x231A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A20u;
        // 0x231a24: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A28u;
        goto label_231a28;
    }
    ctx->pc = 0x231A20u;
    SET_GPR_U32(ctx, 31, 0x231A28u);
    ctx->pc = 0x231A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A20u;
    // 0x231a24: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB30u, 0x231A20u, 0x231A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A28u;
label_231a28:
    // 0x231a28: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231a2c:
    // 0x231a2c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x231a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_231a30:
    // 0x231a30: 0xc089f48  jal         func_227D20
label_231a34:
    if (ctx->pc == 0x231A34u) {
        ctx->pc = 0x231A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A30u;
        // 0x231a34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A38u;
        goto label_231a38;
    }
    ctx->pc = 0x231A30u;
    SET_GPR_U32(ctx, 31, 0x231A38u);
    ctx->pc = 0x231A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A30u;
    // 0x231a34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x231A30u, 0x231A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A38u;
label_231a38:
    // 0x231a38: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231a3c:
    // 0x231a3c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_231a40:
    if (ctx->pc == 0x231A40u) {
        ctx->pc = 0x231A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A3Cu;
        // 0x231a40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A44u;
        goto label_231a44;
    }
    ctx->pc = 0x231A3Cu;
    {
        const bool branch_taken_0x231a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231a3c) {
            ctx->pc = 0x231A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231A3Cu;
            // 0x231a40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231A94u;
            goto label_231a94;
        }
    }
    ctx->pc = 0x231A44u;
label_231a44:
    // 0x231a44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231a48:
    // 0x231a48: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231a4c:
    // 0x231a4c: 0x1e0f809  jalr        $t7
label_231a50:
    if (ctx->pc == 0x231A50u) {
        ctx->pc = 0x231A54u;
        goto label_231a54;
    }
    ctx->pc = 0x231A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231A54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A4Cu, 0x231A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A54u;
label_231a54:
    // 0x231a54: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231a58:
    // 0x231a58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231a5c:
    // 0x231a5c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231a60:
    // 0x231a60: 0x40f809  jalr        $v0
label_231a64:
    if (ctx->pc == 0x231A64u) {
        ctx->pc = 0x231A68u;
        goto label_231a68;
    }
    ctx->pc = 0x231A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231A68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A60u, 0x231A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A68u;
label_231a68:
    // 0x231a68: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231a6c:
    if (ctx->pc == 0x231A6Cu) {
        ctx->pc = 0x231A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A68u;
        // 0x231a6c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A70u;
        goto label_231a70;
    }
    ctx->pc = 0x231A68u;
    {
        const bool branch_taken_0x231a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231a68) {
            ctx->pc = 0x231A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231A68u;
            // 0x231a6c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231A90u;
            goto label_231a90;
        }
    }
    ctx->pc = 0x231A70u;
label_231a70:
    // 0x231a70: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231a74:
    // 0x231a74: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231a78:
    if (ctx->pc == 0x231A78u) {
        ctx->pc = 0x231A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A74u;
        // 0x231a78: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A7Cu;
        goto label_231a7c;
    }
    ctx->pc = 0x231A74u;
    {
        const bool branch_taken_0x231a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231a74) {
            ctx->pc = 0x231A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231A74u;
            // 0x231a78: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231A90u;
            goto label_231a90;
        }
    }
    ctx->pc = 0x231A7Cu;
label_231a7c:
    // 0x231a7c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231a80:
    // 0x231a80: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231a84:
    // 0x231a84: 0x1e0f809  jalr        $t7
label_231a88:
    if (ctx->pc == 0x231A88u) {
        ctx->pc = 0x231A8Cu;
        goto label_231a8c;
    }
    ctx->pc = 0x231A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231A8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A84u, 0x231A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231A8Cu;
label_231a8c:
    // 0x231a8c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x231a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_231a90:
    // 0x231a90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231a94:
    // 0x231a94: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_231a98:
    if (ctx->pc == 0x231A98u) {
        ctx->pc = 0x231A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A94u;
        // 0x231a98: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231A9Cu;
        goto label_231a9c;
    }
    ctx->pc = 0x231A94u;
    {
        const bool branch_taken_0x231a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A94u;
        // 0x231a98: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a94) {
            ctx->pc = 0x231AECu;
            goto label_231aec;
        }
    }
    ctx->pc = 0x231A9Cu;
label_231a9c:
    // 0x231a9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231aa0:
    // 0x231aa0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231aa4:
    // 0x231aa4: 0x1e0f809  jalr        $t7
label_231aa8:
    if (ctx->pc == 0x231AA8u) {
        ctx->pc = 0x231AACu;
        goto label_231aac;
    }
    ctx->pc = 0x231AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231AACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231AA4u, 0x231AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231AACu;
label_231aac:
    // 0x231aac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231ab0:
    // 0x231ab0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231ab4:
    // 0x231ab4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231ab8:
    // 0x231ab8: 0x40f809  jalr        $v0
label_231abc:
    if (ctx->pc == 0x231ABCu) {
        ctx->pc = 0x231AC0u;
        goto label_231ac0;
    }
    ctx->pc = 0x231AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231AC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231AB8u, 0x231AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231AC0u;
label_231ac0:
    // 0x231ac0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231ac4:
    if (ctx->pc == 0x231AC4u) {
        ctx->pc = 0x231AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AC0u;
        // 0x231ac4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231AC8u;
        goto label_231ac8;
    }
    ctx->pc = 0x231AC0u;
    {
        const bool branch_taken_0x231ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231ac0) {
            ctx->pc = 0x231AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231AC0u;
            // 0x231ac4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231AE8u;
            goto label_231ae8;
        }
    }
    ctx->pc = 0x231AC8u;
label_231ac8:
    // 0x231ac8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231acc:
    // 0x231acc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231ad0:
    if (ctx->pc == 0x231AD0u) {
        ctx->pc = 0x231AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231ACCu;
        // 0x231ad0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231AD4u;
        goto label_231ad4;
    }
    ctx->pc = 0x231ACCu;
    {
        const bool branch_taken_0x231acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231acc) {
            ctx->pc = 0x231AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231ACCu;
            // 0x231ad0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231AE8u;
            goto label_231ae8;
        }
    }
    ctx->pc = 0x231AD4u;
label_231ad4:
    // 0x231ad4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231ad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231ad8:
    // 0x231ad8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231adc:
    // 0x231adc: 0x1e0f809  jalr        $t7
label_231ae0:
    if (ctx->pc == 0x231AE0u) {
        ctx->pc = 0x231AE4u;
        goto label_231ae4;
    }
    ctx->pc = 0x231ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231AE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231ADCu, 0x231AE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231AE4u;
label_231ae4:
    // 0x231ae4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x231ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231ae8:
    // 0x231ae8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x231ae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_231aec:
    // 0x231aec: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x231aecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_231af0:
    // 0x231af0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x231af0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_231af4:
    // 0x231af4: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x231af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_231af8:
    // 0x231af8: 0x3e00008  jr          $ra
label_231afc:
    if (ctx->pc == 0x231AFCu) {
        ctx->pc = 0x231AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AF8u;
        // 0x231afc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B00u;
        goto label_231b00;
    }
    ctx->pc = 0x231AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231AF8u;
        // 0x231afc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231B00u;
label_231b00:
    // 0x231b00: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x231b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_231b04:
    // 0x231b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231b08:
    // 0x231b08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x231b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_231b0c:
    // 0x231b0c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231b10:
    // 0x231b10: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x231b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_231b14:
    // 0x231b14: 0x1e0f809  jalr        $t7
label_231b18:
    if (ctx->pc == 0x231B18u) {
        ctx->pc = 0x231B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B14u;
        // 0x231b18: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B1Cu;
        goto label_231b1c;
    }
    ctx->pc = 0x231B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231B1Cu);
        ctx->pc = 0x231B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B14u;
        // 0x231b18: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B14u, 0x231B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B1Cu;
label_231b1c:
    // 0x231b1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x231b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231b20:
    // 0x231b20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x231b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231b24:
    // 0x231b24: 0xc08d5c4  jal         func_235710
label_231b28:
    if (ctx->pc == 0x231B28u) {
        ctx->pc = 0x231B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B24u;
        // 0x231b28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B2Cu;
        goto label_231b2c;
    }
    ctx->pc = 0x231B24u;
    SET_GPR_U32(ctx, 31, 0x231B2Cu);
    ctx->pc = 0x231B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B24u;
    // 0x231b28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x231B24u, 0x231B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B2Cu;
label_231b2c:
    // 0x231b2c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231b30:
    // 0x231b30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231b34:
    // 0x231b34: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x231b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_231b38:
    // 0x231b38: 0x40f809  jalr        $v0
label_231b3c:
    if (ctx->pc == 0x231B3Cu) {
        ctx->pc = 0x231B40u;
        goto label_231b40;
    }
    ctx->pc = 0x231B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231B40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B38u, 0x231B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B40u;
label_231b40:
    // 0x231b40: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231b44:
    // 0x231b44: 0x1080ffa9  beqz        $a0, . + 4 + (-0x57 << 2)
label_231b48:
    if (ctx->pc == 0x231B48u) {
        ctx->pc = 0x231B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B44u;
        // 0x231b48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B4Cu;
        goto label_231b4c;
    }
    ctx->pc = 0x231B44u;
    {
        const bool branch_taken_0x231b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B44u;
        // 0x231b48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b44) {
            ctx->pc = 0x2319ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2319ec;
        }
    }
    ctx->pc = 0x231B4Cu;
label_231b4c:
    // 0x231b4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231b50:
    // 0x231b50: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231b54:
    // 0x231b54: 0x1e0f809  jalr        $t7
label_231b58:
    if (ctx->pc == 0x231B58u) {
        ctx->pc = 0x231B5Cu;
        goto label_231b5c;
    }
    ctx->pc = 0x231B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231B5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B54u, 0x231B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B5Cu;
label_231b5c:
    // 0x231b5c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231b60:
    // 0x231b60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231b64:
    // 0x231b64: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_231b68:
    // 0x231b68: 0x40f809  jalr        $v0
label_231b6c:
    if (ctx->pc == 0x231B6Cu) {
        ctx->pc = 0x231B70u;
        goto label_231b70;
    }
    ctx->pc = 0x231B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231B70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B68u, 0x231B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B70u;
label_231b70:
    // 0x231b70: 0x5440ff9e  bnel        $v0, $zero, . + 4 + (-0x62 << 2)
label_231b74:
    if (ctx->pc == 0x231B74u) {
        ctx->pc = 0x231B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B70u;
        // 0x231b74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B78u;
        goto label_231b78;
    }
    ctx->pc = 0x231B70u;
    {
        const bool branch_taken_0x231b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231b70) {
            ctx->pc = 0x231B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231B70u;
            // 0x231b74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2319ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2319ec;
        }
    }
    ctx->pc = 0x231B78u;
label_231b78:
    // 0x231b78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231b7c:
    // 0x231b7c: 0x5080ff9b  beql        $a0, $zero, . + 4 + (-0x65 << 2)
label_231b80:
    if (ctx->pc == 0x231B80u) {
        ctx->pc = 0x231B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B7Cu;
        // 0x231b80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B84u;
        goto label_231b84;
    }
    ctx->pc = 0x231B7Cu;
    {
        const bool branch_taken_0x231b7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231b7c) {
            ctx->pc = 0x231B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231B7Cu;
            // 0x231b80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2319ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2319ec;
        }
    }
    ctx->pc = 0x231B84u;
label_231b84:
    // 0x231b84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231b84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231b88:
    // 0x231b88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231b8c:
    // 0x231b8c: 0x1e0f809  jalr        $t7
label_231b90:
    if (ctx->pc == 0x231B90u) {
        ctx->pc = 0x231B94u;
        goto label_231b94;
    }
    ctx->pc = 0x231B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231B94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B8Cu, 0x231B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B94u;
label_231b94:
    // 0x231b94: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_231b98:
    if (ctx->pc == 0x231B98u) {
        ctx->pc = 0x231B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B94u;
        // 0x231b98: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B9Cu;
        goto label_231b9c;
    }
    ctx->pc = 0x231B94u;
    {
        const bool branch_taken_0x231b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B94u;
        // 0x231b98: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b94) {
            ctx->pc = 0x2319ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2319ec;
        }
    }
    ctx->pc = 0x231B9Cu;
label_231b9c:
    // 0x231b9c: 0x0  nop
    ctx->pc = 0x231b9cu;
    // NOP
    ctx->pc = 0x231ba0u;
}
