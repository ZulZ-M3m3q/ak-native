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

// Function: sub_001319A8
// Address: 0x1319a8 - 0x131bc0
void sub_001319A8_0x1319a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001319A8_0x1319a8");
#endif

    switch (ctx->pc) {
        case 0x1319a8u: goto label_1319a8;
        case 0x1319acu: goto label_1319ac;
        case 0x1319b0u: goto label_1319b0;
        case 0x1319b4u: goto label_1319b4;
        case 0x1319b8u: goto label_1319b8;
        case 0x1319bcu: goto label_1319bc;
        case 0x1319c0u: goto label_1319c0;
        case 0x1319c4u: goto label_1319c4;
        case 0x1319c8u: goto label_1319c8;
        case 0x1319ccu: goto label_1319cc;
        case 0x1319d0u: goto label_1319d0;
        case 0x1319d4u: goto label_1319d4;
        case 0x1319d8u: goto label_1319d8;
        case 0x1319dcu: goto label_1319dc;
        case 0x1319e0u: goto label_1319e0;
        case 0x1319e4u: goto label_1319e4;
        case 0x1319e8u: goto label_1319e8;
        case 0x1319ecu: goto label_1319ec;
        case 0x1319f0u: goto label_1319f0;
        case 0x1319f4u: goto label_1319f4;
        case 0x1319f8u: goto label_1319f8;
        case 0x1319fcu: goto label_1319fc;
        case 0x131a00u: goto label_131a00;
        case 0x131a04u: goto label_131a04;
        case 0x131a08u: goto label_131a08;
        case 0x131a0cu: goto label_131a0c;
        case 0x131a10u: goto label_131a10;
        case 0x131a14u: goto label_131a14;
        case 0x131a18u: goto label_131a18;
        case 0x131a1cu: goto label_131a1c;
        case 0x131a20u: goto label_131a20;
        case 0x131a24u: goto label_131a24;
        case 0x131a28u: goto label_131a28;
        case 0x131a2cu: goto label_131a2c;
        case 0x131a30u: goto label_131a30;
        case 0x131a34u: goto label_131a34;
        case 0x131a38u: goto label_131a38;
        case 0x131a3cu: goto label_131a3c;
        case 0x131a40u: goto label_131a40;
        case 0x131a44u: goto label_131a44;
        case 0x131a48u: goto label_131a48;
        case 0x131a4cu: goto label_131a4c;
        case 0x131a50u: goto label_131a50;
        case 0x131a54u: goto label_131a54;
        case 0x131a58u: goto label_131a58;
        case 0x131a5cu: goto label_131a5c;
        case 0x131a60u: goto label_131a60;
        case 0x131a64u: goto label_131a64;
        case 0x131a68u: goto label_131a68;
        case 0x131a6cu: goto label_131a6c;
        case 0x131a70u: goto label_131a70;
        case 0x131a74u: goto label_131a74;
        case 0x131a78u: goto label_131a78;
        case 0x131a7cu: goto label_131a7c;
        case 0x131a80u: goto label_131a80;
        case 0x131a84u: goto label_131a84;
        case 0x131a88u: goto label_131a88;
        case 0x131a8cu: goto label_131a8c;
        case 0x131a90u: goto label_131a90;
        case 0x131a94u: goto label_131a94;
        case 0x131a98u: goto label_131a98;
        case 0x131a9cu: goto label_131a9c;
        case 0x131aa0u: goto label_131aa0;
        case 0x131aa4u: goto label_131aa4;
        case 0x131aa8u: goto label_131aa8;
        case 0x131aacu: goto label_131aac;
        case 0x131ab0u: goto label_131ab0;
        case 0x131ab4u: goto label_131ab4;
        case 0x131ab8u: goto label_131ab8;
        case 0x131abcu: goto label_131abc;
        case 0x131ac0u: goto label_131ac0;
        case 0x131ac4u: goto label_131ac4;
        case 0x131ac8u: goto label_131ac8;
        case 0x131accu: goto label_131acc;
        case 0x131ad0u: goto label_131ad0;
        case 0x131ad4u: goto label_131ad4;
        case 0x131ad8u: goto label_131ad8;
        case 0x131adcu: goto label_131adc;
        case 0x131ae0u: goto label_131ae0;
        case 0x131ae4u: goto label_131ae4;
        case 0x131ae8u: goto label_131ae8;
        case 0x131aecu: goto label_131aec;
        case 0x131af0u: goto label_131af0;
        case 0x131af4u: goto label_131af4;
        case 0x131af8u: goto label_131af8;
        case 0x131afcu: goto label_131afc;
        case 0x131b00u: goto label_131b00;
        case 0x131b04u: goto label_131b04;
        case 0x131b08u: goto label_131b08;
        case 0x131b0cu: goto label_131b0c;
        case 0x131b10u: goto label_131b10;
        case 0x131b14u: goto label_131b14;
        case 0x131b18u: goto label_131b18;
        case 0x131b1cu: goto label_131b1c;
        case 0x131b20u: goto label_131b20;
        case 0x131b24u: goto label_131b24;
        case 0x131b28u: goto label_131b28;
        case 0x131b2cu: goto label_131b2c;
        case 0x131b30u: goto label_131b30;
        case 0x131b34u: goto label_131b34;
        case 0x131b38u: goto label_131b38;
        case 0x131b3cu: goto label_131b3c;
        case 0x131b40u: goto label_131b40;
        case 0x131b44u: goto label_131b44;
        case 0x131b48u: goto label_131b48;
        case 0x131b4cu: goto label_131b4c;
        case 0x131b50u: goto label_131b50;
        case 0x131b54u: goto label_131b54;
        case 0x131b58u: goto label_131b58;
        case 0x131b5cu: goto label_131b5c;
        case 0x131b60u: goto label_131b60;
        case 0x131b64u: goto label_131b64;
        case 0x131b68u: goto label_131b68;
        case 0x131b6cu: goto label_131b6c;
        case 0x131b70u: goto label_131b70;
        case 0x131b74u: goto label_131b74;
        case 0x131b78u: goto label_131b78;
        case 0x131b7cu: goto label_131b7c;
        case 0x131b80u: goto label_131b80;
        case 0x131b84u: goto label_131b84;
        case 0x131b88u: goto label_131b88;
        case 0x131b8cu: goto label_131b8c;
        case 0x131b90u: goto label_131b90;
        case 0x131b94u: goto label_131b94;
        case 0x131b98u: goto label_131b98;
        case 0x131b9cu: goto label_131b9c;
        case 0x131ba0u: goto label_131ba0;
        case 0x131ba4u: goto label_131ba4;
        case 0x131ba8u: goto label_131ba8;
        case 0x131bacu: goto label_131bac;
        case 0x131bb0u: goto label_131bb0;
        case 0x131bb4u: goto label_131bb4;
        case 0x131bb8u: goto label_131bb8;
        case 0x131bbcu: goto label_131bbc;
        default: break;
    }

    ctx->pc = 0x1319a8u;

label_1319a8:
    // 0x1319a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1319a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1319ac:
    // 0x1319ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1319acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1319b0:
    // 0x1319b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1319b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1319b4:
    // 0x1319b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1319b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1319b8:
    // 0x1319b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1319b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1319bc:
    // 0x1319bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1319bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1319c0:
    // 0x1319c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1319c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1319c4:
    // 0x1319c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1319c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1319c8:
    // 0x1319c8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1319c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1319cc:
    // 0x1319cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1319ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1319d0:
    // 0x1319d0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1319d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1319d4:
    // 0x1319d4: 0xc04e254  jal         func_138950
label_1319d8:
    if (ctx->pc == 0x1319D8u) {
        ctx->pc = 0x1319D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319D4u;
        // 0x1319d8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1319DCu;
        goto label_1319dc;
    }
    ctx->pc = 0x1319D4u;
    SET_GPR_U32(ctx, 31, 0x1319DCu);
    ctx->pc = 0x1319D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319D4u;
    // 0x1319d8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1319D4u, 0x1319DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319DCu;
label_1319dc:
    // 0x1319dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1319dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1319e0:
    // 0x1319e0: 0xc04e37c  jal         func_138DF0
label_1319e4:
    if (ctx->pc == 0x1319E4u) {
        ctx->pc = 0x1319E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319E0u;
        // 0x1319e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1319E8u;
        goto label_1319e8;
    }
    ctx->pc = 0x1319E0u;
    SET_GPR_U32(ctx, 31, 0x1319E8u);
    ctx->pc = 0x1319E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1319E0u;
    // 0x1319e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1319E0u, 0x1319E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1319E8u;
label_1319e8:
    // 0x1319e8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1319e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1319ec:
    // 0x1319ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1319ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1319f0:
    // 0x1319f0: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1319f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1319f4:
    // 0x1319f4: 0x40f809  jalr        $v0
label_1319f8:
    if (ctx->pc == 0x1319F8u) {
        ctx->pc = 0x1319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319F4u;
        // 0x1319f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1319FCu;
        goto label_1319fc;
    }
    ctx->pc = 0x1319F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1319FCu);
        ctx->pc = 0x1319F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319F4u;
        // 0x1319f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1319F4u, 0x1319FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1319FCu;
label_1319fc:
    // 0x1319fc: 0x16200048  bnez        $s1, . + 4 + (0x48 << 2)
label_131a00:
    if (ctx->pc == 0x131A00u) {
        ctx->pc = 0x131A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319FCu;
        // 0x131a00: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A04u;
        goto label_131a04;
    }
    ctx->pc = 0x1319FCu;
    {
        const bool branch_taken_0x1319fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x131A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1319FCu;
        // 0x131a00: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1319fc) {
            ctx->pc = 0x131B20u;
            goto label_131b20;
        }
    }
    ctx->pc = 0x131A04u;
label_131a04:
    // 0x131a04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_131a08:
    // 0x131a08: 0xc04e2e0  jal         func_138B80
label_131a0c:
    if (ctx->pc == 0x131A0Cu) {
        ctx->pc = 0x131A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A08u;
        // 0x131a0c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A10u;
        goto label_131a10;
    }
    ctx->pc = 0x131A08u;
    SET_GPR_U32(ctx, 31, 0x131A10u);
    ctx->pc = 0x131A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A08u;
    // 0x131a0c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x131A08u, 0x131A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A10u;
label_131a10:
    // 0x131a10: 0x924f0015  lbu         $t7, 0x15($s2)
    ctx->pc = 0x131a10u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
label_131a14:
    // 0x131a14: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_131a18:
    if (ctx->pc == 0x131A18u) {
        ctx->pc = 0x131A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A14u;
        // 0x131a18: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A1Cu;
        goto label_131a1c;
    }
    ctx->pc = 0x131A14u;
    {
        const bool branch_taken_0x131a14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x131A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A14u;
        // 0x131a18: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131a14) {
            ctx->pc = 0x131A28u;
            goto label_131a28;
        }
    }
    ctx->pc = 0x131A1Cu;
label_131a1c:
    // 0x131a1c: 0x924f0016  lbu         $t7, 0x16($s2)
    ctx->pc = 0x131a1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
label_131a20:
    // 0x131a20: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_131a24:
    if (ctx->pc == 0x131A24u) {
        ctx->pc = 0x131A28u;
        goto label_131a28;
    }
    ctx->pc = 0x131A20u;
    {
        const bool branch_taken_0x131a20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x131a20) {
            ctx->pc = 0x131A2Cu;
            goto label_131a2c;
        }
    }
    ctx->pc = 0x131A28u;
label_131a28:
    // 0x131a28: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x131a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_131a2c:
    // 0x131a2c: 0xc04e254  jal         func_138950
label_131a30:
    if (ctx->pc == 0x131A30u) {
        ctx->pc = 0x131A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A2Cu;
        // 0x131a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A34u;
        goto label_131a34;
    }
    ctx->pc = 0x131A2Cu;
    SET_GPR_U32(ctx, 31, 0x131A34u);
    ctx->pc = 0x131A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A2Cu;
    // 0x131a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131A2Cu, 0x131A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A34u;
label_131a34:
    // 0x131a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131a38:
    // 0x131a38: 0xc04e37c  jal         func_138DF0
label_131a3c:
    if (ctx->pc == 0x131A3Cu) {
        ctx->pc = 0x131A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A38u;
        // 0x131a3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A40u;
        goto label_131a40;
    }
    ctx->pc = 0x131A38u;
    SET_GPR_U32(ctx, 31, 0x131A40u);
    ctx->pc = 0x131A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A38u;
    // 0x131a3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x131A38u, 0x131A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A40u;
label_131a40:
    // 0x131a40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x131a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131a44:
    // 0x131a44: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x131a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131a48:
    // 0x131a48: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x131a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_131a4c:
    // 0x131a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131a50:
    // 0x131a50: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x131a50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_131a54:
    // 0x131a54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x131a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_131a58:
    // 0x131a58: 0x1c0f809  jalr        $t6
label_131a5c:
    if (ctx->pc == 0x131A5Cu) {
        ctx->pc = 0x131A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A58u;
        // 0x131a5c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A60u;
        goto label_131a60;
    }
    ctx->pc = 0x131A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x131A60u);
        ctx->pc = 0x131A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A58u;
        // 0x131a5c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131A58u, 0x131A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131A60u;
label_131a60:
    // 0x131a60: 0x924f0015  lbu         $t7, 0x15($s2)
    ctx->pc = 0x131a60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
label_131a64:
    // 0x131a64: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
label_131a68:
    if (ctx->pc == 0x131A68u) {
        ctx->pc = 0x131A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A64u;
        // 0x131a68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A6Cu;
        goto label_131a6c;
    }
    ctx->pc = 0x131A64u;
    {
        const bool branch_taken_0x131a64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A64u;
        // 0x131a68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131a64) {
            ctx->pc = 0x131B54u;
            goto label_131b54;
        }
    }
    ctx->pc = 0x131A6Cu;
label_131a6c:
    // 0x131a6c: 0xc04e254  jal         func_138950
label_131a70:
    if (ctx->pc == 0x131A70u) {
        ctx->pc = 0x131A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A6Cu;
        // 0x131a70: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A74u;
        goto label_131a74;
    }
    ctx->pc = 0x131A6Cu;
    SET_GPR_U32(ctx, 31, 0x131A74u);
    ctx->pc = 0x131A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A6Cu;
    // 0x131a70: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131A6Cu, 0x131A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A74u;
label_131a74:
    // 0x131a74: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x131a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131a78:
    // 0x131a78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x131a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131a7c:
    // 0x131a7c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x131a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131a80:
    // 0x131a80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131a84:
    // 0x131a84: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x131a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_131a88:
    // 0x131a88: 0x8f888950  lw          $t0, -0x76B0($gp)
    ctx->pc = 0x131a88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_131a8c:
    // 0x131a8c: 0xd53021  addu        $a2, $a2, $s5
    ctx->pc = 0x131a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
label_131a90:
    // 0x131a90: 0x1c0f809  jalr        $t6
label_131a94:
    if (ctx->pc == 0x131A94u) {
        ctx->pc = 0x131A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A90u;
        // 0x131a94: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131A98u;
        goto label_131a98;
    }
    ctx->pc = 0x131A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x131A98u);
        ctx->pc = 0x131A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A90u;
        // 0x131a94: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131A90u, 0x131A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131A98u;
label_131a98:
    // 0x131a98: 0xc04e254  jal         func_138950
label_131a9c:
    if (ctx->pc == 0x131A9Cu) {
        ctx->pc = 0x131A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A98u;
        // 0x131a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131AA0u;
        goto label_131aa0;
    }
    ctx->pc = 0x131A98u;
    SET_GPR_U32(ctx, 31, 0x131AA0u);
    ctx->pc = 0x131A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131A98u;
    // 0x131a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131A98u, 0x131AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131AA0u;
label_131aa0:
    // 0x131aa0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x131aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131aa4:
    // 0x131aa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131aa8:
    // 0x131aa8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x131aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_131aac:
    // 0x131aac: 0x40f809  jalr        $v0
label_131ab0:
    if (ctx->pc == 0x131AB0u) {
        ctx->pc = 0x131AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AACu;
        // 0x131ab0: 0x8f858950  lw          $a1, -0x76B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936912)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131AB4u;
        goto label_131ab4;
    }
    ctx->pc = 0x131AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131AB4u);
        ctx->pc = 0x131AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AACu;
        // 0x131ab0: 0x8f858950  lw          $a1, -0x76B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936912)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131AACu, 0x131AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131AB4u;
label_131ab4:
    // 0x131ab4: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x131ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_131ab8:
    // 0x131ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_131abc:
    // 0x131abc: 0xc04e254  jal         func_138950
label_131ac0:
    if (ctx->pc == 0x131AC0u) {
        ctx->pc = 0x131AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131ABCu;
        // 0x131ac0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131AC4u;
        goto label_131ac4;
    }
    ctx->pc = 0x131ABCu;
    SET_GPR_U32(ctx, 31, 0x131AC4u);
    ctx->pc = 0x131AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131ABCu;
    // 0x131ac0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131ABCu, 0x131AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131AC4u;
label_131ac4:
    // 0x131ac4: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x131ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131ac8:
    // 0x131ac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x131ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131acc:
    // 0x131acc: 0x924f0014  lbu         $t7, 0x14($s2)
    ctx->pc = 0x131accu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
label_131ad0:
    // 0x131ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131ad4:
    // 0x131ad4: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x131ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_131ad8:
    // 0x131ad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131adc:
    // 0x131adc: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x131adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131ae0:
    // 0x131ae0: 0x22f380a  movz        $a3, $s1, $t7
    ctx->pc = 0x131ae0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 17));
label_131ae4:
    // 0x131ae4: 0x1a0f809  jalr        $t5
label_131ae8:
    if (ctx->pc == 0x131AE8u) {
        ctx->pc = 0x131AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AE4u;
        // 0x131ae8: 0x8f888960  lw          $t0, -0x76A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936928)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131AECu;
        goto label_131aec;
    }
    ctx->pc = 0x131AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x131AECu);
        ctx->pc = 0x131AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AE4u;
        // 0x131ae8: 0x8f888960  lw          $t0, -0x76A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936928)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131AE4u, 0x131AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131AECu;
label_131aec:
    // 0x131aec: 0xc04e254  jal         func_138950
label_131af0:
    if (ctx->pc == 0x131AF0u) {
        ctx->pc = 0x131AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131AECu;
        // 0x131af0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131AF4u;
        goto label_131af4;
    }
    ctx->pc = 0x131AECu;
    SET_GPR_U32(ctx, 31, 0x131AF4u);
    ctx->pc = 0x131AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131AECu;
    // 0x131af0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131AECu, 0x131AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131AF4u;
label_131af4:
    // 0x131af4: 0x924e0014  lbu         $t6, 0x14($s2)
    ctx->pc = 0x131af4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
label_131af8:
    // 0x131af8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131afc:
    // 0x131afc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x131afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131b00:
    // 0x131b00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131b04:
    // 0x131b04: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x131b04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131b08:
    // 0x131b08: 0xe880a  movz        $s1, $zero, $t6
    ctx->pc = 0x131b08u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_131b0c:
    // 0x131b0c: 0x8ded0014  lw          $t5, 0x14($t7)
    ctx->pc = 0x131b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_131b10:
    // 0x131b10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x131b10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_131b14:
    // 0x131b14: 0x8f888964  lw          $t0, -0x769C($gp)
    ctx->pc = 0x131b14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936932)));
label_131b18:
    // 0x131b18: 0x1a0f809  jalr        $t5
label_131b1c:
    if (ctx->pc == 0x131B1Cu) {
        ctx->pc = 0x131B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B18u;
        // 0x131b1c: 0xd53021  addu        $a2, $a2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B20u;
        goto label_131b20;
    }
    ctx->pc = 0x131B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x131B20u);
        ctx->pc = 0x131B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B18u;
        // 0x131b1c: 0xd53021  addu        $a2, $a2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131B18u, 0x131B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131B20u;
label_131b20:
    // 0x131b20: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x131b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131b24:
    // 0x131b24: 0x157040  sll         $t6, $s5, 1
    ctx->pc = 0x131b24u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
label_131b28:
    // 0x131b28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131b28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131b2c:
    // 0x131b2c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x131b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_131b30:
    // 0x131b30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131b30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_131b34:
    // 0x131b34: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x131b34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_131b38:
    // 0x131b38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x131b38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_131b3c:
    // 0x131b3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x131b3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_131b40:
    // 0x131b40: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x131b40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_131b44:
    // 0x131b44: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x131b44u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_131b48:
    // 0x131b48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x131b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_131b4c:
    // 0x131b4c: 0x3e00008  jr          $ra
label_131b50:
    if (ctx->pc == 0x131B50u) {
        ctx->pc = 0x131B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B4Cu;
        // 0x131b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B54u;
        goto label_131b54;
    }
    ctx->pc = 0x131B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B4Cu;
        // 0x131b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131B54u;
label_131b54:
    // 0x131b54: 0x924f0016  lbu         $t7, 0x16($s2)
    ctx->pc = 0x131b54u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
label_131b58:
    // 0x131b58: 0x51e0fff2  beql        $t7, $zero, . + 4 + (-0xE << 2)
label_131b5c:
    if (ctx->pc == 0x131B5Cu) {
        ctx->pc = 0x131B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B58u;
        // 0x131b5c: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B60u;
        goto label_131b60;
    }
    ctx->pc = 0x131B58u;
    {
        const bool branch_taken_0x131b58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b58) {
            ctx->pc = 0x131B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131B58u;
            // 0x131b5c: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131b24;
        }
    }
    ctx->pc = 0x131B60u;
label_131b60:
    // 0x131b60: 0xc04e254  jal         func_138950
label_131b64:
    if (ctx->pc == 0x131B64u) {
        ctx->pc = 0x131B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B60u;
        // 0x131b64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B68u;
        goto label_131b68;
    }
    ctx->pc = 0x131B60u;
    SET_GPR_U32(ctx, 31, 0x131B68u);
    ctx->pc = 0x131B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B60u;
    // 0x131b64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131B60u, 0x131B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B68u;
label_131b68:
    // 0x131b68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131b6c:
    // 0x131b6c: 0xc04e37c  jal         func_138DF0
label_131b70:
    if (ctx->pc == 0x131B70u) {
        ctx->pc = 0x131B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B6Cu;
        // 0x131b70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B74u;
        goto label_131b74;
    }
    ctx->pc = 0x131B6Cu;
    SET_GPR_U32(ctx, 31, 0x131B74u);
    ctx->pc = 0x131B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B6Cu;
    // 0x131b70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x131B6Cu, 0x131B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B74u;
label_131b74:
    // 0x131b74: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x131b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131b78:
    // 0x131b78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131b7c:
    // 0x131b7c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x131b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_131b80:
    // 0x131b80: 0x40f809  jalr        $v0
label_131b84:
    if (ctx->pc == 0x131B84u) {
        ctx->pc = 0x131B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B80u;
        // 0x131b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B88u;
        goto label_131b88;
    }
    ctx->pc = 0x131B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131B88u);
        ctx->pc = 0x131B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B80u;
        // 0x131b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131B80u, 0x131B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131B88u;
label_131b88:
    // 0x131b88: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x131b88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_131b8c:
    // 0x131b8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x131b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_131b90:
    // 0x131b90: 0xc04e254  jal         func_138950
label_131b94:
    if (ctx->pc == 0x131B94u) {
        ctx->pc = 0x131B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B90u;
        // 0x131b94: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131B98u;
        goto label_131b98;
    }
    ctx->pc = 0x131B90u;
    SET_GPR_U32(ctx, 31, 0x131B98u);
    ctx->pc = 0x131B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B90u;
    // 0x131b94: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x131B90u, 0x131B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B98u;
label_131b98:
    // 0x131b98: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x131b98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_131b9c:
    // 0x131b9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x131b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_131ba0:
    // 0x131ba0: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x131ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_131ba4:
    // 0x131ba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_131ba8:
    // 0x131ba8: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x131ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_131bac:
    // 0x131bac: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x131bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_131bb0:
    // 0x131bb0: 0x1e0f809  jalr        $t7
label_131bb4:
    if (ctx->pc == 0x131BB4u) {
        ctx->pc = 0x131BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB0u;
        // 0x131bb4: 0x8f888968  lw          $t0, -0x7698($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936936)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BB8u;
        goto label_131bb8;
    }
    ctx->pc = 0x131BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x131BB8u);
        ctx->pc = 0x131BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB0u;
        // 0x131bb4: 0x8f888968  lw          $t0, -0x7698($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936936)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131BB0u, 0x131BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131BB8u;
label_131bb8:
    // 0x131bb8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_131bbc:
    if (ctx->pc == 0x131BBCu) {
        ctx->pc = 0x131BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB8u;
        // 0x131bbc: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131BC0u;
        goto label_fallthrough_0x131bb8;
    }
    ctx->pc = 0x131BB8u;
    {
        const bool branch_taken_0x131bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BB8u;
        // 0x131bbc: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131bb8) {
            ctx->pc = 0x131B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131b24;
        }
    }
label_fallthrough_0x131bb8:
    ctx->pc = 0x131BC0u;
}
