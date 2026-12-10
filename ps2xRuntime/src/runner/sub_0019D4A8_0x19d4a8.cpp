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

// Function: sub_0019D4A8
// Address: 0x19d4a8 - 0x19d5a0
void sub_0019D4A8_0x19d4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D4A8_0x19d4a8");
#endif

    switch (ctx->pc) {
        case 0x19d4b8u: goto label_19d4b8;
        case 0x19d4f0u: goto label_19d4f0;
        case 0x19d530u: goto label_19d530;
        case 0x19d570u: goto label_19d570;
        default: break;
    }

    ctx->pc = 0x19d4a8u;

    // 0x19d4a8: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x19d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x19d4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19D4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4ACu;
        // 0x19d4b0: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D4B4u;
    // 0x19d4b4: 0x0  nop
    ctx->pc = 0x19d4b4u;
    // NOP
label_19d4b8:
    // 0x19d4b8: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19d4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19d4bc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x19d4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19d4c0: 0x2ca50004  sltiu       $a1, $a1, 0x4
    ctx->pc = 0x19d4c0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19d4c4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D4C4u;
    {
        const bool branch_taken_0x19d4c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4C4u;
        // 0x19d4c8: 0x25ee0010  addiu       $t6, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4c4) {
            ctx->pc = 0x19D4E8u;
            goto label_19d4e8;
        }
    }
    ctx->pc = 0x19D4CCu;
    // 0x19d4cc: 0xe5ec0010  swc1        $f12, 0x10($t7)
    ctx->pc = 0x19d4ccu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 16), bits); }
    // 0x19d4d0: 0xe5cd0010  swc1        $f13, 0x10($t6)
    ctx->pc = 0x19d4d0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x19d4d4: 0xe5ce0020  swc1        $f14, 0x20($t6)
    ctx->pc = 0x19d4d4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 32), bits); }
    // 0x19d4d8: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19d4d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d4dc: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x19d4e0: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x19d4e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x19d4e4: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19d4e8:
    // 0x19d4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x19D4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D4F0u;
label_19d4f0:
    // 0x19d4f0: 0x2caf0004  sltiu       $t7, $a1, 0x4
    ctx->pc = 0x19d4f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19d4f4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19D4F4u;
    {
        const bool branch_taken_0x19d4f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4F4u;
        // 0x19d4f8: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4f4) {
            ctx->pc = 0x19D524u;
            goto label_19d524;
        }
    }
    ctx->pc = 0x19D4FCu;
    // 0x19d4fc: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x19d4fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x19d500: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19d504: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x19d504u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x19d508: 0xe5ec0040  swc1        $f12, 0x40($t7)
    ctx->pc = 0x19d508u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 64), bits); }
    // 0x19d50c: 0xe5ce0008  swc1        $f14, 0x8($t6)
    ctx->pc = 0x19d50cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x19d510: 0xe5cd0004  swc1        $f13, 0x4($t6)
    ctx->pc = 0x19d510u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x19d514: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x19d514u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d518: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x19d518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x19d51c: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x19d51cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x19d520: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x19d520u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
label_19d524:
    // 0x19d524: 0x3e00008  jr          $ra
    ctx->pc = 0x19D524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D52Cu;
    // 0x19d52c: 0x0  nop
    ctx->pc = 0x19d52cu;
    // NOP
label_19d530:
    // 0x19d530: 0x2caf0004  sltiu       $t7, $a1, 0x4
    ctx->pc = 0x19d530u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19d534: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19D534u;
    {
        const bool branch_taken_0x19d534 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D534u;
        // 0x19d538: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d534) {
            ctx->pc = 0x19D564u;
            goto label_19d564;
        }
    }
    ctx->pc = 0x19D53Cu;
    // 0x19d53c: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x19d53cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x19d540: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19d540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19d544: 0x25ee0070  addiu       $t6, $t7, 0x70
    ctx->pc = 0x19d544u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x19d548: 0xe5ec0070  swc1        $f12, 0x70($t7)
    ctx->pc = 0x19d548u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 112), bits); }
    // 0x19d54c: 0xe5ce0008  swc1        $f14, 0x8($t6)
    ctx->pc = 0x19d54cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x19d550: 0xe5cd0004  swc1        $f13, 0x4($t6)
    ctx->pc = 0x19d550u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x19d554: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x19d554u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d558: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x19d558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x19d55c: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x19d55cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x19d560: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x19d560u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
label_19d564:
    // 0x19d564: 0x3e00008  jr          $ra
    ctx->pc = 0x19D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D56Cu;
    // 0x19d56c: 0x0  nop
    ctx->pc = 0x19d56cu;
    // NOP
label_19d570:
    // 0x19d570: 0x578c0  sll         $t7, $a1, 3
    ctx->pc = 0x19d570u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x19d574: 0x2ca50004  sltiu       $a1, $a1, 0x4
    ctx->pc = 0x19d574u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19d578: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19D578u;
    {
        const bool branch_taken_0x19d578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D578u;
        // 0x19d57c: 0x1e47821  addu        $t7, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d578) {
            ctx->pc = 0x19D598u;
            goto label_19d598;
        }
    }
    ctx->pc = 0x19D580u;
    // 0x19d580: 0xe5ed00a4  swc1        $f13, 0xA4($t7)
    ctx->pc = 0x19d580u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 164), bits); }
    // 0x19d584: 0xe5ec00a0  swc1        $f12, 0xA0($t7)
    ctx->pc = 0x19d584u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 160), bits); }
    // 0x19d588: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19d588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d58c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d58cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x19d590: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x19d590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x19d594: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x19d594u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_19d598:
    // 0x19d598: 0x3e00008  jr          $ra
    ctx->pc = 0x19D598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D5A0u;
}
