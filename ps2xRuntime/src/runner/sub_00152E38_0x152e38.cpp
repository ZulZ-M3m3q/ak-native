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

// Function: sub_00152E38
// Address: 0x152e38 - 0x152f18
void sub_00152E38_0x152e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152E38_0x152e38");
#endif

    switch (ctx->pc) {
        case 0x152e64u: goto label_152e64;
        case 0x152ea8u: goto label_152ea8;
        case 0x152eb4u: goto label_152eb4;
        case 0x152ef8u: goto label_152ef8;
        case 0x152f0cu: goto label_152f0c;
        default: break;
    }

    ctx->pc = 0x152e38u;

    // 0x152e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152e3c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x152e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x152e40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152e44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x152e48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x152e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152e4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x152e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x152e50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x152e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152e54: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x152e58: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x152e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x152e5c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x152E5Cu;
    SET_GPR_U32(ctx, 31, 0x152E64u);
    ctx->pc = 0x152E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E5Cu;
    // 0x152e60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x152E5Cu, 0x152E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E64u;
label_152e64:
    // 0x152e64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x152e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152e68: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x152E68u;
    {
        const bool branch_taken_0x152e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E68u;
        // 0x152e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e68) {
            ctx->pc = 0x152F0Cu;
            goto label_152f0c;
        }
    }
    ctx->pc = 0x152E70u;
    // 0x152e70: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x152e70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x152e74: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x152e74u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x152e78: 0x25ef2f18  addiu       $t7, $t7, 0x2F18
    ctx->pc = 0x152e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12056));
    // 0x152e7c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x152e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x152e80: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x152e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x152e84: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x152e84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x152e88: 0x25ce3018  addiu       $t6, $t6, 0x3018
    ctx->pc = 0x152e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12312));
    // 0x152e8c: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x152e8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x152e90: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x152e90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x152e94: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x152e94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x152e98: 0x25ef30a8  addiu       $t7, $t7, 0x30A8
    ctx->pc = 0x152e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12456));
    // 0x152e9c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x152e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x152ea0: 0xc0500da  jal         func_140368
    ctx->pc = 0x152EA0u;
    SET_GPR_U32(ctx, 31, 0x152EA8u);
    ctx->pc = 0x152EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152EA0u;
    // 0x152ea4: 0xac4f0020  sw          $t7, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x152EA0u, 0x152EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152EA8u;
label_152ea8:
    // 0x152ea8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x152ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152eac: 0xc0805d4  jal         func_201750
    ctx->pc = 0x152EACu;
    SET_GPR_U32(ctx, 31, 0x152EB4u);
    ctx->pc = 0x152EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152EACu;
    // 0x152eb0: 0x2624003c  addiu       $a0, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x152EACu, 0x152EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152EB4u;
label_152eb4:
    // 0x152eb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x152eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x152eb8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x152eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152ebc: 0x25efad5c  addiu       $t7, $t7, -0x52A4
    ctx->pc = 0x152ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946140));
    // 0x152ec0: 0xae200140  sw          $zero, 0x140($s1)
    ctx->pc = 0x152ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 0));
    // 0x152ec4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x152ec4u;
    { uint32_t bits = FAST_READ32(0x37AD5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152ec8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x152ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ecc: 0xe6200148  swc1        $f0, 0x148($s1)
    ctx->pc = 0x152eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 328), bits); }
    // 0x152ed0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x152ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x152ed4: 0xe6210158  swc1        $f1, 0x158($s1)
    ctx->pc = 0x152ed4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 344), bits); }
    // 0x152ed8: 0x25ef3470  addiu       $t7, $t7, 0x3470
    ctx->pc = 0x152ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13424));
    // 0x152edc: 0xae200144  sw          $zero, 0x144($s1)
    ctx->pc = 0x152edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 0));
    // 0x152ee0: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x152ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x152ee4: 0xae20013c  sw          $zero, 0x13C($s1)
    ctx->pc = 0x152ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 316), GPR_U32(ctx, 0));
    // 0x152ee8: 0xe6200154  swc1        $f0, 0x154($s1)
    ctx->pc = 0x152ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 340), bits); }
    // 0x152eec: 0xe6200150  swc1        $f0, 0x150($s1)
    ctx->pc = 0x152eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 336), bits); }
    // 0x152ef0: 0xe620014c  swc1        $f0, 0x14C($s1)
    ctx->pc = 0x152ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 332), bits); }
    // 0x152ef4: 0xe621015c  swc1        $f1, 0x15C($s1)
    ctx->pc = 0x152ef4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 348), bits); }
label_152ef8:
    // 0x152ef8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152ef8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152efc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152efcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152f00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x152f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152f04: 0x3e00008  jr          $ra
    ctx->pc = 0x152F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F04u;
        // 0x152f08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152F0Cu;
label_152f0c:
    // 0x152f0c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x152F0Cu;
    {
        const bool branch_taken_0x152f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F0Cu;
        // 0x152f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f0c) {
            ctx->pc = 0x152EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152ef8;
        }
    }
    ctx->pc = 0x152F14u;
    // 0x152f14: 0x0  nop
    ctx->pc = 0x152f14u;
    // NOP
    ctx->pc = 0x152f18u;
}
