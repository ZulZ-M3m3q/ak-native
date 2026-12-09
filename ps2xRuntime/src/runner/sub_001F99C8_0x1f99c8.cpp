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

// Function: sub_001F99C8
// Address: 0x1f99c8 - 0x1f9aa0
void sub_001F99C8_0x1f99c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F99C8_0x1f99c8");
#endif

    switch (ctx->pc) {
        case 0x1f99c8u: goto label_1f99c8;
        case 0x1f99ccu: goto label_1f99cc;
        case 0x1f99d0u: goto label_1f99d0;
        case 0x1f99d4u: goto label_1f99d4;
        case 0x1f99d8u: goto label_1f99d8;
        case 0x1f99dcu: goto label_1f99dc;
        case 0x1f99e0u: goto label_1f99e0;
        case 0x1f99e4u: goto label_1f99e4;
        case 0x1f99e8u: goto label_1f99e8;
        case 0x1f99ecu: goto label_1f99ec;
        case 0x1f99f0u: goto label_1f99f0;
        case 0x1f99f4u: goto label_1f99f4;
        case 0x1f99f8u: goto label_1f99f8;
        case 0x1f99fcu: goto label_1f99fc;
        case 0x1f9a00u: goto label_1f9a00;
        case 0x1f9a04u: goto label_1f9a04;
        case 0x1f9a08u: goto label_1f9a08;
        case 0x1f9a0cu: goto label_1f9a0c;
        case 0x1f9a10u: goto label_1f9a10;
        case 0x1f9a14u: goto label_1f9a14;
        case 0x1f9a18u: goto label_1f9a18;
        case 0x1f9a1cu: goto label_1f9a1c;
        case 0x1f9a20u: goto label_1f9a20;
        case 0x1f9a24u: goto label_1f9a24;
        case 0x1f9a28u: goto label_1f9a28;
        case 0x1f9a2cu: goto label_1f9a2c;
        case 0x1f9a30u: goto label_1f9a30;
        case 0x1f9a34u: goto label_1f9a34;
        case 0x1f9a38u: goto label_1f9a38;
        case 0x1f9a3cu: goto label_1f9a3c;
        case 0x1f9a40u: goto label_1f9a40;
        case 0x1f9a44u: goto label_1f9a44;
        case 0x1f9a48u: goto label_1f9a48;
        case 0x1f9a4cu: goto label_1f9a4c;
        case 0x1f9a50u: goto label_1f9a50;
        case 0x1f9a54u: goto label_1f9a54;
        case 0x1f9a58u: goto label_1f9a58;
        case 0x1f9a5cu: goto label_1f9a5c;
        case 0x1f9a60u: goto label_1f9a60;
        case 0x1f9a64u: goto label_1f9a64;
        case 0x1f9a68u: goto label_1f9a68;
        case 0x1f9a6cu: goto label_1f9a6c;
        case 0x1f9a70u: goto label_1f9a70;
        case 0x1f9a74u: goto label_1f9a74;
        case 0x1f9a78u: goto label_1f9a78;
        case 0x1f9a7cu: goto label_1f9a7c;
        case 0x1f9a80u: goto label_1f9a80;
        case 0x1f9a84u: goto label_1f9a84;
        case 0x1f9a88u: goto label_1f9a88;
        case 0x1f9a8cu: goto label_1f9a8c;
        case 0x1f9a90u: goto label_1f9a90;
        case 0x1f9a94u: goto label_1f9a94;
        case 0x1f9a98u: goto label_1f9a98;
        case 0x1f9a9cu: goto label_1f9a9c;
        default: break;
    }

    ctx->pc = 0x1f99c8u;

label_1f99c8:
    // 0x1f99c8: 0x27bdf470  addiu       $sp, $sp, -0xB90
    ctx->pc = 0x1f99c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964336));
label_1f99cc:
    // 0x1f99cc: 0xffb00b50  sd          $s0, 0xB50($sp)
    ctx->pc = 0x1f99ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2896), GPR_U64(ctx, 16));
label_1f99d0:
    // 0x1f99d0: 0xffb20b60  sd          $s2, 0xB60($sp)
    ctx->pc = 0x1f99d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2912), GPR_U64(ctx, 18));
label_1f99d4:
    // 0x1f99d4: 0xffb30b68  sd          $s3, 0xB68($sp)
    ctx->pc = 0x1f99d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2920), GPR_U64(ctx, 19));
label_1f99d8:
    // 0x1f99d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f99d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f99dc:
    // 0x1f99dc: 0xffb40b70  sd          $s4, 0xB70($sp)
    ctx->pc = 0x1f99dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2928), GPR_U64(ctx, 20));
label_1f99e0:
    // 0x1f99e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f99e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f99e4:
    // 0x1f99e4: 0xffb50b78  sd          $s5, 0xB78($sp)
    ctx->pc = 0x1f99e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2936), GPR_U64(ctx, 21));
label_1f99e8:
    // 0x1f99e8: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1f99e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f99ec:
    // 0x1f99ec: 0xffb10b58  sd          $s1, 0xB58($sp)
    ctx->pc = 0x1f99ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2904), GPR_U64(ctx, 17));
label_1f99f0:
    // 0x1f99f0: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x1f99f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f99f4:
    // 0x1f99f4: 0xffbf0b80  sd          $ra, 0xB80($sp)
    ctx->pc = 0x1f99f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2944), GPR_U64(ctx, 31));
label_1f99f8:
    // 0x1f99f8: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x1f99f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1f99fc:
    // 0x1f99fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f99fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a00:
    // 0x1f9a00: 0xc07e390  jal         func_1F8E40
label_1f9a04:
    if (ctx->pc == 0x1F9A04u) {
        ctx->pc = 0x1F9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A00u;
        // 0x1f9a04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A08u;
        goto label_1f9a08;
    }
    ctx->pc = 0x1F9A00u;
    SET_GPR_U32(ctx, 31, 0x1F9A08u);
    ctx->pc = 0x1F9A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A00u;
    // 0x1f9a04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8E40u, 0x1F9A00u, 0x1F9A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A08u;
label_1f9a08:
    // 0x1f9a08: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1f9a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a0c:
    // 0x1f9a0c: 0x9e0f02c8  lwu         $t7, 0x2C8($s0)
    ctx->pc = 0x1f9a0cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 16), 712)));
label_1f9a10:
    // 0x1f9a10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f9a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a14:
    // 0x1f9a14: 0xde4e0018  ld          $t6, 0x18($s2)
    ctx->pc = 0x1f9a14u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_1f9a18:
    // 0x1f9a18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f9a18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a1c:
    // 0x1f9a1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f9a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9a20:
    // 0x1f9a20: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1f9a20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1f9a24:
    // 0x1f9a24: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1f9a24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
label_1f9a28:
    // 0x1f9a28: 0xf880b  movn        $s1, $zero, $t7
    ctx->pc = 0x1f9a28u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1f9a2c:
    // 0x1f9a2c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_1f9a30:
    if (ctx->pc == 0x1F9A30u) {
        ctx->pc = 0x1F9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A2Cu;
        // 0x1f9a30: 0x36250002  ori         $a1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A34u;
        goto label_1f9a34;
    }
    ctx->pc = 0x1F9A2Cu;
    {
        const bool branch_taken_0x1f9a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A2Cu;
        // 0x1f9a30: 0x36250002  ori         $a1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a2c) {
            ctx->pc = 0x1F9A78u;
            goto label_1f9a78;
        }
    }
    ctx->pc = 0x1F9A34u;
label_1f9a34:
    // 0x1f9a34: 0x8faf0b34  lw          $t7, 0xB34($sp)
    ctx->pc = 0x1f9a34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2868)));
label_1f9a38:
    // 0x1f9a38: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_1f9a3c:
    if (ctx->pc == 0x1F9A3Cu) {
        ctx->pc = 0x1F9A40u;
        goto label_1f9a40;
    }
    ctx->pc = 0x1F9A38u;
    {
        const bool branch_taken_0x1f9a38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9a38) {
            ctx->pc = 0x1F9A58u;
            goto label_1f9a58;
        }
    }
    ctx->pc = 0x1F9A40u;
label_1f9a40:
    // 0x1f9a40: 0x1e0f809  jalr        $t7
label_1f9a44:
    if (ctx->pc == 0x1F9A44u) {
        ctx->pc = 0x1F9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A40u;
        // 0x1f9a44: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A48u;
        goto label_1f9a48;
    }
    ctx->pc = 0x1F9A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1F9A48u);
        ctx->pc = 0x1F9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A40u;
        // 0x1f9a44: 0xde460000  ld          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9A40u, 0x1F9A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F9A48u;
label_1f9a48:
    // 0x1f9a48: 0x1055000b  beq         $v0, $s5, . + 4 + (0xB << 2)
label_1f9a4c:
    if (ctx->pc == 0x1F9A4Cu) {
        ctx->pc = 0x1F9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A48u;
        // 0x1f9a4c: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A50u;
        goto label_1f9a50;
    }
    ctx->pc = 0x1F9A48u;
    {
        const bool branch_taken_0x1f9a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1F9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A48u;
        // 0x1f9a4c: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a48) {
            ctx->pc = 0x1F9A78u;
            goto label_1f9a78;
        }
    }
    ctx->pc = 0x1F9A50u;
label_1f9a50:
    // 0x1f9a50: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
label_1f9a54:
    if (ctx->pc == 0x1F9A54u) {
        ctx->pc = 0x1F9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A50u;
        // 0x1f9a54: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A58u;
        goto label_1f9a58;
    }
    ctx->pc = 0x1F9A50u;
    {
        const bool branch_taken_0x1f9a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1F9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A50u;
        // 0x1f9a54: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a50) {
            ctx->pc = 0x1F9A78u;
            goto label_1f9a78;
        }
    }
    ctx->pc = 0x1F9A58u;
label_1f9a58:
    // 0x1f9a58: 0x52200003  beql        $s1, $zero, . + 4 + (0x3 << 2)
label_1f9a5c:
    if (ctx->pc == 0x1F9A5Cu) {
        ctx->pc = 0x1F9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A58u;
        // 0x1f9a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A60u;
        goto label_1f9a60;
    }
    ctx->pc = 0x1F9A58u;
    {
        const bool branch_taken_0x1f9a58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9a58) {
            ctx->pc = 0x1F9A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9A58u;
            // 0x1f9a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9A68u;
            goto label_1f9a68;
        }
    }
    ctx->pc = 0x1F9A60u;
label_1f9a60:
    // 0x1f9a60: 0xc07f562  jal         func_1FD588
label_1f9a64:
    if (ctx->pc == 0x1F9A64u) {
        ctx->pc = 0x1F9A68u;
        goto label_1f9a68;
    }
    ctx->pc = 0x1F9A60u;
    SET_GPR_U32(ctx, 31, 0x1F9A68u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F9A60u, 0x1F9A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A68u;
label_1f9a68:
    // 0x1f9a68: 0xc07e498  jal         func_1F9260
label_1f9a6c:
    if (ctx->pc == 0x1F9A6Cu) {
        ctx->pc = 0x1F9A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A68u;
        // 0x1f9a6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A70u;
        goto label_1f9a70;
    }
    ctx->pc = 0x1F9A68u;
    SET_GPR_U32(ctx, 31, 0x1F9A70u);
    ctx->pc = 0x1F9A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A68u;
    // 0x1f9a6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9260u, 0x1F9A68u, 0x1F9A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A70u;
label_1f9a70:
    // 0x1f9a70: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1f9a74:
    if (ctx->pc == 0x1F9A74u) {
        ctx->pc = 0x1F9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A70u;
        // 0x1f9a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9A78u;
        goto label_1f9a78;
    }
    ctx->pc = 0x1F9A70u;
    {
        const bool branch_taken_0x1f9a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A70u;
        // 0x1f9a74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a70) {
            ctx->pc = 0x1F9A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9a00;
        }
    }
    ctx->pc = 0x1F9A78u;
label_1f9a78:
    // 0x1f9a78: 0xdfb00b50  ld          $s0, 0xB50($sp)
    ctx->pc = 0x1f9a78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2896)));
label_1f9a7c:
    // 0x1f9a7c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1f9a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a80:
    // 0x1f9a80: 0xdfb10b58  ld          $s1, 0xB58($sp)
    ctx->pc = 0x1f9a80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 2904)));
label_1f9a84:
    // 0x1f9a84: 0xdfb20b60  ld          $s2, 0xB60($sp)
    ctx->pc = 0x1f9a84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 2912)));
label_1f9a88:
    // 0x1f9a88: 0xdfb30b68  ld          $s3, 0xB68($sp)
    ctx->pc = 0x1f9a88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 2920)));
label_1f9a8c:
    // 0x1f9a8c: 0xdfb40b70  ld          $s4, 0xB70($sp)
    ctx->pc = 0x1f9a8cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 2928)));
label_1f9a90:
    // 0x1f9a90: 0xdfb50b78  ld          $s5, 0xB78($sp)
    ctx->pc = 0x1f9a90u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 2936)));
label_1f9a94:
    // 0x1f9a94: 0xdfbf0b80  ld          $ra, 0xB80($sp)
    ctx->pc = 0x1f9a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2944)));
label_1f9a98:
    // 0x1f9a98: 0x3e00008  jr          $ra
label_1f9a9c:
    if (ctx->pc == 0x1F9A9Cu) {
        ctx->pc = 0x1F9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A98u;
        // 0x1f9a9c: 0x27bd0b90  addiu       $sp, $sp, 0xB90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9AA0u;
        goto label_fallthrough_0x1f9a98;
    }
    ctx->pc = 0x1F9A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A98u;
        // 0x1f9a9c: 0x27bd0b90  addiu       $sp, $sp, 0xB90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1f9a98:
    ctx->pc = 0x1F9AA0u;
}
