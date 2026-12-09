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

// Function: sub_001619D8
// Address: 0x1619d8 - 0x161e60
void sub_001619D8_0x1619d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001619D8_0x1619d8");
#endif

    switch (ctx->pc) {
        case 0x161a00u: goto label_161a00;
        case 0x161a08u: goto label_161a08;
        case 0x161a0cu: goto label_161a0c;
        case 0x161a28u: goto label_161a28;
        case 0x161a4cu: goto label_161a4c;
        case 0x161a78u: goto label_161a78;
        case 0x161a80u: goto label_161a80;
        case 0x161a90u: goto label_161a90;
        case 0x161a98u: goto label_161a98;
        case 0x161aa0u: goto label_161aa0;
        case 0x161ad4u: goto label_161ad4;
        case 0x161afcu: goto label_161afc;
        case 0x161b24u: goto label_161b24;
        case 0x161b4cu: goto label_161b4c;
        case 0x161b60u: goto label_161b60;
        case 0x161b94u: goto label_161b94;
        case 0x161bc8u: goto label_161bc8;
        case 0x161bf0u: goto label_161bf0;
        case 0x161bf4u: goto label_161bf4;
        case 0x161c08u: goto label_161c08;
        case 0x161c2cu: goto label_161c2c;
        case 0x161c58u: goto label_161c58;
        case 0x161c60u: goto label_161c60;
        case 0x161c70u: goto label_161c70;
        case 0x161c84u: goto label_161c84;
        case 0x161c8cu: goto label_161c8c;
        case 0x161cc0u: goto label_161cc0;
        case 0x161cccu: goto label_161ccc;
        case 0x161d10u: goto label_161d10;
        case 0x161d14u: goto label_161d14;
        case 0x161d34u: goto label_161d34;
        case 0x161d44u: goto label_161d44;
        case 0x161d4cu: goto label_161d4c;
        case 0x161d70u: goto label_161d70;
        case 0x161d98u: goto label_161d98;
        case 0x161dc0u: goto label_161dc0;
        case 0x161dd4u: goto label_161dd4;
        case 0x161e04u: goto label_161e04;
        case 0x161e1cu: goto label_161e1c;
        case 0x161e24u: goto label_161e24;
        default: break;
    }

    ctx->pc = 0x1619d8u;

    // 0x1619d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1619d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1619dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1619dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1619e0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1619e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1619e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1619e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1619e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1619e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1619ec: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1619ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1619f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1619f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1619f4: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1619F4u;
    {
        const bool branch_taken_0x1619f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1619F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619F4u;
        // 0x1619f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619f4) {
            ctx->pc = 0x161A28u;
            goto label_161a28;
        }
    }
    ctx->pc = 0x1619FCu;
    // 0x1619fc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1619fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161a00:
    // 0x161a00: 0xc05841e  jal         func_161078
    ctx->pc = 0x161A00u;
    SET_GPR_U32(ctx, 31, 0x161A08u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161A00u, 0x161A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A08u;
label_161a08:
    // 0x161a08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161a0c:
    // 0x161a0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x161a0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161a10: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x161a10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161a14: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x161a14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161a18: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x161a18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161a1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x161a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161a20: 0x3e00008  jr          $ra
    ctx->pc = 0x161A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A20u;
        // 0x161a24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161A28u;
label_161a28:
    // 0x161a28: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x161a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x161a2c: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x161A2Cu;
    {
        const bool branch_taken_0x161a2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A2Cu;
        // 0x161a30: 0x24b20030  addiu       $s2, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a2c) {
            ctx->pc = 0x161AD4u;
            goto label_161ad4;
        }
    }
    ctx->pc = 0x161A34u;
    // 0x161a34: 0x248e0030  addiu       $t6, $a0, 0x30
    ctx->pc = 0x161a34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x161a38: 0x1c57825  or          $t7, $t6, $a1
    ctx->pc = 0x161a38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x161a3c: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x161a3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x161a40: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x161A40u;
    {
        const bool branch_taken_0x161a40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A40u;
        // 0x161a44: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a40) {
            ctx->pc = 0x161AA0u;
            goto label_161aa0;
        }
    }
    ctx->pc = 0x161A48u;
    // 0x161a48: 0x248f0060  addiu       $t7, $a0, 0x60
    ctx->pc = 0x161a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_161a4c:
    // 0x161a4c: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x161a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x161a50: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x161a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x161a54: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x161a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x161a58: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x161a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161a5c: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x161a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161a60: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x161a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161a64: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x161a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161a68: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x161a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161a6c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161a70: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x161A70u;
    {
        const bool branch_taken_0x161a70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A70u;
        // 0x161a74: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a70) {
            ctx->pc = 0x161A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a4c;
        }
    }
    ctx->pc = 0x161A78u;
label_161a78:
    // 0x161a78: 0xc058422  jal         func_161088
    ctx->pc = 0x161A78u;
    SET_GPR_U32(ctx, 31, 0x161A80u);
    ctx->pc = 0x161A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A78u;
    // 0x161a7c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x161A78u, 0x161A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A80u;
label_161a80:
    // 0x161a80: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x161a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x161a84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x161a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161a88: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x161A88u;
    SET_GPR_U32(ctx, 31, 0x161A90u);
    ctx->pc = 0x161A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A88u;
    // 0x161a8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x161A88u, 0x161A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A90u;
label_161a90:
    // 0x161a90: 0xc05841e  jal         func_161078
    ctx->pc = 0x161A90u;
    SET_GPR_U32(ctx, 31, 0x161A98u);
    ctx->pc = 0x161A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A90u;
    // 0x161a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161A90u, 0x161A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A98u;
label_161a98:
    // 0x161a98: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x161A98u;
    {
        const bool branch_taken_0x161a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A98u;
        // 0x161a9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161a98) {
            ctx->pc = 0x161A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a0c;
        }
    }
    ctx->pc = 0x161AA0u;
label_161aa0:
    // 0x161aa0: 0xdc8d0030  ld          $t5, 0x30($a0)
    ctx->pc = 0x161aa0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x161aa4: 0xdc8e0038  ld          $t6, 0x38($a0)
    ctx->pc = 0x161aa4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x161aa8: 0xdc8f0040  ld          $t7, 0x40($a0)
    ctx->pc = 0x161aa8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x161aac: 0xdc890048  ld          $t1, 0x48($a0)
    ctx->pc = 0x161aacu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x161ab0: 0xfcad0000  sd          $t5, 0x0($a1)
    ctx->pc = 0x161ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 13));
    // 0x161ab4: 0xfcae0008  sd          $t6, 0x8($a1)
    ctx->pc = 0x161ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 14));
    // 0x161ab8: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x161ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x161abc: 0xfca90018  sd          $t1, 0x18($a1)
    ctx->pc = 0x161abcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 9));
    // 0x161ac0: 0xdc8d0050  ld          $t5, 0x50($a0)
    ctx->pc = 0x161ac0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x161ac4: 0xdc8e0058  ld          $t6, 0x58($a0)
    ctx->pc = 0x161ac4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x161ac8: 0xfcad0020  sd          $t5, 0x20($a1)
    ctx->pc = 0x161ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 13));
    // 0x161acc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x161ACCu;
    {
        const bool branch_taken_0x161acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161ACCu;
        // 0x161ad0: 0xfcae0028  sd          $t6, 0x28($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161acc) {
            ctx->pc = 0x161A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a78;
        }
    }
    ctx->pc = 0x161AD4u;
label_161ad4:
    // 0x161ad4: 0x26130060  addiu       $s3, $s0, 0x60
    ctx->pc = 0x161ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x161ad8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x161ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x161adc: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x161adcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x161ae0: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x161ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x161ae4: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x161ae4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x161ae8: 0x260a0018  addiu       $t2, $s0, 0x18
    ctx->pc = 0x161ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x161aec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x161aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161af0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x161af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161af4: 0xc058a94  jal         func_162A50
    ctx->pc = 0x161AF4u;
    SET_GPR_U32(ctx, 31, 0x161AFCu);
    ctx->pc = 0x161AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161AF4u;
    // 0x161af8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162A50u, 0x161AF4u, 0x161AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161AFCu;
label_161afc:
    // 0x161afc: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x161AFCu;
    {
        const bool branch_taken_0x161afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161AFCu;
        // 0x161b00: 0x2404fffd  addiu       $a0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161afc) {
            ctx->pc = 0x161A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a00;
        }
    }
    ctx->pc = 0x161B04u;
    // 0x161b04: 0x960f0070  lhu         $t7, 0x70($s0)
    ctx->pc = 0x161b04u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x161b08: 0x2def0110  sltiu       $t7, $t7, 0x110
    ctx->pc = 0x161b08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)272) ? 1 : 0);
    // 0x161b0c: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x161B0Cu;
    {
        const bool branch_taken_0x161b0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B0Cu;
        // 0x161b10: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b0c) {
            ctx->pc = 0x161B4Cu;
            goto label_161b4c;
        }
    }
    ctx->pc = 0x161B14u;
    // 0x161b14: 0x26120050  addiu       $s2, $s0, 0x50
    ctx->pc = 0x161b14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x161b18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x161b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b1c: 0xc058470  jal         func_1611C0
    ctx->pc = 0x161B1Cu;
    SET_GPR_U32(ctx, 31, 0x161B24u);
    ctx->pc = 0x161B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B1Cu;
    // 0x161b20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1611C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611C0u, 0x161B1Cu, 0x161B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B24u;
label_161b24:
    // 0x161b24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x161B24u;
    {
        const bool branch_taken_0x161b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B24u;
        // 0x161b28: 0x3c0f7fff  lui         $t7, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b24) {
            ctx->pc = 0x161B4Cu;
            goto label_161b4c;
        }
    }
    ctx->pc = 0x161B2Cu;
    // 0x161b2c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x161b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161b30: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x161b30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x161b34: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x161B34u;
    {
        const bool branch_taken_0x161b34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B34u;
        // 0x161b38: 0x260e0030  addiu       $t6, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b34) {
            ctx->pc = 0x161B50u;
            goto label_161b50;
        }
    }
    ctx->pc = 0x161B3Cu;
    // 0x161b3c: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x161b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x161b40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x161b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b44: 0xc05845c  jal         func_161170
    ctx->pc = 0x161B44u;
    SET_GPR_U32(ctx, 31, 0x161B4Cu);
    ctx->pc = 0x161B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B44u;
    // 0x161b48: 0x3484fffe  ori         $a0, $a0, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x161170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161170u, 0x161B44u, 0x161B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B4Cu;
label_161b4c:
    // 0x161b4c: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x161b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_161b50:
    // 0x161b50: 0x1d17825  or          $t7, $t6, $s1
    ctx->pc = 0x161b50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 17));
    // 0x161b54: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x161b54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x161b58: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x161B58u;
    {
        const bool branch_taken_0x161b58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B58u;
        // 0x161b5c: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b58) {
            ctx->pc = 0x161B94u;
            goto label_161b94;
        }
    }
    ctx->pc = 0x161B60u;
label_161b60:
    // 0x161b60: 0x69ca0007  ldl         $t2, 0x7($t6)
    ctx->pc = 0x161b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x161b64: 0x6dca0000  ldr         $t2, 0x0($t6)
    ctx->pc = 0x161b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161b68: 0x69cb000f  ldl         $t3, 0xF($t6)
    ctx->pc = 0x161b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x161b6c: 0x6dcb0008  ldr         $t3, 0x8($t6)
    ctx->pc = 0x161b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x161b70: 0xb1aa0007  sdl         $t2, 0x7($t5)
    ctx->pc = 0x161b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161b74: 0xb5aa0000  sdr         $t2, 0x0($t5)
    ctx->pc = 0x161b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161b78: 0xb1ab000f  sdl         $t3, 0xF($t5)
    ctx->pc = 0x161b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161b7c: 0xb5ab0008  sdr         $t3, 0x8($t5)
    ctx->pc = 0x161b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161b80: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161b80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161b84: 0x15d3fff6  bne         $t6, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x161B84u;
    {
        const bool branch_taken_0x161b84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 19));
        ctx->pc = 0x161B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B84u;
        // 0x161b88: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b84) {
            ctx->pc = 0x161B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161b60;
        }
    }
    ctx->pc = 0x161B8Cu;
    // 0x161b8c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x161B8Cu;
    {
        const bool branch_taken_0x161b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161b8c) {
            ctx->pc = 0x161A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a90;
        }
    }
    ctx->pc = 0x161B94u;
label_161b94:
    // 0x161b94: 0xde090030  ld          $t1, 0x30($s0)
    ctx->pc = 0x161b94u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x161b98: 0xde0a0038  ld          $t2, 0x38($s0)
    ctx->pc = 0x161b98u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x161b9c: 0xde0b0040  ld          $t3, 0x40($s0)
    ctx->pc = 0x161b9cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x161ba0: 0xde0c0048  ld          $t4, 0x48($s0)
    ctx->pc = 0x161ba0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x161ba4: 0xfe290000  sd          $t1, 0x0($s1)
    ctx->pc = 0x161ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 9));
    // 0x161ba8: 0xfe2a0008  sd          $t2, 0x8($s1)
    ctx->pc = 0x161ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 10));
    // 0x161bac: 0xfe2b0010  sd          $t3, 0x10($s1)
    ctx->pc = 0x161bacu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 11));
    // 0x161bb0: 0xfe2c0018  sd          $t4, 0x18($s1)
    ctx->pc = 0x161bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 12));
    // 0x161bb4: 0xde090050  ld          $t1, 0x50($s0)
    ctx->pc = 0x161bb4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x161bb8: 0xde0a0058  ld          $t2, 0x58($s0)
    ctx->pc = 0x161bb8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x161bbc: 0xfe290020  sd          $t1, 0x20($s1)
    ctx->pc = 0x161bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 9));
    // 0x161bc0: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x161BC0u;
    {
        const bool branch_taken_0x161bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BC0u;
        // 0x161bc4: 0xfe2a0028  sd          $t2, 0x28($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bc0) {
            ctx->pc = 0x161A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161a90;
        }
    }
    ctx->pc = 0x161BC8u;
label_161bc8:
    // 0x161bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161bcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161bd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161bd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161bd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161BD8u;
    {
        const bool branch_taken_0x161bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x161BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161BD8u;
        // 0x161bdc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161bd8) {
            ctx->pc = 0x161BE8u;
            goto label_161be8;
        }
    }
    ctx->pc = 0x161BE0u;
    // 0x161be0: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x161BE0u;
    {
        const bool branch_taken_0x161be0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x161be0) {
            ctx->pc = 0x161BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161BE0u;
            // 0x161be4: 0x8c8f0008  lw          $t7, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161C08u;
            goto label_161c08;
        }
    }
    ctx->pc = 0x161BE8u;
label_161be8:
    // 0x161be8: 0xc05841e  jal         func_161078
    ctx->pc = 0x161BE8u;
    SET_GPR_U32(ctx, 31, 0x161BF0u);
    ctx->pc = 0x161BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161BE8u;
    // 0x161bec: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161BE8u, 0x161BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161BF0u;
label_161bf0:
    // 0x161bf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161bf4:
    // 0x161bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161bf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161bf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161bfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161c00: 0x3e00008  jr          $ra
    ctx->pc = 0x161C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C00u;
        // 0x161c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161C08u;
label_161c08:
    // 0x161c08: 0x55e0002d  bnel        $t7, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x161C08u;
    {
        const bool branch_taken_0x161c08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x161c08) {
            ctx->pc = 0x161C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161C08u;
            // 0x161c0c: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161CC0u;
            goto label_161cc0;
        }
    }
    ctx->pc = 0x161C10u;
    // 0x161c10: 0x248e0030  addiu       $t6, $a0, 0x30
    ctx->pc = 0x161c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x161c14: 0x24b10030  addiu       $s1, $a1, 0x30
    ctx->pc = 0x161c14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x161c18: 0x1c57825  or          $t7, $t6, $a1
    ctx->pc = 0x161c18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x161c1c: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x161c1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x161c20: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x161C20u;
    {
        const bool branch_taken_0x161c20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C20u;
        // 0x161c24: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c20) {
            ctx->pc = 0x161C8Cu;
            goto label_161c8c;
        }
    }
    ctx->pc = 0x161C28u;
    // 0x161c28: 0x248f0060  addiu       $t7, $a0, 0x60
    ctx->pc = 0x161c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_161c2c:
    // 0x161c2c: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x161c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x161c30: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x161c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x161c34: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x161c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x161c38: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x161c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161c3c: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x161c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161c40: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x161c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161c44: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x161c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161c48: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x161c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161c4c: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161c50: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x161C50u;
    {
        const bool branch_taken_0x161c50 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C50u;
        // 0x161c54: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c50) {
            ctx->pc = 0x161C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161c2c;
        }
    }
    ctx->pc = 0x161C58u;
label_161c58:
    // 0x161c58: 0xc058422  jal         func_161088
    ctx->pc = 0x161C58u;
    SET_GPR_U32(ctx, 31, 0x161C60u);
    ctx->pc = 0x161C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C58u;
    // 0x161c5c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x161C58u, 0x161C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C60u;
label_161c60:
    // 0x161c60: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x161c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x161c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x161c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161c68: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x161C68u;
    SET_GPR_U32(ctx, 31, 0x161C70u);
    ctx->pc = 0x161C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C68u;
    // 0x161c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x161C68u, 0x161C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C70u;
label_161c70:
    // 0x161c70: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x161c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x161c74: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x161c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x161c78: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x161c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x161c7c: 0xc05841e  jal         func_161078
    ctx->pc = 0x161C7Cu;
    SET_GPR_U32(ctx, 31, 0x161C84u);
    ctx->pc = 0x161C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161C7Cu;
    // 0x161c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161C7Cu, 0x161C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161C84u;
label_161c84:
    // 0x161c84: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x161C84u;
    {
        const bool branch_taken_0x161c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161C84u;
        // 0x161c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161c84) {
            ctx->pc = 0x161BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161bf4;
        }
    }
    ctx->pc = 0x161C8Cu;
label_161c8c:
    // 0x161c8c: 0xdc8d0030  ld          $t5, 0x30($a0)
    ctx->pc = 0x161c8cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x161c90: 0xdc8e0038  ld          $t6, 0x38($a0)
    ctx->pc = 0x161c90u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x161c94: 0xdc8f0040  ld          $t7, 0x40($a0)
    ctx->pc = 0x161c94u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x161c98: 0xdc890048  ld          $t1, 0x48($a0)
    ctx->pc = 0x161c98u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x161c9c: 0xfcad0000  sd          $t5, 0x0($a1)
    ctx->pc = 0x161c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 13));
    // 0x161ca0: 0xfcae0008  sd          $t6, 0x8($a1)
    ctx->pc = 0x161ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 14));
    // 0x161ca4: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x161ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x161ca8: 0xfca90018  sd          $t1, 0x18($a1)
    ctx->pc = 0x161ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 9));
    // 0x161cac: 0xdc8d0050  ld          $t5, 0x50($a0)
    ctx->pc = 0x161cacu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x161cb0: 0xdc8e0058  ld          $t6, 0x58($a0)
    ctx->pc = 0x161cb0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x161cb4: 0xfcad0020  sd          $t5, 0x20($a1)
    ctx->pc = 0x161cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 13));
    // 0x161cb8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x161CB8u;
    {
        const bool branch_taken_0x161cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CB8u;
        // 0x161cbc: 0xfcae0028  sd          $t6, 0x28($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161cb8) {
            ctx->pc = 0x161C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161c58;
        }
    }
    ctx->pc = 0x161CC0u;
label_161cc0:
    // 0x161cc0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x161cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x161cc4: 0xc05841e  jal         func_161078
    ctx->pc = 0x161CC4u;
    SET_GPR_U32(ctx, 31, 0x161CCCu);
    ctx->pc = 0x161CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161CC4u;
    // 0x161cc8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161CC4u, 0x161CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161CCCu;
label_161ccc:
    // 0x161ccc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x161CCCu;
    {
        const bool branch_taken_0x161ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CCCu;
        // 0x161cd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161ccc) {
            ctx->pc = 0x161BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161bf4;
        }
    }
    ctx->pc = 0x161CD4u;
    // 0x161cd4: 0x0  nop
    ctx->pc = 0x161cd4u;
    // NOP
    // 0x161cd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x161cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x161cdc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x161cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x161ce0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x161ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x161ce4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x161ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x161ce8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161cec: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x161cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x161cf0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x161cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x161cf4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x161cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x161cf8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161CF8u;
    {
        const bool branch_taken_0x161cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x161CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161CF8u;
        // 0x161cfc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161cf8) {
            ctx->pc = 0x161D08u;
            goto label_161d08;
        }
    }
    ctx->pc = 0x161D00u;
    // 0x161d00: 0x54a0000c  bnel        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x161D00u;
    {
        const bool branch_taken_0x161d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x161d00) {
            ctx->pc = 0x161D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161D00u;
            // 0x161d04: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161D34u;
            goto label_161d34;
        }
    }
    ctx->pc = 0x161D08u;
label_161d08:
    // 0x161d08: 0xc05841e  jal         func_161078
    ctx->pc = 0x161D08u;
    SET_GPR_U32(ctx, 31, 0x161D10u);
    ctx->pc = 0x161D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D08u;
    // 0x161d0c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161D08u, 0x161D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D10u;
label_161d10:
    // 0x161d10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161d14:
    // 0x161d14: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x161d14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161d18: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x161d18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161d1c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x161d1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161d20: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x161d20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x161d24: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x161d24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161d28: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x161d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x161d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x161D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D2Cu;
        // 0x161d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161D34u;
label_161d34:
    // 0x161d34: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x161D34u;
    {
        const bool branch_taken_0x161d34 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x161D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D34u;
        // 0x161d38: 0x24a70030  addiu       $a3, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d34) {
            ctx->pc = 0x161D4Cu;
            goto label_161d4c;
        }
    }
    ctx->pc = 0x161D3Cu;
    // 0x161d3c: 0xc05841e  jal         func_161078
    ctx->pc = 0x161D3Cu;
    SET_GPR_U32(ctx, 31, 0x161D44u);
    ctx->pc = 0x161D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D3Cu;
    // 0x161d40: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161D3Cu, 0x161D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D44u;
label_161d44:
    // 0x161d44: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x161D44u;
    {
        const bool branch_taken_0x161d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D44u;
        // 0x161d48: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d44) {
            ctx->pc = 0x161D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161d14;
        }
    }
    ctx->pc = 0x161D4Cu;
label_161d4c:
    // 0x161d4c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x161d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x161d50: 0x26130060  addiu       $s3, $s0, 0x60
    ctx->pc = 0x161d50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x161d54: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x161d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x161d58: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x161d58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x161d5c: 0x24840090  addiu       $a0, $a0, 0x90
    ctx->pc = 0x161d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    // 0x161d60: 0x260a0018  addiu       $t2, $s0, 0x18
    ctx->pc = 0x161d60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x161d64: 0x260b000c  addiu       $t3, $s0, 0xC
    ctx->pc = 0x161d64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x161d68: 0xc058a94  jal         func_162A50
    ctx->pc = 0x161D68u;
    SET_GPR_U32(ctx, 31, 0x161D70u);
    ctx->pc = 0x161D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D68u;
    // 0x161d6c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162A50u, 0x161D68u, 0x161D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D70u;
label_161d70:
    // 0x161d70: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x161D70u;
    {
        const bool branch_taken_0x161d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D70u;
        // 0x161d74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d70) {
            ctx->pc = 0x161E00u;
            goto label_161e00;
        }
    }
    ctx->pc = 0x161D78u;
    // 0x161d78: 0x960f0070  lhu         $t7, 0x70($s0)
    ctx->pc = 0x161d78u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x161d7c: 0x2def0110  sltiu       $t7, $t7, 0x110
    ctx->pc = 0x161d7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)272) ? 1 : 0);
    // 0x161d80: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x161D80u;
    {
        const bool branch_taken_0x161d80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D80u;
        // 0x161d84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d80) {
            ctx->pc = 0x161DC0u;
            goto label_161dc0;
        }
    }
    ctx->pc = 0x161D88u;
    // 0x161d88: 0x26140050  addiu       $s4, $s0, 0x50
    ctx->pc = 0x161d88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x161d8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x161d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161d90: 0xc058470  jal         func_1611C0
    ctx->pc = 0x161D90u;
    SET_GPR_U32(ctx, 31, 0x161D98u);
    ctx->pc = 0x161D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161D90u;
    // 0x161d94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1611C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611C0u, 0x161D90u, 0x161D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161D98u;
label_161d98:
    // 0x161d98: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x161D98u;
    {
        const bool branch_taken_0x161d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161D98u;
        // 0x161d9c: 0x3c0f7fff  lui         $t7, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161d98) {
            ctx->pc = 0x161DC0u;
            goto label_161dc0;
        }
    }
    ctx->pc = 0x161DA0u;
    // 0x161da0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x161da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161da4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x161da4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x161da8: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x161DA8u;
    {
        const bool branch_taken_0x161da8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DA8u;
        // 0x161dac: 0x260e0030  addiu       $t6, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161da8) {
            ctx->pc = 0x161DC4u;
            goto label_161dc4;
        }
    }
    ctx->pc = 0x161DB0u;
    // 0x161db0: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x161db0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x161db4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x161db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161db8: 0xc05845c  jal         func_161170
    ctx->pc = 0x161DB8u;
    SET_GPR_U32(ctx, 31, 0x161DC0u);
    ctx->pc = 0x161DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161DB8u;
    // 0x161dbc: 0x3484fffe  ori         $a0, $a0, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x161170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161170u, 0x161DB8u, 0x161DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161DC0u;
label_161dc0:
    // 0x161dc0: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x161dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_161dc4:
    // 0x161dc4: 0x1d27825  or          $t7, $t6, $s2
    ctx->pc = 0x161dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 18));
    // 0x161dc8: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x161dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x161dcc: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x161DCCu;
    {
        const bool branch_taken_0x161dcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DCCu;
        // 0x161dd0: 0x240682d  daddu       $t5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161dcc) {
            ctx->pc = 0x161E24u;
            goto label_161e24;
        }
    }
    ctx->pc = 0x161DD4u;
label_161dd4:
    // 0x161dd4: 0x69ca0007  ldl         $t2, 0x7($t6)
    ctx->pc = 0x161dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x161dd8: 0x6dca0000  ldr         $t2, 0x0($t6)
    ctx->pc = 0x161dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x161ddc: 0x69cb000f  ldl         $t3, 0xF($t6)
    ctx->pc = 0x161ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x161de0: 0x6dcb0008  ldr         $t3, 0x8($t6)
    ctx->pc = 0x161de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x161de4: 0xb1aa0007  sdl         $t2, 0x7($t5)
    ctx->pc = 0x161de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161de8: 0xb5aa0000  sdr         $t2, 0x0($t5)
    ctx->pc = 0x161de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161dec: 0xb1ab000f  sdl         $t3, 0xF($t5)
    ctx->pc = 0x161decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161df0: 0xb5ab0008  sdr         $t3, 0x8($t5)
    ctx->pc = 0x161df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x161df4: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x161df4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x161df8: 0x15d3fff6  bne         $t6, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x161DF8u;
    {
        const bool branch_taken_0x161df8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 19));
        ctx->pc = 0x161DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161DF8u;
        // 0x161dfc: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161df8) {
            ctx->pc = 0x161DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161dd4;
        }
    }
    ctx->pc = 0x161E00u;
label_161e00:
    // 0x161e00: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x161e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_161e04:
    // 0x161e04: 0x122f0003  beq         $s1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x161E04u;
    {
        const bool branch_taken_0x161e04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x161E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E04u;
        // 0x161e08: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e04) {
            ctx->pc = 0x161E14u;
            goto label_161e14;
        }
    }
    ctx->pc = 0x161E0Cu;
    // 0x161e0c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x161e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x161e10: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x161e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_161e14:
    // 0x161e14: 0xc05841e  jal         func_161078
    ctx->pc = 0x161E14u;
    SET_GPR_U32(ctx, 31, 0x161E1Cu);
    ctx->pc = 0x161E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E14u;
    // 0x161e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161E14u, 0x161E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E1Cu;
label_161e1c:
    // 0x161e1c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x161E1Cu;
    {
        const bool branch_taken_0x161e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E1Cu;
        // 0x161e20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e1c) {
            ctx->pc = 0x161D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161d14;
        }
    }
    ctx->pc = 0x161E24u;
label_161e24:
    // 0x161e24: 0xde0a0030  ld          $t2, 0x30($s0)
    ctx->pc = 0x161e24u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x161e28: 0xde0b0038  ld          $t3, 0x38($s0)
    ctx->pc = 0x161e28u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x161e2c: 0xde0c0040  ld          $t4, 0x40($s0)
    ctx->pc = 0x161e2cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x161e30: 0xde0d0048  ld          $t5, 0x48($s0)
    ctx->pc = 0x161e30u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x161e34: 0xfe4a0000  sd          $t2, 0x0($s2)
    ctx->pc = 0x161e34u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 10));
    // 0x161e38: 0xfe4b0008  sd          $t3, 0x8($s2)
    ctx->pc = 0x161e38u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 11));
    // 0x161e3c: 0xfe4c0010  sd          $t4, 0x10($s2)
    ctx->pc = 0x161e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 12));
    // 0x161e40: 0xfe4d0018  sd          $t5, 0x18($s2)
    ctx->pc = 0x161e40u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 13));
    // 0x161e44: 0xde0a0050  ld          $t2, 0x50($s0)
    ctx->pc = 0x161e44u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x161e48: 0xde0b0058  ld          $t3, 0x58($s0)
    ctx->pc = 0x161e48u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x161e4c: 0xfe4a0020  sd          $t2, 0x20($s2)
    ctx->pc = 0x161e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 10));
    // 0x161e50: 0xfe4b0028  sd          $t3, 0x28($s2)
    ctx->pc = 0x161e50u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 11));
    // 0x161e54: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x161E54u;
    {
        const bool branch_taken_0x161e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161E54u;
        // 0x161e58: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161e54) {
            ctx->pc = 0x161E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161e04;
        }
    }
    ctx->pc = 0x161E5Cu;
    // 0x161e5c: 0x0  nop
    ctx->pc = 0x161e5cu;
    // NOP
    ctx->pc = 0x161e60u;
}
