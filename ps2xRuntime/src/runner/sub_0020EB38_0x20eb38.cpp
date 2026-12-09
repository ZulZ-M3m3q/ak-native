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

// Function: sub_0020EB38
// Address: 0x20eb38 - 0x20eef0
void sub_0020EB38_0x20eb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EB38_0x20eb38");
#endif

    switch (ctx->pc) {
        case 0x20ebd4u: goto label_20ebd4;
        case 0x20ec00u: goto label_20ec00;
        case 0x20ec28u: goto label_20ec28;
        case 0x20ec78u: goto label_20ec78;
        case 0x20eca8u: goto label_20eca8;
        case 0x20ece0u: goto label_20ece0;
        case 0x20ed3cu: goto label_20ed3c;
        case 0x20ed84u: goto label_20ed84;
        case 0x20ee20u: goto label_20ee20;
        case 0x20ee68u: goto label_20ee68;
        case 0x20eea4u: goto label_20eea4;
        case 0x20eed4u: goto label_20eed4;
        case 0x20eedcu: goto label_20eedc;
        default: break;
    }

    ctx->pc = 0x20eb38u;

    // 0x20eb38: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20eb3c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20eb3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20eb40: 0x8c434578  lw          $v1, 0x4578($v0)
    ctx->pc = 0x20eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344578u));
    // 0x20eb44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20eb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20eb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20eb4c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20EB4Cu;
    {
        const bool branch_taken_0x20eb4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB4Cu;
        // 0x20eb50: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb4c) {
            ctx->pc = 0x20EB58u;
            goto label_20eb58;
        }
    }
    ctx->pc = 0x20EB54u;
    // 0x20eb54: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x20eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_20eb58:
    // 0x20eb58: 0x24030440  addiu       $v1, $zero, 0x440
    ctx->pc = 0x20eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x20eb5c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20eb60: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x20eb60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20eb64: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x20eb64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x20eb68: 0xac454570  sw          $a1, 0x4570($v0)
    ctx->pc = 0x20eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17776), GPR_U32(ctx, 5));
    // 0x20eb6c: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x20eb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x20eb70: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x20eb70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x20eb74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20eb78: 0x658025  or          $s0, $v1, $a1
    ctx->pc = 0x20eb78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x20eb7c: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x20eb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x20eb80: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x20eb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x20eb84: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x20eb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20eb88: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x20eb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20eb8c: 0x8a060007  lwl         $a2, 0x7($s0)
    ctx->pc = 0x20eb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x20eb90: 0x9a060004  lwr         $a2, 0x4($s0)
    ctx->pc = 0x20eb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x20eb94: 0xaba60007  swl         $a2, 0x7($sp)
    ctx->pc = 0x20eb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20eb98: 0xbba60004  swr         $a2, 0x4($sp)
    ctx->pc = 0x20eb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20eb9c: 0x8a03000b  lwl         $v1, 0xB($s0)
    ctx->pc = 0x20eb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x20eba0: 0x9a030008  lwr         $v1, 0x8($s0)
    ctx->pc = 0x20eba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x20eba4: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x20eba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20eba8: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x20eba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ebac: 0x8a07000f  lwl         $a3, 0xF($s0)
    ctx->pc = 0x20ebacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x20ebb0: 0x9a07000c  lwr         $a3, 0xC($s0)
    ctx->pc = 0x20ebb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x20ebb4: 0xaba7000f  swl         $a3, 0xF($sp)
    ctx->pc = 0x20ebb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ebb8: 0xbba7000c  swr         $a3, 0xC($sp)
    ctx->pc = 0x20ebb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ebbc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ebc0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EBC0u;
    {
        const bool branch_taken_0x20ebc0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x20EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBC0u;
        // 0x20ebc4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ebc0) {
            ctx->pc = 0x20EBD4u;
            goto label_20ebd4;
        }
    }
    ctx->pc = 0x20EBC8u;
    // 0x20ebc8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x20ebc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x20ebcc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x20EBCCu;
    SET_GPR_U32(ctx, 31, 0x20EBD4u);
    ctx->pc = 0x20EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EBCCu;
    // 0x20ebd0: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x20EBCCu, 0x20EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EBD4u;
label_20ebd4:
    // 0x20ebd4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x20ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x20ebd8: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x20ebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x20ebdc: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x20ebdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x20ebe0: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x20EBE0u;
    {
        const bool branch_taken_0x20ebe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBE0u;
        // 0x20ebe4: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ebe0) {
            ctx->pc = 0x20EE68u;
            goto label_20ee68;
        }
    }
    ctx->pc = 0x20EBE8u;
    // 0x20ebe8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20ebec: 0x24426110  addiu       $v0, $v0, 0x6110
    ctx->pc = 0x20ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24848));
    // 0x20ebf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20ebf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20ebf8: 0x800008  jr          $a0
    ctx->pc = 0x20EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20EC00u: goto label_20ec00;
            case 0x20ECA8u: goto label_20eca8;
            case 0x20ED84u: goto label_20ed84;
            case 0x20EE20u: goto label_20ee20;
            case 0x20EE68u: goto label_20ee68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EBF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20EC00u;
label_20ec00:
    // 0x20ec00: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x20ec00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20ec04: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x20EC04u;
    {
        const bool branch_taken_0x20ec04 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x20EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC04u;
        // 0x20ec08: 0x26070014  addiu       $a3, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec04) {
            ctx->pc = 0x20EC50u;
            goto label_20ec50;
        }
    }
    ctx->pc = 0x20EC0Cu;
    // 0x20ec0c: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x20ec0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x20ec10: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x20ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x20ec14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20ec14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec18: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20EC18u;
    {
        const bool branch_taken_0x20ec18 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x20EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC18u;
        // 0x20ec1c: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec18) {
            ctx->pc = 0x20EC50u;
            goto label_20ec50;
        }
    }
    ctx->pc = 0x20EC20u;
    // 0x20ec20: 0x26090024  addiu       $t1, $s0, 0x24
    ctx->pc = 0x20ec20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x20ec24: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x20ec24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_20ec28:
    // 0x20ec28: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x20ec28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x20ec2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x20ec2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ec30: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x20ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x20ec34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x20ec34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x20ec38: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20ec38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ec3c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x20ec3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ec40: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x20ec40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20ec44: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x20ec44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20ec48: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x20EC48u;
    {
        const bool branch_taken_0x20ec48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC48u;
        // 0x20ec4c: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec48) {
            ctx->pc = 0x20EC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ec28;
        }
    }
    ctx->pc = 0x20EC50u;
label_20ec50:
    // 0x20ec50: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x20ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x20ec54: 0x18600084  blez        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x20EC54u;
    {
        const bool branch_taken_0x20ec54 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x20EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC54u;
        // 0x20ec58: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec54) {
            ctx->pc = 0x20EE68u;
            goto label_20ee68;
        }
    }
    ctx->pc = 0x20EC5Cu;
    // 0x20ec5c: 0x8ce8000c  lw          $t0, 0xC($a3)
    ctx->pc = 0x20ec5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x20ec60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20ec60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec64: 0x18600080  blez        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x20EC64u;
    {
        const bool branch_taken_0x20ec64 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x20EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC64u;
        // 0x20ec68: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec64) {
            ctx->pc = 0x20EE68u;
            goto label_20ee68;
        }
    }
    ctx->pc = 0x20EC6Cu;
    // 0x20ec6c: 0x24e90050  addiu       $t1, $a3, 0x50
    ctx->pc = 0x20ec6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x20ec70: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x20ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x20ec74: 0x0  nop
    ctx->pc = 0x20ec74u;
    // NOP
label_20ec78:
    // 0x20ec78: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x20ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x20ec7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x20ec7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ec80: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x20ec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x20ec84: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x20ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x20ec88: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x20ec88u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ec8c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x20ec8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ec90: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x20ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x20ec94: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x20ec94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20ec98: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x20EC98u;
    {
        const bool branch_taken_0x20ec98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC98u;
        // 0x20ec9c: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec98) {
            ctx->pc = 0x20EC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ec78;
        }
    }
    ctx->pc = 0x20ECA0u;
    // 0x20eca0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x20ECA0u;
    {
        const bool branch_taken_0x20eca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECA0u;
        // 0x20eca4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eca0) {
            ctx->pc = 0x20EE6Cu;
            goto label_20ee6c;
        }
    }
    ctx->pc = 0x20ECA8u;
label_20eca8:
    // 0x20eca8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x20eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20ecac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20ecacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ecb0: 0x1860006e  blez        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x20ECB0u;
    {
        const bool branch_taken_0x20ecb0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x20ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECB0u;
        // 0x20ecb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecb0) {
            ctx->pc = 0x20EE6Cu;
            goto label_20ee6c;
        }
    }
    ctx->pc = 0x20ECB8u;
    // 0x20ecb8: 0x8a040017  lwl         $a0, 0x17($s0)
    ctx->pc = 0x20ecb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x20ecbc: 0x9a040014  lwr         $a0, 0x14($s0)
    ctx->pc = 0x20ecbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x20ecc0: 0xaba40013  swl         $a0, 0x13($sp)
    ctx->pc = 0x20ecc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ecc4: 0xbba40010  swr         $a0, 0x10($sp)
    ctx->pc = 0x20ecc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ecc8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x20ecc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x20eccc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x20ecccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ecd0: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x20ecd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x20ecd4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x20ecd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x20ecd8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20ECD8u;
    {
        const bool branch_taken_0x20ecd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECD8u;
        // 0x20ecdc: 0x26020158  addiu       $v0, $s0, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecd8) {
            ctx->pc = 0x20ED3Cu;
            goto label_20ed3c;
        }
    }
    ctx->pc = 0x20ECE0u;
label_20ece0:
    // 0x20ece0: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x20ece0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x20ece4: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x20ece4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x20ece8: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x20ece8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20ecec: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x20ececu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20ecf0: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x20ecf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20ecf4: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x20ecf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20ecf8: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x20ecf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20ecfc: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x20ecfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20ed00: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x20ed00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed04: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x20ed04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed08: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x20ed08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed0c: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x20ed0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed10: 0xb0c50017  sdl         $a1, 0x17($a2)
    ctx->pc = 0x20ed10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed14: 0xb4c50010  sdr         $a1, 0x10($a2)
    ctx->pc = 0x20ed14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed18: 0xb0c7001f  sdl         $a3, 0x1F($a2)
    ctx->pc = 0x20ed18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed1c: 0xb4c70018  sdr         $a3, 0x18($a2)
    ctx->pc = 0x20ed1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ed20: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ed24: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x20ed24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x20ed28: 0x0  nop
    ctx->pc = 0x20ed28u;
    // NOP
    // 0x20ed2c: 0x1482ffec  bne         $a0, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20ED2Cu;
    {
        const bool branch_taken_0x20ed2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ed2c) {
            ctx->pc = 0x20ECE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ece0;
        }
    }
    ctx->pc = 0x20ED34u;
    // 0x20ed34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20ED34u;
    {
        const bool branch_taken_0x20ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed34) {
            ctx->pc = 0x20ED70u;
            goto label_20ed70;
        }
    }
    ctx->pc = 0x20ED3Cu;
label_20ed3c:
    // 0x20ed3c: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x20ed3cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20ed40: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x20ed40u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20ed44: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x20ed44u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20ed48: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x20ed48u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20ed4c: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x20ed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
    // 0x20ed50: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x20ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x20ed54: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x20ed54u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x20ed58: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x20ed58u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x20ed5c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ed5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ed60: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x20ed60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x20ed64: 0x0  nop
    ctx->pc = 0x20ed64u;
    // NOP
    // 0x20ed68: 0x1482fff4  bne         $a0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x20ED68u;
    {
        const bool branch_taken_0x20ed68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ed68) {
            ctx->pc = 0x20ED3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ed3c;
        }
    }
    ctx->pc = 0x20ED70u;
label_20ed70:
    // 0x20ed70: 0x88880003  lwl         $t0, 0x3($a0)
    ctx->pc = 0x20ed70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x20ed74: 0x98880000  lwr         $t0, 0x0($a0)
    ctx->pc = 0x20ed74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x20ed78: 0xa8c80003  swl         $t0, 0x3($a2)
    ctx->pc = 0x20ed78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ed7c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x20ED7Cu;
    {
        const bool branch_taken_0x20ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED7Cu;
        // 0x20ed80: 0xb8c80000  swr         $t0, 0x0($a2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ed7c) {
            ctx->pc = 0x20EE68u;
            goto label_20ee68;
        }
    }
    ctx->pc = 0x20ED84u;
label_20ed84:
    // 0x20ed84: 0x8a060017  lwl         $a2, 0x17($s0)
    ctx->pc = 0x20ed84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x20ed88: 0x9a060014  lwr         $a2, 0x14($s0)
    ctx->pc = 0x20ed88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x20ed8c: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x20ed8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ed90: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x20ed90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ed94: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ed98: 0x6a03001f  ldl         $v1, 0x1F($s0)
    ctx->pc = 0x20ed98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20ed9c: 0x6e030018  ldr         $v1, 0x18($s0)
    ctx->pc = 0x20ed9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20eda0: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x20eda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x20eda4: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x20eda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x20eda8: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x20eda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20edac: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x20edacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20edb0: 0x6a060037  ldl         $a2, 0x37($s0)
    ctx->pc = 0x20edb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20edb4: 0x6e060030  ldr         $a2, 0x30($s0)
    ctx->pc = 0x20edb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20edb8: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x20edb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edbc: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x20edbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edc0: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x20edc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edc4: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x20edc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edc8: 0xb0450017  sdl         $a1, 0x17($v0)
    ctx->pc = 0x20edc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edcc: 0xb4450010  sdr         $a1, 0x10($v0)
    ctx->pc = 0x20edccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edd0: 0xb046001f  sdl         $a2, 0x1F($v0)
    ctx->pc = 0x20edd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edd4: 0xb4460018  sdr         $a2, 0x18($v0)
    ctx->pc = 0x20edd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edd8: 0x6a03003f  ldl         $v1, 0x3F($s0)
    ctx->pc = 0x20edd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20eddc: 0x6e030038  ldr         $v1, 0x38($s0)
    ctx->pc = 0x20eddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20ede0: 0x6a040047  ldl         $a0, 0x47($s0)
    ctx->pc = 0x20ede0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x20ede4: 0x6e040040  ldr         $a0, 0x40($s0)
    ctx->pc = 0x20ede4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x20ede8: 0x6a05004f  ldl         $a1, 0x4F($s0)
    ctx->pc = 0x20ede8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20edec: 0x6e050048  ldr         $a1, 0x48($s0)
    ctx->pc = 0x20edecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20edf0: 0x6a060057  ldl         $a2, 0x57($s0)
    ctx->pc = 0x20edf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20edf4: 0x6e060050  ldr         $a2, 0x50($s0)
    ctx->pc = 0x20edf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20edf8: 0xb0430027  sdl         $v1, 0x27($v0)
    ctx->pc = 0x20edf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20edfc: 0xb4430020  sdr         $v1, 0x20($v0)
    ctx->pc = 0x20edfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee00: 0xb044002f  sdl         $a0, 0x2F($v0)
    ctx->pc = 0x20ee00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee04: 0xb4440028  sdr         $a0, 0x28($v0)
    ctx->pc = 0x20ee04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee08: 0xb0450037  sdl         $a1, 0x37($v0)
    ctx->pc = 0x20ee08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee0c: 0xb4450030  sdr         $a1, 0x30($v0)
    ctx->pc = 0x20ee0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee10: 0xb046003f  sdl         $a2, 0x3F($v0)
    ctx->pc = 0x20ee10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee14: 0xb4460038  sdr         $a2, 0x38($v0)
    ctx->pc = 0x20ee14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ee18: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x20EE18u;
    {
        const bool branch_taken_0x20ee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE18u;
        // 0x20ee1c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee18) {
            ctx->pc = 0x20EE6Cu;
            goto label_20ee6c;
        }
    }
    ctx->pc = 0x20EE20u;
label_20ee20:
    // 0x20ee20: 0x8a070017  lwl         $a3, 0x17($s0)
    ctx->pc = 0x20ee20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x20ee24: 0x9a070014  lwr         $a3, 0x14($s0)
    ctx->pc = 0x20ee24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x20ee28: 0xaba70013  swl         $a3, 0x13($sp)
    ctx->pc = 0x20ee28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ee2c: 0xbba70010  swr         $a3, 0x10($sp)
    ctx->pc = 0x20ee2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ee30: 0x8a04001b  lwl         $a0, 0x1B($s0)
    ctx->pc = 0x20ee30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x20ee34: 0x9a040018  lwr         $a0, 0x18($s0)
    ctx->pc = 0x20ee34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x20ee38: 0xaba40017  swl         $a0, 0x17($sp)
    ctx->pc = 0x20ee38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ee3c: 0xbba40014  swr         $a0, 0x14($sp)
    ctx->pc = 0x20ee3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x20ee40: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x20ee40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20ee44: 0x2cc20401  sltiu       $v0, $a2, 0x401
    ctx->pc = 0x20ee44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x20ee48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20EE48u;
    {
        const bool branch_taken_0x20ee48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE48u;
        // 0x20ee4c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee48) {
            ctx->pc = 0x20EE60u;
            goto label_20ee60;
        }
    }
    ctx->pc = 0x20EE50u;
    // 0x20ee50: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x20ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x20ee54: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x20ee54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x20ee58: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20ee58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20ee5c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20ee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_20ee60:
    // 0x20ee60: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x20EE60u;
    SET_GPR_U32(ctx, 31, 0x20EE68u);
    ctx->pc = 0x20EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EE60u;
    // 0x20ee64: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x20EE60u, 0x20EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EE68u;
label_20ee68:
    // 0x20ee68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x20ee68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20ee6c:
    // 0x20ee6c: 0x4810019  bgez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x20EE6Cu;
    {
        const bool branch_taken_0x20ee6c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x20EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE6Cu;
        // 0x20ee70: 0x3c070034  lui         $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee6c) {
            ctx->pc = 0x20EED4u;
            goto label_20eed4;
        }
    }
    ctx->pc = 0x20EE74u;
    // 0x20ee74: 0x41023  negu        $v0, $a0
    ctx->pc = 0x20ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x20ee78: 0x8ce344f0  lw          $v1, 0x44F0($a3)
    ctx->pc = 0x20ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 17648)));
    // 0x20ee7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20ee7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x20ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x20ee84: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20EE84u;
    {
        const bool branch_taken_0x20ee84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x20EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE84u;
        // 0x20ee88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee84) {
            ctx->pc = 0x20EEA0u;
            goto label_20eea0;
        }
    }
    ctx->pc = 0x20EE8Cu;
    // 0x20ee8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ee90: 0xace244f0  sw          $v0, 0x44F0($a3)
    ctx->pc = 0x20ee90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 17648), GPR_U32(ctx, 2));
    // 0x20ee94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20EE94u;
    {
        const bool branch_taken_0x20ee94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE94u;
        // 0x20ee98: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee94) {
            ctx->pc = 0x20EEE0u;
            goto label_20eee0;
        }
    }
    ctx->pc = 0x20EE9Cu;
    // 0x20ee9c: 0x0  nop
    ctx->pc = 0x20ee9cu;
    // NOP
label_20eea0:
    // 0x20eea0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x20eea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_20eea4:
    // 0x20eea4: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x20eea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x20eea8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20EEA8u;
    {
        const bool branch_taken_0x20eea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEA8u;
        // 0x20eeac: 0x24e244f0  addiu       $v0, $a3, 0x44F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 17648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eea8) {
            ctx->pc = 0x20EEDCu;
            goto label_20eedc;
        }
    }
    ctx->pc = 0x20EEB0u;
    // 0x20eeb0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x20eeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x20eeb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20eeb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20eebc: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20EEBCu;
    {
        const bool branch_taken_0x20eebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x20EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEBCu;
        // 0x20eec0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eebc) {
            ctx->pc = 0x20EEA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20eea4;
        }
    }
    ctx->pc = 0x20EEC4u;
    // 0x20eec4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20eec8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x20eec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x20eecc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20EECCu;
    {
        const bool branch_taken_0x20eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EECCu;
        // 0x20eed0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eecc) {
            ctx->pc = 0x20EEE0u;
            goto label_20eee0;
        }
    }
    ctx->pc = 0x20EED4u;
label_20eed4:
    // 0x20eed4: 0xc082914  jal         func_20A450
    ctx->pc = 0x20EED4u;
    SET_GPR_U32(ctx, 31, 0x20EEDCu);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x20EED4u, 0x20EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EEDCu;
label_20eedc:
    // 0x20eedc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20eedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20eee0:
    // 0x20eee0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x20eee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20eee4: 0x3e00008  jr          $ra
    ctx->pc = 0x20EEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEE4u;
        // 0x20eee8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EEECu;
    // 0x20eeec: 0x0  nop
    ctx->pc = 0x20eeecu;
    // NOP
    ctx->pc = 0x20eef0u;
}
