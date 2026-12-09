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

// Function: sub_0013C140
// Address: 0x13c140 - 0x13c1f8
void sub_0013C140_0x13c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C140_0x13c140");
#endif

    switch (ctx->pc) {
        case 0x13c170u: goto label_13c170;
        case 0x13c17cu: goto label_13c17c;
        case 0x13c1a8u: goto label_13c1a8;
        case 0x13c1d0u: goto label_13c1d0;
        default: break;
    }

    ctx->pc = 0x13c140u;

    // 0x13c140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c144: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c148: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c14c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c150: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13c150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13c154: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x13c154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c158: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x13C158u;
    {
        const bool branch_taken_0x13c158 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C158u;
        // 0x13c15c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c158) {
            ctx->pc = 0x13C18Cu;
            goto label_13c18c;
        }
    }
    ctx->pc = 0x13C160u;
    // 0x13c160: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c164: 0x19c00009  blez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x13C164u;
    {
        const bool branch_taken_0x13c164 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C164u;
        // 0x13c168: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c164) {
            ctx->pc = 0x13C18Cu;
            goto label_13c18c;
        }
    }
    ctx->pc = 0x13C16Cu;
    // 0x13c16c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13c16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13c170:
    // 0x13c170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c174: 0xc051800  jal         func_146000
    ctx->pc = 0x13C174u;
    SET_GPR_U32(ctx, 31, 0x13C17Cu);
    ctx->pc = 0x13C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C174u;
    // 0x13c178: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146000u, 0x13C174u, 0x13C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C17Cu;
label_13c17c:
    // 0x13c17c: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x13c17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x13c180: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13c180u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13c184: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C184u;
    {
        const bool branch_taken_0x13c184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C184u;
        // 0x13c188: 0x26100074  addiu       $s0, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c184) {
            ctx->pc = 0x13C170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c170;
        }
    }
    ctx->pc = 0x13C18Cu;
label_13c18c:
    // 0x13c18c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c18cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c190: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c190u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c194: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c194u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c198: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13c198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c19c: 0x3e00008  jr          $ra
    ctx->pc = 0x13C19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C19Cu;
        // 0x13c1a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C1A4u;
    // 0x13c1a4: 0x0  nop
    ctx->pc = 0x13c1a4u;
    // NOP
label_13c1a8:
    // 0x13c1a8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c1ac: 0x15e5000f  bne         $t7, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x13C1ACu;
    {
        const bool branch_taken_0x13c1ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x13C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C1ACu;
        // 0x13c1b0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c1ac) {
            ctx->pc = 0x13C1ECu;
            goto label_13c1ec;
        }
    }
    ctx->pc = 0x13C1B4u;
    // 0x13c1b4: 0x8c8c0064  lw          $t4, 0x64($a0)
    ctx->pc = 0x13c1b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c1b8: 0x1980000c  blez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x13C1B8u;
    {
        const bool branch_taken_0x13c1b8 = (GPR_S64(ctx, 12) <= 0);
        if (branch_taken_0x13c1b8) {
            ctx->pc = 0x13C1ECu;
            goto label_13c1ec;
        }
    }
    ctx->pc = 0x13C1C0u;
    // 0x13c1c0: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c1c4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13c1c4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c1c8: 0x19800008  blez        $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x13C1C8u;
    {
        const bool branch_taken_0x13c1c8 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x13C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C1C8u;
        // 0x13c1cc: 0x8dee0000  lw          $t6, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c1c8) {
            ctx->pc = 0x13C1ECu;
            goto label_13c1ec;
        }
    }
    ctx->pc = 0x13C1D0u;
label_13c1d0:
    // 0x13c1d0: 0xa1c6006d  sb          $a2, 0x6D($t6)
    ctx->pc = 0x13c1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 109), (uint8_t)GPR_U32(ctx, 6));
    // 0x13c1d4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13c1d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13c1d8: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x13c1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c1dc: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x13c1dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13c1e0: 0x0  nop
    ctx->pc = 0x13c1e0u;
    // NOP
    // 0x13c1e4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C1E4u;
    {
        const bool branch_taken_0x13c1e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C1E4u;
        // 0x13c1e8: 0x25ce0074  addiu       $t6, $t6, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c1e4) {
            ctx->pc = 0x13C1D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c1d0;
        }
    }
    ctx->pc = 0x13C1ECu;
label_13c1ec:
    // 0x13c1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x13C1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C1F4u;
    // 0x13c1f4: 0x0  nop
    ctx->pc = 0x13c1f4u;
    // NOP
    ctx->pc = 0x13c1f8u;
}
