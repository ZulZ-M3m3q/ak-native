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

// Function: sub_001919A8
// Address: 0x1919a8 - 0x191a98
void sub_001919A8_0x1919a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001919A8_0x1919a8");
#endif

    switch (ctx->pc) {
        case 0x1919a8u: goto label_1919a8;
        case 0x1919acu: goto label_1919ac;
        case 0x1919b0u: goto label_1919b0;
        case 0x1919b4u: goto label_1919b4;
        case 0x1919b8u: goto label_1919b8;
        case 0x1919bcu: goto label_1919bc;
        case 0x1919c0u: goto label_1919c0;
        case 0x1919c4u: goto label_1919c4;
        case 0x1919c8u: goto label_1919c8;
        case 0x1919ccu: goto label_1919cc;
        case 0x1919d0u: goto label_1919d0;
        case 0x1919d4u: goto label_1919d4;
        case 0x1919d8u: goto label_1919d8;
        case 0x1919dcu: goto label_1919dc;
        case 0x1919e0u: goto label_1919e0;
        case 0x1919e4u: goto label_1919e4;
        case 0x1919e8u: goto label_1919e8;
        case 0x1919ecu: goto label_1919ec;
        case 0x1919f0u: goto label_1919f0;
        case 0x1919f4u: goto label_1919f4;
        case 0x1919f8u: goto label_1919f8;
        case 0x1919fcu: goto label_1919fc;
        case 0x191a00u: goto label_191a00;
        case 0x191a04u: goto label_191a04;
        case 0x191a08u: goto label_191a08;
        case 0x191a0cu: goto label_191a0c;
        case 0x191a10u: goto label_191a10;
        case 0x191a14u: goto label_191a14;
        case 0x191a18u: goto label_191a18;
        case 0x191a1cu: goto label_191a1c;
        case 0x191a20u: goto label_191a20;
        case 0x191a24u: goto label_191a24;
        case 0x191a28u: goto label_191a28;
        case 0x191a2cu: goto label_191a2c;
        case 0x191a30u: goto label_191a30;
        case 0x191a34u: goto label_191a34;
        case 0x191a38u: goto label_191a38;
        case 0x191a3cu: goto label_191a3c;
        case 0x191a40u: goto label_191a40;
        case 0x191a44u: goto label_191a44;
        case 0x191a48u: goto label_191a48;
        case 0x191a4cu: goto label_191a4c;
        case 0x191a50u: goto label_191a50;
        case 0x191a54u: goto label_191a54;
        case 0x191a58u: goto label_191a58;
        case 0x191a5cu: goto label_191a5c;
        case 0x191a60u: goto label_191a60;
        case 0x191a64u: goto label_191a64;
        case 0x191a68u: goto label_191a68;
        case 0x191a6cu: goto label_191a6c;
        case 0x191a70u: goto label_191a70;
        case 0x191a74u: goto label_191a74;
        case 0x191a78u: goto label_191a78;
        case 0x191a7cu: goto label_191a7c;
        case 0x191a80u: goto label_191a80;
        case 0x191a84u: goto label_191a84;
        case 0x191a88u: goto label_191a88;
        case 0x191a8cu: goto label_191a8c;
        case 0x191a90u: goto label_191a90;
        case 0x191a94u: goto label_191a94;
        default: break;
    }

    ctx->pc = 0x1919a8u;

label_1919a8:
    // 0x1919a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1919a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1919ac:
    // 0x1919ac: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1919acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_1919b0:
    // 0x1919b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1919b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1919b4:
    // 0x1919b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1919b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1919b8:
    // 0x1919b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1919b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1919bc:
    // 0x1919bc: 0x25f45280  addiu       $s4, $t7, 0x5280
    ctx->pc = 0x1919bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 21120));
label_1919c0:
    // 0x1919c0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1919c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1919c4:
    // 0x1919c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1919c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1919c8:
    // 0x1919c8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1919c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1919cc:
    // 0x1919cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1919ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1919d0:
    // 0x1919d0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1919d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1919d4:
    // 0x1919d4: 0x269507ff  addiu       $s5, $s4, 0x7FF
    ctx->pc = 0x1919d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2047));
label_1919d8:
    // 0x1919d8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1919d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1919dc:
    // 0x1919dc: 0x26960800  addiu       $s6, $s4, 0x800
    ctx->pc = 0x1919dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 2048));
label_1919e0:
    // 0x1919e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1919e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1919e4:
    // 0x1919e4: 0x3c170037  lui         $s7, 0x37
    ctx->pc = 0x1919e4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)55 << 16));
label_1919e8:
    // 0x1919e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1919e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1919ec:
    // 0x1919ec: 0x3c1e0037  lui         $fp, 0x37
    ctx->pc = 0x1919ecu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)55 << 16));
label_1919f0:
    // 0x1919f0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1919f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1919f4:
    // 0x1919f4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1919f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1919f8:
    // 0x1919f8: 0x1182c0  sll         $s0, $s1, 11
    ctx->pc = 0x1919f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
label_1919fc:
    // 0x1919fc: 0x2149021  addu        $s2, $s0, $s4
    ctx->pc = 0x1919fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_191a00:
    // 0x191a00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x191a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191a04:
    // 0x191a04: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x191a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_191a08:
    // 0x191a08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x191a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_191a0c:
    // 0x191a0c: 0x40f809  jalr        $v0
label_191a10:
    if (ctx->pc == 0x191A10u) {
        ctx->pc = 0x191A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A0Cu;
        // 0x191a10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A14u;
        goto label_191a14;
    }
    ctx->pc = 0x191A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191A14u);
        ctx->pc = 0x191A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A0Cu;
        // 0x191a10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A0Cu, 0x191A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191A14u;
label_191a14:
    // 0x191a14: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x191a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_191a18:
    // 0x191a18: 0x27c4ba20  addiu       $a0, $fp, -0x45E0
    ctx->pc = 0x191a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949408));
label_191a1c:
    // 0x191a1c: 0x26e5ba30  addiu       $a1, $s7, -0x45D0
    ctx->pc = 0x191a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294949424));
label_191a20:
    // 0x191a20: 0x4f102b  sltu        $v0, $v0, $t7
    ctx->pc = 0x191a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_191a24:
    // 0x191a24: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_191a28:
    if (ctx->pc == 0x191A28u) {
        ctx->pc = 0x191A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A24u;
        // 0x191a28: 0x2406014d  addiu       $a2, $zero, 0x14D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 333));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A2Cu;
        goto label_191a2c;
    }
    ctx->pc = 0x191A24u;
    {
        const bool branch_taken_0x191a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A24u;
        // 0x191a28: 0x2406014d  addiu       $a2, $zero, 0x14D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 333));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191a24) {
            ctx->pc = 0x191A48u;
            goto label_191a48;
        }
    }
    ctx->pc = 0x191A2Cu;
label_191a2c:
    // 0x191a2c: 0xc0833b4  jal         func_20CED0
label_191a30:
    if (ctx->pc == 0x191A30u) {
        ctx->pc = 0x191A34u;
        goto label_191a34;
    }
    ctx->pc = 0x191A2Cu;
    SET_GPR_U32(ctx, 31, 0x191A34u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191A2Cu, 0x191A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A34u;
label_191a34:
    // 0x191a34: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x191a34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_191a38:
    // 0x191a38: 0xc0833b4  jal         func_20CED0
label_191a3c:
    if (ctx->pc == 0x191A3Cu) {
        ctx->pc = 0x191A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A38u;
        // 0x191a3c: 0x25e4ba50  addiu       $a0, $t7, -0x45B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A40u;
        goto label_191a40;
    }
    ctx->pc = 0x191A38u;
    SET_GPR_U32(ctx, 31, 0x191A40u);
    ctx->pc = 0x191A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A38u;
    // 0x191a3c: 0x25e4ba50  addiu       $a0, $t7, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x191A38u, 0x191A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A40u;
label_191a40:
    // 0x191a40: 0x0  nop
    ctx->pc = 0x191a40u;
    // NOP
label_191a44:
    // 0x191a44: 0xd  break       0
    ctx->pc = 0x191a44u;
    runtime->handleBreak(rdram, ctx);
label_191a48:
    // 0x191a48: 0x2152821  addu        $a1, $s0, $s5
    ctx->pc = 0x191a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_191a4c:
    // 0x191a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x191a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_191a50:
    // 0x191a50: 0xc082b46  jal         func_20AD18
label_191a54:
    if (ctx->pc == 0x191A54u) {
        ctx->pc = 0x191A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A50u;
        // 0x191a54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A58u;
        goto label_191a58;
    }
    ctx->pc = 0x191A50u;
    SET_GPR_U32(ctx, 31, 0x191A58u);
    ctx->pc = 0x191A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A50u;
    // 0x191a54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x191A50u, 0x191A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A58u;
label_191a58:
    // 0x191a58: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x191a58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_191a5c:
    // 0x191a5c: 0x55e0ffe6  bnel        $t7, $zero, . + 4 + (-0x1A << 2)
label_191a60:
    if (ctx->pc == 0x191A60u) {
        ctx->pc = 0x191A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A5Cu;
        // 0x191a60: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A64u;
        goto label_191a64;
    }
    ctx->pc = 0x191A5Cu;
    {
        const bool branch_taken_0x191a5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x191a5c) {
            ctx->pc = 0x191A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191A5Cu;
            // 0x191a60: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1919F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1919f8;
        }
    }
    ctx->pc = 0x191A64u;
label_191a64:
    // 0x191a64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191a64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_191a68:
    // 0x191a68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191a68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_191a6c:
    // 0x191a6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x191a6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_191a70:
    // 0x191a70: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x191a70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_191a74:
    // 0x191a74: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x191a74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_191a78:
    // 0x191a78: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x191a78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_191a7c:
    // 0x191a7c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x191a7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_191a80:
    // 0x191a80: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x191a80u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_191a84:
    // 0x191a84: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x191a84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_191a88:
    // 0x191a88: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x191a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_191a8c:
    // 0x191a8c: 0x3e00008  jr          $ra
label_191a90:
    if (ctx->pc == 0x191A90u) {
        ctx->pc = 0x191A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A8Cu;
        // 0x191a90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A94u;
        goto label_191a94;
    }
    ctx->pc = 0x191A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A8Cu;
        // 0x191a90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A94u;
label_191a94:
    // 0x191a94: 0x0  nop
    ctx->pc = 0x191a94u;
    // NOP
    ctx->pc = 0x191a98u;
}
