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

// Function: sub_0018EEB0
// Address: 0x18eeb0 - 0x18efe8
void sub_0018EEB0_0x18eeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EEB0_0x18eeb0");
#endif

    switch (ctx->pc) {
        case 0x18eedcu: goto label_18eedc;
        case 0x18eeecu: goto label_18eeec;
        case 0x18ef00u: goto label_18ef00;
        case 0x18ef24u: goto label_18ef24;
        case 0x18ef80u: goto label_18ef80;
        case 0x18efb0u: goto label_18efb0;
        case 0x18efbcu: goto label_18efbc;
        case 0x18efc4u: goto label_18efc4;
        default: break;
    }

    ctx->pc = 0x18eeb0u;

    // 0x18eeb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18eeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18eeb4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18eeb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18eeb8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18eeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18eebc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18eebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18eec0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18eec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18eec4: 0x25f0e448  addiu       $s0, $t7, -0x1BB8
    ctx->pc = 0x18eec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960200));
    // 0x18eec8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18eec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18eecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18eeccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eed0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18eed4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18eed4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eed8: 0x3c058100  lui         $a1, 0x8100
    ctx->pc = 0x18eed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33024 << 16));
label_18eedc:
    // 0x18eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eee0: 0x34a50201  ori         $a1, $a1, 0x201
    ctx->pc = 0x18eee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)513);
    // 0x18eee4: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x18EEE4u;
    SET_GPR_U32(ctx, 31, 0x18EEECu);
    ctx->pc = 0x18EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEE4u;
    // 0x18eee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x18EEE4u, 0x18EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EEECu;
label_18eeec:
    // 0x18eeec: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x18eeecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18eef0: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x18EEF0u;
    {
        const bool branch_taken_0x18eef0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEF0u;
        // 0x18eef4: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eef0) {
            ctx->pc = 0x18EF24u;
            goto label_18ef24;
        }
    }
    ctx->pc = 0x18EEF8u;
    // 0x18eef8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x18eef8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18eefc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x18eefcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_18ef00:
    // 0x18ef00: 0x0  nop
    ctx->pc = 0x18ef00u;
    // NOP
    // 0x18ef04: 0x0  nop
    ctx->pc = 0x18ef04u;
    // NOP
    // 0x18ef08: 0x0  nop
    ctx->pc = 0x18ef08u;
    // NOP
    // 0x18ef0c: 0x0  nop
    ctx->pc = 0x18ef0cu;
    // NOP
    // 0x18ef10: 0x0  nop
    ctx->pc = 0x18ef10u;
    // NOP
    // 0x18ef14: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18EF14u;
    {
        const bool branch_taken_0x18ef14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x18EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF14u;
        // 0x18ef18: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef14) {
            ctx->pc = 0x18EF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ef00;
        }
    }
    ctx->pc = 0x18EF1Cu;
    // 0x18ef1c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x18EF1Cu;
    {
        const bool branch_taken_0x18ef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF1Cu;
        // 0x18ef20: 0x3c058100  lui         $a1, 0x8100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef1c) {
            ctx->pc = 0x18EEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18eedc;
        }
    }
    ctx->pc = 0x18EF24u;
label_18ef24:
    // 0x18ef24: 0x3c0b0041  lui         $t3, 0x41
    ctx->pc = 0x18ef24u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65 << 16));
    // 0x18ef28: 0x262e1000  addiu       $t6, $s1, 0x1000
    ctx->pc = 0x18ef28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 4096));
    // 0x18ef2c: 0x256fe418  addiu       $t7, $t3, -0x1BE8
    ctx->pc = 0x18ef2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294960152));
    // 0x18ef30: 0xad60e418  sw          $zero, -0x1BE8($t3)
    ctx->pc = 0x18ef30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40E418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E418u, _value); } while (0);
    // 0x18ef34: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x18ef34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40E420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E420u, _value); } while (0);
    // 0x18ef38: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x18ef38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ef3c: 0x266c0400  addiu       $t4, $s3, 0x400
    ctx->pc = 0x18ef3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x18ef40: 0xaded0028  sw          $t5, 0x28($t7)
    ctx->pc = 0x18ef40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x40E440u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E440u, _value); } while (0);
    // 0x18ef44: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x18ef44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18ef48: 0xadec0010  sw          $t4, 0x10($t7)
    ctx->pc = 0x18ef48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x40E428u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E428u, _value); } while (0);
    // 0x18ef4c: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x18ef4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x40E42Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E42Cu, _value); } while (0);
    // 0x18ef50: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x18ef50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef54: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x18ef54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x40E41Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E41Cu, _value); } while (0);
    // 0x18ef58: 0x25f20030  addiu       $s2, $t7, 0x30
    ctx->pc = 0x18ef58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x18ef5c: 0xadf3000c  sw          $s3, 0xC($t7)
    ctx->pc = 0x18ef5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x40E424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E424u, _value); } while (0);
    // 0x18ef60: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x18ef60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40E430u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E430u, _value); } while (0);
    // 0x18ef64: 0xaded001c  sw          $t5, 0x1C($t7)
    ctx->pc = 0x18ef64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x40E434u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E434u, _value); } while (0);
    // 0x18ef68: 0xaded0024  sw          $t5, 0x24($t7)
    ctx->pc = 0x18ef68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x40E43Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E43Cu, _value); } while (0);
    // 0x18ef6c: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x18ef6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x40E444u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x40E444u, _value); } while (0);
    // 0x18ef70: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x18ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x18ef74: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x18ef74u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40E438u));
    // 0x18ef78: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x18ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x18ef7c: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x18ef7cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40E430u));
label_18ef80:
    // 0x18ef80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18ef80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18ef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ef88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ef8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18ef8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18ef90: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18ef90u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18ef94: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x18ef94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x18ef98: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x18ef98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18ef9c: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x18ef9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x18efa0: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x18efa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18efa4: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x18efa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18efa8: 0xc08384c  jal         func_20E130
    ctx->pc = 0x18EFA8u;
    SET_GPR_U32(ctx, 31, 0x18EFB0u);
    ctx->pc = 0x18EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFA8u;
    // 0x18efac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x18EFA8u, 0x18EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFB0u;
label_18efb0:
    // 0x18efb0: 0x442fff3  bltzl       $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x18EFB0u;
    {
        const bool branch_taken_0x18efb0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18efb0) {
            ctx->pc = 0x18EFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18EFB0u;
            // 0x18efb4: 0x8e0f0018  lw          $t7, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18EF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ef80;
        }
    }
    ctx->pc = 0x18EFB8u;
    // 0x18efb8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x18efb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18efbc:
    // 0x18efbc: 0xc063c4e  jal         func_18F138
    ctx->pc = 0x18EFBCu;
    SET_GPR_U32(ctx, 31, 0x18EFC4u);
    ctx->pc = 0x18F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F138u, 0x18EFBCu, 0x18EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFC4u;
label_18efc4:
    // 0x18efc4: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x18EFC4u;
    {
        const bool branch_taken_0x18efc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x18EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFC4u;
        // 0x18efc8: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18efc4) {
            ctx->pc = 0x18EFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18efbc;
        }
    }
    ctx->pc = 0x18EFCCu;
    // 0x18efcc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18efccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18efd0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18efd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18efd4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18efd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18efd8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18efd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18efdc: 0x3e00008  jr          $ra
    ctx->pc = 0x18EFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFDCu;
        // 0x18efe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EFE4u;
    // 0x18efe4: 0x0  nop
    ctx->pc = 0x18efe4u;
    // NOP
    ctx->pc = 0x18efe8u;
}
