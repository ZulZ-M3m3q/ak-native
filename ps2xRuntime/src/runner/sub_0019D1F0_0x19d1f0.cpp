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

// Function: sub_0019D1F0
// Address: 0x19d1f0 - 0x19d2d8
void sub_0019D1F0_0x19d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D1F0_0x19d1f0");
#endif

    switch (ctx->pc) {
        case 0x19d200u: goto label_19d200;
        case 0x19d224u: goto label_19d224;
        case 0x19d248u: goto label_19d248;
        case 0x19d258u: goto label_19d258;
        case 0x19d298u: goto label_19d298;
        default: break;
    }

    ctx->pc = 0x19d1f0u;

    // 0x19d1f0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x19d1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x19d1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x19D1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1F4u;
        // 0x19d1f8: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D1FCu;
    // 0x19d1fc: 0x0  nop
    ctx->pc = 0x19d1fcu;
    // NOP
label_19d200:
    // 0x19d200: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x19d200u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x19d204: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x19D204u;
    {
        const bool branch_taken_0x19d204 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D204u;
        // 0x19d208: 0x2cae0003  sltiu       $t6, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d204) {
            ctx->pc = 0x19D240u;
            goto label_19d240;
        }
    }
    ctx->pc = 0x19D20Cu;
    // 0x19d20c: 0x15c0000e  bnez        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x19D20Cu;
    {
        const bool branch_taken_0x19d20c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D20Cu;
        // 0x19d210: 0x57880  sll         $t7, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d20c) {
            ctx->pc = 0x19D248u;
            goto label_19d248;
        }
    }
    ctx->pc = 0x19D214u;
    // 0x19d214: 0x24a5fffd  addiu       $a1, $a1, -0x3
    ctx->pc = 0x19d214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
    // 0x19d218: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19d218u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19d21c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x19d21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19d220: 0x25e50040  addiu       $a1, $t7, 0x40
    ctx->pc = 0x19d220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_19d224:
    // 0x19d224: 0xe4ae0020  swc1        $f14, 0x20($a1)
    ctx->pc = 0x19d224u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x19d228: 0xe4ac0000  swc1        $f12, 0x0($a1)
    ctx->pc = 0x19d228u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x19d22c: 0xe4ad0010  swc1        $f13, 0x10($a1)
    ctx->pc = 0x19d22cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x19d230: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19d230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d234: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x19d238: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x19d238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x19d23c: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19d240:
    // 0x19d240: 0x3e00008  jr          $ra
    ctx->pc = 0x19D240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D248u;
label_19d248:
    // 0x19d248: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x19d248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19d24c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x19D24Cu;
    {
        const bool branch_taken_0x19d24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D24Cu;
        // 0x19d250: 0x25e50010  addiu       $a1, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d24c) {
            ctx->pc = 0x19D224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d224;
        }
    }
    ctx->pc = 0x19D254u;
    // 0x19d254: 0x0  nop
    ctx->pc = 0x19d254u;
    // NOP
label_19d258:
    // 0x19d258: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x19d258u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x19d25c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19D25Cu;
    {
        const bool branch_taken_0x19d25c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D25Cu;
        // 0x19d260: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d25c) {
            ctx->pc = 0x19D28Cu;
            goto label_19d28c;
        }
    }
    ctx->pc = 0x19D264u;
    // 0x19d264: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x19d264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x19d268: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19d26c: 0x25ee0070  addiu       $t6, $t7, 0x70
    ctx->pc = 0x19d26cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x19d270: 0xe5ec0070  swc1        $f12, 0x70($t7)
    ctx->pc = 0x19d270u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 112), bits); }
    // 0x19d274: 0xe5ce0008  swc1        $f14, 0x8($t6)
    ctx->pc = 0x19d274u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x19d278: 0xe5cd0004  swc1        $f13, 0x4($t6)
    ctx->pc = 0x19d278u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x19d27c: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x19d27cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d280: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x19d280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x19d284: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x19d284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x19d288: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x19d288u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
label_19d28c:
    // 0x19d28c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D294u;
    // 0x19d294: 0x0  nop
    ctx->pc = 0x19d294u;
    // NOP
label_19d298:
    // 0x19d298: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x19d298u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x19d29c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19D29Cu;
    {
        const bool branch_taken_0x19d29c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D29Cu;
        // 0x19d2a0: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d29c) {
            ctx->pc = 0x19D2CCu;
            goto label_19d2cc;
        }
    }
    ctx->pc = 0x19D2A4u;
    // 0x19d2a4: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x19d2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x19d2a8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19d2ac: 0x25ee00d0  addiu       $t6, $t7, 0xD0
    ctx->pc = 0x19d2acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 208));
    // 0x19d2b0: 0xe5ec00d0  swc1        $f12, 0xD0($t7)
    ctx->pc = 0x19d2b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 208), bits); }
    // 0x19d2b4: 0xe5ce0008  swc1        $f14, 0x8($t6)
    ctx->pc = 0x19d2b4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x19d2b8: 0xe5cd0004  swc1        $f13, 0x4($t6)
    ctx->pc = 0x19d2b8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x19d2bc: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x19d2bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d2c0: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x19d2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x19d2c4: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x19d2c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x19d2c8: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x19d2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
label_19d2cc:
    // 0x19d2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x19D2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D2D4u;
    // 0x19d2d4: 0x0  nop
    ctx->pc = 0x19d2d4u;
    // NOP
    ctx->pc = 0x19d2d8u;
}
