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

// Function: sub_001389D0
// Address: 0x1389d0 - 0x138b28
void sub_001389D0_0x1389d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001389D0_0x1389d0");
#endif

    switch (ctx->pc) {
        case 0x1389d0u: goto label_1389d0;
        case 0x1389d4u: goto label_1389d4;
        case 0x1389d8u: goto label_1389d8;
        case 0x1389dcu: goto label_1389dc;
        case 0x1389e0u: goto label_1389e0;
        case 0x1389e4u: goto label_1389e4;
        case 0x1389e8u: goto label_1389e8;
        case 0x1389ecu: goto label_1389ec;
        case 0x1389f0u: goto label_1389f0;
        case 0x1389f4u: goto label_1389f4;
        case 0x1389f8u: goto label_1389f8;
        case 0x1389fcu: goto label_1389fc;
        case 0x138a00u: goto label_138a00;
        case 0x138a04u: goto label_138a04;
        case 0x138a08u: goto label_138a08;
        case 0x138a0cu: goto label_138a0c;
        case 0x138a10u: goto label_138a10;
        case 0x138a14u: goto label_138a14;
        case 0x138a18u: goto label_138a18;
        case 0x138a1cu: goto label_138a1c;
        case 0x138a20u: goto label_138a20;
        case 0x138a24u: goto label_138a24;
        case 0x138a28u: goto label_138a28;
        case 0x138a2cu: goto label_138a2c;
        case 0x138a30u: goto label_138a30;
        case 0x138a34u: goto label_138a34;
        case 0x138a38u: goto label_138a38;
        case 0x138a3cu: goto label_138a3c;
        case 0x138a40u: goto label_138a40;
        case 0x138a44u: goto label_138a44;
        case 0x138a48u: goto label_138a48;
        case 0x138a4cu: goto label_138a4c;
        case 0x138a50u: goto label_138a50;
        case 0x138a54u: goto label_138a54;
        case 0x138a58u: goto label_138a58;
        case 0x138a5cu: goto label_138a5c;
        case 0x138a60u: goto label_138a60;
        case 0x138a64u: goto label_138a64;
        case 0x138a68u: goto label_138a68;
        case 0x138a6cu: goto label_138a6c;
        case 0x138a70u: goto label_138a70;
        case 0x138a74u: goto label_138a74;
        case 0x138a78u: goto label_138a78;
        case 0x138a7cu: goto label_138a7c;
        case 0x138a80u: goto label_138a80;
        case 0x138a84u: goto label_138a84;
        case 0x138a88u: goto label_138a88;
        case 0x138a8cu: goto label_138a8c;
        case 0x138a90u: goto label_138a90;
        case 0x138a94u: goto label_138a94;
        case 0x138a98u: goto label_138a98;
        case 0x138a9cu: goto label_138a9c;
        case 0x138aa0u: goto label_138aa0;
        case 0x138aa4u: goto label_138aa4;
        case 0x138aa8u: goto label_138aa8;
        case 0x138aacu: goto label_138aac;
        case 0x138ab0u: goto label_138ab0;
        case 0x138ab4u: goto label_138ab4;
        case 0x138ab8u: goto label_138ab8;
        case 0x138abcu: goto label_138abc;
        case 0x138ac0u: goto label_138ac0;
        case 0x138ac4u: goto label_138ac4;
        case 0x138ac8u: goto label_138ac8;
        case 0x138accu: goto label_138acc;
        case 0x138ad0u: goto label_138ad0;
        case 0x138ad4u: goto label_138ad4;
        case 0x138ad8u: goto label_138ad8;
        case 0x138adcu: goto label_138adc;
        case 0x138ae0u: goto label_138ae0;
        case 0x138ae4u: goto label_138ae4;
        case 0x138ae8u: goto label_138ae8;
        case 0x138aecu: goto label_138aec;
        case 0x138af0u: goto label_138af0;
        case 0x138af4u: goto label_138af4;
        case 0x138af8u: goto label_138af8;
        case 0x138afcu: goto label_138afc;
        case 0x138b00u: goto label_138b00;
        case 0x138b04u: goto label_138b04;
        case 0x138b08u: goto label_138b08;
        case 0x138b0cu: goto label_138b0c;
        case 0x138b10u: goto label_138b10;
        case 0x138b14u: goto label_138b14;
        case 0x138b18u: goto label_138b18;
        case 0x138b1cu: goto label_138b1c;
        case 0x138b20u: goto label_138b20;
        case 0x138b24u: goto label_138b24;
        default: break;
    }

    ctx->pc = 0x1389d0u;

label_1389d0:
    // 0x1389d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1389d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_1389d4:
    // 0x1389d4: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x1389d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_1389d8:
    // 0x1389d8: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x1389d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_1389dc:
    // 0x1389dc: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x1389dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_1389e0:
    // 0x1389e0: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x1389e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_1389e4:
    // 0x1389e4: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x1389e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_1389e8:
    // 0x1389e8: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x1389e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
label_1389ec:
    // 0x1389ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1389ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1389f0:
    // 0x1389f0: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1389f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1389f4:
    // 0x1389f4: 0x40f809  jalr        $v0
label_1389f8:
    if (ctx->pc == 0x1389F8u) {
        ctx->pc = 0x1389F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1389F4u;
        // 0x1389f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1389FCu;
        goto label_1389fc;
    }
    ctx->pc = 0x1389F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1389FCu);
        ctx->pc = 0x1389F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1389F4u;
        // 0x1389f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1389F4u, 0x1389FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1389FCu;
label_1389fc:
    // 0x1389fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1389fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138a00:
    // 0x138a00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x138a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_138a04:
    // 0x138a04: 0x104f002c  beq         $v0, $t7, . + 4 + (0x2C << 2)
label_138a08:
    if (ctx->pc == 0x138A08u) {
        ctx->pc = 0x138A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A04u;
        // 0x138a08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A0Cu;
        goto label_138a0c;
    }
    ctx->pc = 0x138A04u;
    {
        const bool branch_taken_0x138a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x138A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A04u;
        // 0x138a08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138a04) {
            ctx->pc = 0x138AB8u;
            goto label_138ab8;
        }
    }
    ctx->pc = 0x138A0Cu;
label_138a0c:
    // 0x138a0c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_138a10:
    // 0x138a10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x138a10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138a14:
    // 0x138a14: 0xc04dd62  jal         func_137588
label_138a18:
    if (ctx->pc == 0x138A18u) {
        ctx->pc = 0x138A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A14u;
        // 0x138a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A1Cu;
        goto label_138a1c;
    }
    ctx->pc = 0x138A14u;
    SET_GPR_U32(ctx, 31, 0x138A1Cu);
    ctx->pc = 0x138A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A14u;
    // 0x138a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138A14u, 0x138A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A1Cu;
label_138a1c:
    // 0x138a1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x138a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_138a20:
    // 0x138a20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138a24:
    // 0x138a24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138a28:
    // 0x138a28: 0xc04e22e  jal         func_1388B8
label_138a2c:
    if (ctx->pc == 0x138A2Cu) {
        ctx->pc = 0x138A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A28u;
        // 0x138a2c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A30u;
        goto label_138a30;
    }
    ctx->pc = 0x138A28u;
    SET_GPR_U32(ctx, 31, 0x138A30u);
    ctx->pc = 0x138A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A28u;
    // 0x138a2c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138A28u, 0x138A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A30u;
label_138a30:
    // 0x138a30: 0xc04dd68  jal         func_1375A0
label_138a34:
    if (ctx->pc == 0x138A34u) {
        ctx->pc = 0x138A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A30u;
        // 0x138a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A38u;
        goto label_138a38;
    }
    ctx->pc = 0x138A30u;
    SET_GPR_U32(ctx, 31, 0x138A38u);
    ctx->pc = 0x138A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A30u;
    // 0x138a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138A30u, 0x138A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A38u;
label_138a38:
    // 0x138a38: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_138a3c:
    if (ctx->pc == 0x138A3Cu) {
        ctx->pc = 0x138A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A38u;
        // 0x138a3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A40u;
        goto label_138a40;
    }
    ctx->pc = 0x138A38u;
    {
        const bool branch_taken_0x138a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A38u;
        // 0x138a3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138a38) {
            ctx->pc = 0x138A94u;
            goto label_138a94;
        }
    }
    ctx->pc = 0x138A40u;
label_138a40:
    // 0x138a40: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x138a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_138a44:
    // 0x138a44: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x138a44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_138a48:
    // 0x138a48: 0xc04dd62  jal         func_137588
label_138a4c:
    if (ctx->pc == 0x138A4Cu) {
        ctx->pc = 0x138A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A48u;
        // 0x138a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A50u;
        goto label_138a50;
    }
    ctx->pc = 0x138A48u;
    SET_GPR_U32(ctx, 31, 0x138A50u);
    ctx->pc = 0x138A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A48u;
    // 0x138a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138A48u, 0x138A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A50u;
label_138a50:
    // 0x138a50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138a54:
    // 0x138a54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x138a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_138a58:
    // 0x138a58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138a5c:
    // 0x138a5c: 0xc04e22e  jal         func_1388B8
label_138a60:
    if (ctx->pc == 0x138A60u) {
        ctx->pc = 0x138A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A5Cu;
        // 0x138a60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A64u;
        goto label_138a64;
    }
    ctx->pc = 0x138A5Cu;
    SET_GPR_U32(ctx, 31, 0x138A64u);
    ctx->pc = 0x138A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A5Cu;
    // 0x138a60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138A5Cu, 0x138A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A64u;
label_138a64:
    // 0x138a64: 0xc04dd68  jal         func_1375A0
label_138a68:
    if (ctx->pc == 0x138A68u) {
        ctx->pc = 0x138A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A64u;
        // 0x138a68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A6Cu;
        goto label_138a6c;
    }
    ctx->pc = 0x138A64u;
    SET_GPR_U32(ctx, 31, 0x138A6Cu);
    ctx->pc = 0x138A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A64u;
    // 0x138a68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138A64u, 0x138A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A6Cu;
label_138a6c:
    // 0x138a6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_138a70:
    if (ctx->pc == 0x138A70u) {
        ctx->pc = 0x138A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A6Cu;
        // 0x138a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A74u;
        goto label_138a74;
    }
    ctx->pc = 0x138A6Cu;
    {
        const bool branch_taken_0x138a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A6Cu;
        // 0x138a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138a6c) {
            ctx->pc = 0x138A94u;
            goto label_138a94;
        }
    }
    ctx->pc = 0x138A74u;
label_138a74:
    // 0x138a74: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x138a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_138a78:
    // 0x138a78: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x138a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_138a7c:
    // 0x138a7c: 0x40f809  jalr        $v0
label_138a80:
    if (ctx->pc == 0x138A80u) {
        ctx->pc = 0x138A84u;
        goto label_138a84;
    }
    ctx->pc = 0x138A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138A84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138A7Cu, 0x138A84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138A84u;
label_138a84:
    // 0x138a84: 0xc04e1a2  jal         func_138688
label_138a88:
    if (ctx->pc == 0x138A88u) {
        ctx->pc = 0x138A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A84u;
        // 0x138a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138A8Cu;
        goto label_138a8c;
    }
    ctx->pc = 0x138A84u;
    SET_GPR_U32(ctx, 31, 0x138A8Cu);
    ctx->pc = 0x138A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A84u;
    // 0x138a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x138A84u, 0x138A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A8Cu;
label_138a8c:
    // 0x138a8c: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x138a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
label_138a90:
    // 0x138a90: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x138a90u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_138a94:
    // 0x138a94: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x138a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_138a98:
    // 0x138a98: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x138a98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_138a9c:
    // 0x138a9c: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x138a9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_138aa0:
    // 0x138aa0: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x138aa0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_138aa4:
    // 0x138aa4: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x138aa4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_138aa8:
    // 0x138aa8: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x138aa8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_138aac:
    // 0x138aac: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x138aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_138ab0:
    // 0x138ab0: 0x3e00008  jr          $ra
label_138ab4:
    if (ctx->pc == 0x138AB4u) {
        ctx->pc = 0x138AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AB0u;
        // 0x138ab4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138AB8u;
        goto label_138ab8;
    }
    ctx->pc = 0x138AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AB0u;
        // 0x138ab4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138AB8u;
label_138ab8:
    // 0x138ab8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x138ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_138abc:
    // 0x138abc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x138abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138ac0:
    // 0x138ac0: 0xc04dd62  jal         func_137588
label_138ac4:
    if (ctx->pc == 0x138AC4u) {
        ctx->pc = 0x138AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AC0u;
        // 0x138ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138AC8u;
        goto label_138ac8;
    }
    ctx->pc = 0x138AC0u;
    SET_GPR_U32(ctx, 31, 0x138AC8u);
    ctx->pc = 0x138AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138AC0u;
    // 0x138ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138AC0u, 0x138AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138AC8u;
label_138ac8:
    // 0x138ac8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x138ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_138acc:
    // 0x138acc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138ad0:
    // 0x138ad0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138ad4:
    // 0x138ad4: 0xc04e22e  jal         func_1388B8
label_138ad8:
    if (ctx->pc == 0x138AD8u) {
        ctx->pc = 0x138AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AD4u;
        // 0x138ad8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138ADCu;
        goto label_138adc;
    }
    ctx->pc = 0x138AD4u;
    SET_GPR_U32(ctx, 31, 0x138ADCu);
    ctx->pc = 0x138AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138AD4u;
    // 0x138ad8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138AD4u, 0x138ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138ADCu;
label_138adc:
    // 0x138adc: 0xc04dd68  jal         func_1375A0
label_138ae0:
    if (ctx->pc == 0x138AE0u) {
        ctx->pc = 0x138AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138ADCu;
        // 0x138ae0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138AE4u;
        goto label_138ae4;
    }
    ctx->pc = 0x138ADCu;
    SET_GPR_U32(ctx, 31, 0x138AE4u);
    ctx->pc = 0x138AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138ADCu;
    // 0x138ae0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138ADCu, 0x138AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138AE4u;
label_138ae4:
    // 0x138ae4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_138ae8:
    if (ctx->pc == 0x138AE8u) {
        ctx->pc = 0x138AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AE4u;
        // 0x138ae8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138AECu;
        goto label_138aec;
    }
    ctx->pc = 0x138AE4u;
    {
        const bool branch_taken_0x138ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AE4u;
        // 0x138ae8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138ae4) {
            ctx->pc = 0x138B1Cu;
            goto label_138b1c;
        }
    }
    ctx->pc = 0x138AECu;
label_138aec:
    // 0x138aec: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x138aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_138af0:
    // 0x138af0: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x138af0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_138af4:
    // 0x138af4: 0xc04dd62  jal         func_137588
label_138af8:
    if (ctx->pc == 0x138AF8u) {
        ctx->pc = 0x138AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AF4u;
        // 0x138af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138AFCu;
        goto label_138afc;
    }
    ctx->pc = 0x138AF4u;
    SET_GPR_U32(ctx, 31, 0x138AFCu);
    ctx->pc = 0x138AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138AF4u;
    // 0x138af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138AF4u, 0x138AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138AFCu;
label_138afc:
    // 0x138afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138b00:
    // 0x138b00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x138b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_138b04:
    // 0x138b04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138b08:
    // 0x138b08: 0xc04e22e  jal         func_1388B8
label_138b0c:
    if (ctx->pc == 0x138B0Cu) {
        ctx->pc = 0x138B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B08u;
        // 0x138b0c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138B10u;
        goto label_138b10;
    }
    ctx->pc = 0x138B08u;
    SET_GPR_U32(ctx, 31, 0x138B10u);
    ctx->pc = 0x138B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B08u;
    // 0x138b0c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138B08u, 0x138B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B10u;
label_138b10:
    // 0x138b10: 0xc04dd68  jal         func_1375A0
label_138b14:
    if (ctx->pc == 0x138B14u) {
        ctx->pc = 0x138B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B10u;
        // 0x138b14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138B18u;
        goto label_138b18;
    }
    ctx->pc = 0x138B10u;
    SET_GPR_U32(ctx, 31, 0x138B18u);
    ctx->pc = 0x138B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B10u;
    // 0x138b14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138B10u, 0x138B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B18u;
label_138b18:
    // 0x138b18: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x138b18u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_138b1c:
    // 0x138b1c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_138b20:
    if (ctx->pc == 0x138B20u) {
        ctx->pc = 0x138B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B1Cu;
        // 0x138b20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138B24u;
        goto label_138b24;
    }
    ctx->pc = 0x138B1Cu;
    {
        const bool branch_taken_0x138b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B1Cu;
        // 0x138b20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138b1c) {
            ctx->pc = 0x138A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138a98;
        }
    }
    ctx->pc = 0x138B24u;
label_138b24:
    // 0x138b24: 0x0  nop
    ctx->pc = 0x138b24u;
    // NOP
    ctx->pc = 0x138b28u;
}
