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

// Function: sub_002129E8
// Address: 0x2129e8 - 0x212ae8
void sub_002129E8_0x2129e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002129E8_0x2129e8");
#endif

    switch (ctx->pc) {
        case 0x212a10u: goto label_212a10;
        case 0x212a24u: goto label_212a24;
        case 0x212a34u: goto label_212a34;
        case 0x212a68u: goto label_212a68;
        case 0x212a7cu: goto label_212a7c;
        case 0x212a9cu: goto label_212a9c;
        case 0x212aa8u: goto label_212aa8;
        case 0x212accu: goto label_212acc;
        default: break;
    }

    ctx->pc = 0x2129e8u;

    // 0x2129e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2129e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2129ec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x2129ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x2129f0: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x2129f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x2129f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2129f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2129f8: 0x8e424590  lw          $v0, 0x4590($s2)
    ctx->pc = 0x2129f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344590u));
    // 0x2129fc: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x2129fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x212a00: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x212A00u;
    {
        const bool branch_taken_0x212a00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A00u;
        // 0x212a04: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a00) {
            ctx->pc = 0x212ACCu;
            goto label_212acc;
        }
    }
    ctx->pc = 0x212A08u;
    // 0x212a08: 0x3c110046  lui         $s1, 0x46
    ctx->pc = 0x212a08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)70 << 16));
    // 0x212a0c: 0x2630ddc0  addiu       $s0, $s1, -0x2240
    ctx->pc = 0x212a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958528));
label_212a10:
    // 0x212a10: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x212a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x212a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x212a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a18: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x212a18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x212a1c: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x212A1Cu;
    SET_GPR_U32(ctx, 31, 0x212A24u);
    ctx->pc = 0x212A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212A1Cu;
    // 0x212a20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x212A1Cu, 0x212A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212A24u;
label_212a24:
    // 0x212a24: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212A24u;
    {
        const bool branch_taken_0x212a24 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x212a24) {
            ctx->pc = 0x212A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212A24u;
            // 0x212a28: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212A34u;
            goto label_212a34;
        }
    }
    ctx->pc = 0x212A2Cu;
    // 0x212a2c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x212A2Cu;
    {
        const bool branch_taken_0x212a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A2Cu;
        // 0x212a30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a2c) {
            ctx->pc = 0x212AD0u;
            goto label_212ad0;
        }
    }
    ctx->pc = 0x212A34u;
label_212a34:
    // 0x212a34: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x212A34u;
    {
        const bool branch_taken_0x212a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A34u;
        // 0x212a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a34) {
            ctx->pc = 0x212A9Cu;
            goto label_212a9c;
        }
    }
    ctx->pc = 0x212A3Cu;
    // 0x212a3c: 0x3c110046  lui         $s1, 0x46
    ctx->pc = 0x212a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)70 << 16));
    // 0x212a40: 0xae404590  sw          $zero, 0x4590($s2)
    ctx->pc = 0x212a40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 17808), GPR_U32(ctx, 0));
    // 0x212a44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212a48: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x212a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x212a4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a58: 0x2629dbc0  addiu       $t1, $s1, -0x2440
    ctx->pc = 0x212a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958016));
    // 0x212a5c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x212a5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212a60: 0xc08384c  jal         func_20E130
    ctx->pc = 0x212A60u;
    SET_GPR_U32(ctx, 31, 0x212A68u);
    ctx->pc = 0x212A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212A60u;
    // 0x212a64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x212A60u, 0x212A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212A68u;
label_212a68:
    // 0x212a68: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212A68u;
    {
        const bool branch_taken_0x212a68 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A68u;
        // 0x212a6c: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a68) {
            ctx->pc = 0x212A7Cu;
            goto label_212a7c;
        }
    }
    ctx->pc = 0x212A70u;
    // 0x212a70: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x212a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x212a74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x212A74u;
    {
        const bool branch_taken_0x212a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A74u;
        // 0x212a78: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a74) {
            ctx->pc = 0x212AD0u;
            goto label_212ad0;
        }
    }
    ctx->pc = 0x212A7Cu;
label_212a7c:
    // 0x212a7c: 0x2627dbc0  addiu       $a3, $s1, -0x2440
    ctx->pc = 0x212a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958016));
    // 0x212a80: 0x2466dde8  addiu       $a2, $v1, -0x2218
    ctx->pc = 0x212a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958568));
    // 0x212a84: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x212a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x212a88: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x212a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x212a8c: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x212a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x212a90: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x212a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x212a94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x212A94u;
    {
        const bool branch_taken_0x212a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A94u;
        // 0x212a98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a94) {
            ctx->pc = 0x212AD0u;
            goto label_212ad0;
        }
    }
    ctx->pc = 0x212A9Cu;
label_212a9c:
    // 0x212a9c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x212a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x212aa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212aa4: 0x0  nop
    ctx->pc = 0x212aa4u;
    // NOP
label_212aa8:
    // 0x212aa8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x212aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x212aac: 0x0  nop
    ctx->pc = 0x212aacu;
    // NOP
    // 0x212ab0: 0x0  nop
    ctx->pc = 0x212ab0u;
    // NOP
    // 0x212ab4: 0x0  nop
    ctx->pc = 0x212ab4u;
    // NOP
    // 0x212ab8: 0x0  nop
    ctx->pc = 0x212ab8u;
    // NOP
    // 0x212abc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212ABCu;
    {
        const bool branch_taken_0x212abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212abc) {
            ctx->pc = 0x212AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212aa8;
        }
    }
    ctx->pc = 0x212AC4u;
    // 0x212ac4: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x212AC4u;
    {
        const bool branch_taken_0x212ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AC4u;
        // 0x212ac8: 0x2630ddc0  addiu       $s0, $s1, -0x2240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ac4) {
            ctx->pc = 0x212A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212a10;
        }
    }
    ctx->pc = 0x212ACCu;
label_212acc:
    // 0x212acc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x212accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_212ad0:
    // 0x212ad0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x212ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212ad4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x212ad4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212ad8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x212ad8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212adc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x212adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x212AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AE0u;
        // 0x212ae4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212AE8u;
}
