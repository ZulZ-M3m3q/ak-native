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

// Function: sub_0015F0F8
// Address: 0x15f0f8 - 0x15f1a8
void sub_0015F0F8_0x15f0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F0F8_0x15f0f8");
#endif

    switch (ctx->pc) {
        case 0x15f160u: goto label_15f160;
        case 0x15f180u: goto label_15f180;
        case 0x15f188u: goto label_15f188;
        default: break;
    }

    ctx->pc = 0x15f0f8u;

    // 0x15f0f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15f0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15f0fc: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15f0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15f100: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15f100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15f104: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f104u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f108: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x15f108u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f10c: 0xa3cf0000  sb          $t7, 0x0($fp)
    ctx->pc = 0x15f10cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15f110: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x15f110u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15f114: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15f114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15f118: 0x25ef85c0  addiu       $t7, $t7, -0x7A40
    ctx->pc = 0x15f118u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936000));
    // 0x15f11c: 0x69ea0007  ldl         $t2, 0x7($t7)
    ctx->pc = 0x15f11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x15f120: 0x6dea0000  ldr         $t2, 0x0($t7)
    ctx->pc = 0x15f120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x15f124: 0x89eb000b  lwl         $t3, 0xB($t7)
    ctx->pc = 0x15f124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x15f128: 0x99eb0008  lwr         $t3, 0x8($t7)
    ctx->pc = 0x15f128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x15f12c: 0x81ec000c  lb          $t4, 0xC($t7)
    ctx->pc = 0x15f12cu;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x3685CCu));
    // 0x15f130: 0xb1ca0007  sdl         $t2, 0x7($t6)
    ctx->pc = 0x15f130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15f134: 0xb5ca0000  sdr         $t2, 0x0($t6)
    ctx->pc = 0x15f134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x15f138: 0xa9cb000b  swl         $t3, 0xB($t6)
    ctx->pc = 0x15f138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15f13c: 0xb9cb0008  swr         $t3, 0x8($t6)
    ctx->pc = 0x15f13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15f140: 0xa1cc000c  sb          $t4, 0xC($t6)
    ctx->pc = 0x15f140u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 12));
    // 0x15f144: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15f144u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f148: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F148u;
    {
        const bool branch_taken_0x15f148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f148) {
            ctx->pc = 0x15F158u;
            goto label_15f158;
        }
    }
    ctx->pc = 0x15F150u;
    // 0x15f150: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15f150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f154: 0xa3cf0010  sb          $t7, 0x10($fp)
    ctx->pc = 0x15f154u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 16), (uint8_t)GPR_U32(ctx, 15));
label_15f158:
    // 0x15f158: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F158u;
    SET_GPR_U32(ctx, 31, 0x15F160u);
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F158u, 0x15F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F160u;
label_15f160:
    // 0x15f160: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f160u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f164: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x15f164u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x15f168: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15f168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15f16c: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x15f16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15f170: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x15f170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x15f174: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15f174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f178: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F178u;
    SET_GPR_U32(ctx, 31, 0x15F180u);
    ctx->pc = 0x15F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F178u;
    // 0x15f17c: 0x2407000d  addiu       $a3, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F178u, 0x15F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F180u;
label_15f180:
    // 0x15f180: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F180u;
    SET_GPR_U32(ctx, 31, 0x15F188u);
    ctx->pc = 0x15F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F180u;
    // 0x15f184: 0x8fc40020  lw          $a0, 0x20($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F180u, 0x15F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F188u;
label_15f188:
    // 0x15f188: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15f188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15f18c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f190: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f194: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f194u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f198: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15f198u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f19c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15f1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x15F1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F1A0u;
        // 0x15f1a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F1A8u;
}
