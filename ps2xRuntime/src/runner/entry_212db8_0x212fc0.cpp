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

// Function: entry_212db8
// Address: 0x212db8 - 0x212fc0
void entry_212db8_0x212fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_212db8_0x212fc0");
#endif

    switch (ctx->pc) {
        case 0x212df0u: goto label_212df0;
        case 0x212e00u: goto label_212e00;
        case 0x212e14u: goto label_212e14;
        case 0x212e4cu: goto label_212e4c;
        case 0x212ea8u: goto label_212ea8;
        case 0x212eb0u: goto label_212eb0;
        case 0x212f34u: goto label_212f34;
        case 0x212f40u: goto label_212f40;
        case 0x212f48u: goto label_212f48;
        case 0x212f7cu: goto label_212f7c;
        case 0x212f90u: goto label_212f90;
        default: break;
    }

    ctx->pc = 0x212db8u;

    // 0x212db8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x212db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x212dbc: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x212dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x212dc0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x212dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x212dc4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x212dc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212dc8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x212dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x212dcc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x212dccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212dd0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x212dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x212dd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x212dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212dd8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x212dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x212ddc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x212ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212de0: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x212de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x212de4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x212de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x212de8: 0xc084a7a  jal         func_2129E8
    ctx->pc = 0x212DE8u;
    SET_GPR_U32(ctx, 31, 0x212DF0u);
    ctx->pc = 0x212DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212DE8u;
    // 0x212dec: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2129E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2129E8u, 0x212DE8u, 0x212DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212DF0u;
label_212df0:
    // 0x212df0: 0x4400069  bltz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x212DF0u;
    {
        const bool branch_taken_0x212df0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x212DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212DF0u;
        // 0x212df4: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212df0) {
            ctx->pc = 0x212F98u;
            goto label_212f98;
        }
    }
    ctx->pc = 0x212DF8u;
    // 0x212df8: 0xc084aba  jal         func_212AE8
    ctx->pc = 0x212DF8u;
    SET_GPR_U32(ctx, 31, 0x212E00u);
    ctx->pc = 0x212AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212AE8u, 0x212DF8u, 0x212E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212E00u;
label_212e00:
    // 0x212e00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212E00u;
    {
        const bool branch_taken_0x212e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E00u;
        // 0x212e04: 0x3c140046  lui         $s4, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e00) {
            ctx->pc = 0x212E14u;
            goto label_212e14;
        }
    }
    ctx->pc = 0x212E08u;
    // 0x212e08: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x212e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x212e0c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x212E0Cu;
    {
        const bool branch_taken_0x212e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E0Cu;
        // 0x212e10: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e0c) {
            ctx->pc = 0x212F98u;
            goto label_212f98;
        }
    }
    ctx->pc = 0x212E14u;
label_212e14:
    // 0x212e14: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x212e14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e18: 0x2692dbc0  addiu       $s2, $s4, -0x2440
    ctx->pc = 0x212e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958016));
    // 0x212e1c: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x212E1Cu;
    {
        const bool branch_taken_0x212e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E1Cu;
        // 0x212e20: 0xae93dbc0  sw          $s3, -0x2440($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294958016), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e1c) {
            ctx->pc = 0x212F48u;
            goto label_212f48;
        }
    }
    ctx->pc = 0x212E24u;
    // 0x212e24: 0x2a2200fd  slti        $v0, $s1, 0xFD
    ctx->pc = 0x212e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x212e28: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x212E28u;
    {
        const bool branch_taken_0x212e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E28u;
        // 0x212e2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e28) {
            ctx->pc = 0x212F34u;
            goto label_212f34;
        }
    }
    ctx->pc = 0x212E30u;
    // 0x212e30: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x212e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x212e34: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x212e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x212e38: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x212e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x212e3c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x212E3Cu;
    {
        const bool branch_taken_0x212e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E3Cu;
        // 0x212e40: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e3c) {
            ctx->pc = 0x212EA8u;
            goto label_212ea8;
        }
    }
    ctx->pc = 0x212E44u;
    // 0x212e44: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x212e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x212e48: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x212e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
label_212e4c:
    // 0x212e4c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x212e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x212e50: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x212e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x212e54: 0x68e6000f  ldl         $a2, 0xF($a3)
    ctx->pc = 0x212e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x212e58: 0x6ce60008  ldr         $a2, 0x8($a3)
    ctx->pc = 0x212e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x212e5c: 0x68e80017  ldl         $t0, 0x17($a3)
    ctx->pc = 0x212e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x212e60: 0x6ce80010  ldr         $t0, 0x10($a3)
    ctx->pc = 0x212e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x212e64: 0x68e9001f  ldl         $t1, 0x1F($a3)
    ctx->pc = 0x212e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x212e68: 0x6ce90018  ldr         $t1, 0x18($a3)
    ctx->pc = 0x212e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x212e6c: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x212e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e70: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x212e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e74: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x212e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e78: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x212e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e7c: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x212e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e80: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x212e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e84: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x212e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e88: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x212e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212e8c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x212e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x212e90: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x212e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x212e94: 0x0  nop
    ctx->pc = 0x212e94u;
    // NOP
    // 0x212e98: 0x14e2ffec  bne         $a3, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x212E98u;
    {
        const bool branch_taken_0x212e98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x212e98) {
            ctx->pc = 0x212E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212e4c;
        }
    }
    ctx->pc = 0x212EA0u;
    // 0x212ea0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x212EA0u;
    {
        const bool branch_taken_0x212ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212ea0) {
            ctx->pc = 0x212EE4u;
            goto label_212ee4;
        }
    }
    ctx->pc = 0x212EA8u;
label_212ea8:
    // 0x212ea8: 0x260200e0  addiu       $v0, $s0, 0xE0
    ctx->pc = 0x212ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x212eac: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x212eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
label_212eb0:
    // 0x212eb0: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x212eb0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x212eb4: 0xdce30008  ld          $v1, 0x8($a3)
    ctx->pc = 0x212eb4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x212eb8: 0xdce60010  ld          $a2, 0x10($a3)
    ctx->pc = 0x212eb8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x212ebc: 0xdce80018  ld          $t0, 0x18($a3)
    ctx->pc = 0x212ebcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x212ec0: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x212ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x212ec4: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x212ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x212ec8: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x212ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x212ecc: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x212eccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x212ed0: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x212ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x212ed4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x212ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x212ed8: 0x0  nop
    ctx->pc = 0x212ed8u;
    // NOP
    // 0x212edc: 0x14e2fff4  bne         $a3, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x212EDCu;
    {
        const bool branch_taken_0x212edc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x212edc) {
            ctx->pc = 0x212EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212eb0;
        }
    }
    ctx->pc = 0x212EE4u;
label_212ee4:
    // 0x212ee4: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x212ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x212ee8: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x212ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x212eec: 0x68ea000f  ldl         $t2, 0xF($a3)
    ctx->pc = 0x212eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x212ef0: 0x6cea0008  ldr         $t2, 0x8($a3)
    ctx->pc = 0x212ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x212ef4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x212ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x212ef8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x212ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x212efc: 0x88e8001b  lwl         $t0, 0x1B($a3)
    ctx->pc = 0x212efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x212f00: 0x98e80018  lwr         $t0, 0x18($a3)
    ctx->pc = 0x212f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x212f04: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x212f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f08: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x212f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f0c: 0xb08a000f  sdl         $t2, 0xF($a0)
    ctx->pc = 0x212f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f10: 0xb48a0008  sdr         $t2, 0x8($a0)
    ctx->pc = 0x212f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f14: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x212f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f18: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x212f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x212f1c: 0xa888001b  swl         $t0, 0x1B($a0)
    ctx->pc = 0x212f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x212f20: 0x26a3dbc0  addiu       $v1, $s5, -0x2440
    ctx->pc = 0x212f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958016));
    // 0x212f24: 0x240200fc  addiu       $v0, $zero, 0xFC
    ctx->pc = 0x212f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x212f28: 0xb8880018  swr         $t0, 0x18($a0)
    ctx->pc = 0x212f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x212f2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x212F2Cu;
    {
        const bool branch_taken_0x212f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F2Cu;
        // 0x212f30: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f2c) {
            ctx->pc = 0x212F50u;
            goto label_212f50;
        }
    }
    ctx->pc = 0x212F34u;
label_212f34:
    // 0x212f34: 0x26440104  addiu       $a0, $s2, 0x104
    ctx->pc = 0x212f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x212f38: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x212F38u;
    SET_GPR_U32(ctx, 31, 0x212F40u);
    ctx->pc = 0x212F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212F38u;
    // 0x212f3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x212F38u, 0x212F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F40u;
label_212f40:
    // 0x212f40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x212F40u;
    {
        const bool branch_taken_0x212f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F40u;
        // 0x212f44: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f40) {
            ctx->pc = 0x212F4Cu;
            goto label_212f4c;
        }
    }
    ctx->pc = 0x212F48u;
label_212f48:
    // 0x212f48: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x212f48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_212f4c:
    // 0x212f4c: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x212f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
label_212f50:
    // 0x212f50: 0x26b0dbc0  addiu       $s0, $s5, -0x2440
    ctx->pc = 0x212f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958016));
    // 0x212f54: 0x24a4ddc0  addiu       $a0, $a1, -0x2240
    ctx->pc = 0x212f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958528));
    // 0x212f58: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212f5c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x212f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x212f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212f64: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x212f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212f68: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x212f68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x212f6c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x212f6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212f70: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x212f70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x212f74: 0xc08384c  jal         func_20E130
    ctx->pc = 0x212F74u;
    SET_GPR_U32(ctx, 31, 0x212F7Cu);
    ctx->pc = 0x212F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212F74u;
    // 0x212f78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x212F74u, 0x212F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F7Cu;
label_212f7c:
    // 0x212f7c: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x212F7Cu;
    {
        const bool branch_taken_0x212f7c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x212f7c) {
            ctx->pc = 0x212F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212F7Cu;
            // 0x212f80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212F90u;
            goto label_212f90;
        }
    }
    ctx->pc = 0x212F84u;
    // 0x212f84: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x212f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x212f88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x212F88u;
    {
        const bool branch_taken_0x212f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F88u;
        // 0x212f8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f88) {
            ctx->pc = 0x212F98u;
            goto label_212f98;
        }
    }
    ctx->pc = 0x212F90u;
label_212f90:
    // 0x212f90: 0x8e82dbc0  lw          $v0, -0x2440($s4)
    ctx->pc = 0x212f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294958016)));
    // 0x212f94: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x212f94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_212f98:
    // 0x212f98: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x212f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212f9c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x212f9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x212fa0: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x212fa0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x212fa4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x212fa4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x212fa8: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x212fa8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212fac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x212facu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212fb0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x212fb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212fb4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x212fb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x212FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FB8u;
        // 0x212fbc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212FC0u;
}
