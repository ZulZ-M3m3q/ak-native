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

// Function: sub_0015D060
// Address: 0x15d060 - 0x15d160
void sub_0015D060_0x15d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D060_0x15d060");
#endif

    switch (ctx->pc) {
        case 0x15d124u: goto label_15d124;
        case 0x15d138u: goto label_15d138;
        case 0x15d14cu: goto label_15d14c;
        default: break;
    }

    ctx->pc = 0x15d060u;

    // 0x15d060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15d060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15d064: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x15d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x15d068: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x15d068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x15d06c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d06cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d070: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15d070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15d074: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15d074u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15d078: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x15d078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15d07c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15d07cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15d080: 0x25ef8300  addiu       $t7, $t7, -0x7D00
    ctx->pc = 0x15d080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935296));
    // 0x15d084: 0x69ea0007  ldl         $t2, 0x7($t7)
    ctx->pc = 0x15d084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x15d088: 0x6dea0000  ldr         $t2, 0x0($t7)
    ctx->pc = 0x15d088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x15d08c: 0x69eb000f  ldl         $t3, 0xF($t7)
    ctx->pc = 0x15d08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x15d090: 0x6deb0008  ldr         $t3, 0x8($t7)
    ctx->pc = 0x15d090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x15d094: 0x69ec0017  ldl         $t4, 0x17($t7)
    ctx->pc = 0x15d094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x15d098: 0x6dec0010  ldr         $t4, 0x10($t7)
    ctx->pc = 0x15d098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x15d09c: 0xb1ca0007  sdl         $t2, 0x7($t6)
    ctx->pc = 0x15d09cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0a0: 0xb5ca0000  sdr         $t2, 0x0($t6)
    ctx->pc = 0x15d0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0a4: 0xb1cb000f  sdl         $t3, 0xF($t6)
    ctx->pc = 0x15d0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0a8: 0xb5cb0008  sdr         $t3, 0x8($t6)
    ctx->pc = 0x15d0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0ac: 0xb1cc0017  sdl         $t4, 0x17($t6)
    ctx->pc = 0x15d0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0b0: 0xb5cc0010  sdr         $t4, 0x10($t6)
    ctx->pc = 0x15d0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15d0b4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d0b8: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15d0b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15d0bc: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15D0BCu;
    {
        const bool branch_taken_0x15d0bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d0bc) {
            ctx->pc = 0x15D110u;
            goto label_15d110;
        }
    }
    ctx->pc = 0x15D0C4u;
    // 0x15d0c4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15d0c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d0c8: 0xafce0030  sw          $t6, 0x30($fp)
    ctx->pc = 0x15d0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 14));
    // 0x15d0cc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15d0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15d0d0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x15d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x15d0d4: 0x8fca0034  lw          $t2, 0x34($fp)
    ctx->pc = 0x15d0d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15d0d8: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D0D8u;
    {
        const bool branch_taken_0x15d0d8 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x15d0d8) {
            ctx->pc = 0x15D0ECu;
            goto label_15d0ec;
        }
    }
    ctx->pc = 0x15D0E0u;
    // 0x15d0e0: 0x8fcb0034  lw          $t3, 0x34($fp)
    ctx->pc = 0x15d0e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15d0e4: 0x256b0007  addiu       $t3, $t3, 0x7
    ctx->pc = 0x15d0e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
    // 0x15d0e8: 0xafcb0034  sw          $t3, 0x34($fp)
    ctx->pc = 0x15d0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 11));
label_15d0ec:
    // 0x15d0ec: 0x8fcc0034  lw          $t4, 0x34($fp)
    ctx->pc = 0x15d0ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x15d0f0: 0xc78c3  sra         $t7, $t4, 3
    ctx->pc = 0x15d0f0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 12), 3));
    // 0x15d0f4: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15d0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15d0f8: 0x8fcd0030  lw          $t5, 0x30($fp)
    ctx->pc = 0x15d0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x15d0fc: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15d0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15d100: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15d100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d104: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15d104u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15d108: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15d108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15d10c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15d10cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15d110:
    // 0x15d110: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15d110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15d114: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15d114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d118: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15d118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d11c: 0xc058e52  jal         func_163948
    ctx->pc = 0x15D11Cu;
    SET_GPR_U32(ctx, 31, 0x15D124u);
    ctx->pc = 0x15D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D11Cu;
    // 0x15d120: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163948u, 0x15D11Cu, 0x15D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D124u;
label_15d124:
    // 0x15d124: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15d124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15d128: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15d128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d12c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15d12cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d130: 0xc058e4a  jal         func_163928
    ctx->pc = 0x15D130u;
    SET_GPR_U32(ctx, 31, 0x15D138u);
    ctx->pc = 0x15D134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D130u;
    // 0x15d134: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163928u, 0x15D130u, 0x15D138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D138u;
label_15d138:
    // 0x15d138: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15d138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15d13c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15d13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d140: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15d140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15d144: 0xc058e42  jal         func_163908
    ctx->pc = 0x15D144u;
    SET_GPR_U32(ctx, 31, 0x15D14Cu);
    ctx->pc = 0x15D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D144u;
    // 0x15d148: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163908u, 0x15D144u, 0x15D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D14Cu;
label_15d14c:
    // 0x15d14c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d14cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d150: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x15d150u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15d154: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15d154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15d158: 0x3e00008  jr          $ra
    ctx->pc = 0x15D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D158u;
        // 0x15d15c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D160u;
}
