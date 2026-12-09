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

// Function: sub_0013BFF8
// Address: 0x13bff8 - 0x13c140
void sub_0013BFF8_0x13bff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BFF8_0x13bff8");
#endif

    switch (ctx->pc) {
        case 0x13c028u: goto label_13c028;
        case 0x13c034u: goto label_13c034;
        case 0x13c060u: goto label_13c060;
        case 0x13c09cu: goto label_13c09c;
        case 0x13c0a8u: goto label_13c0a8;
        case 0x13c0d0u: goto label_13c0d0;
        case 0x13c10cu: goto label_13c10c;
        case 0x13c118u: goto label_13c118;
        default: break;
    }

    ctx->pc = 0x13bff8u;

    // 0x13bff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13bff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13bffc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c000: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c004: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c008: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13c008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13c00c: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x13c00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c010: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x13C010u;
    {
        const bool branch_taken_0x13c010 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C010u;
        // 0x13c014: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c010) {
            ctx->pc = 0x13C044u;
            goto label_13c044;
        }
    }
    ctx->pc = 0x13C018u;
    // 0x13c018: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c01c: 0x19c00009  blez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x13C01Cu;
    {
        const bool branch_taken_0x13c01c = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C01Cu;
        // 0x13c020: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c01c) {
            ctx->pc = 0x13C044u;
            goto label_13c044;
        }
    }
    ctx->pc = 0x13C024u;
    // 0x13c024: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13c024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13c028:
    // 0x13c028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c02c: 0xc05179c  jal         func_145E70
    ctx->pc = 0x13C02Cu;
    SET_GPR_U32(ctx, 31, 0x13C034u);
    ctx->pc = 0x13C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C02Cu;
    // 0x13c030: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E70u, 0x13C02Cu, 0x13C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C034u;
label_13c034:
    // 0x13c034: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x13c034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x13c038: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13c038u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13c03c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C03Cu;
    {
        const bool branch_taken_0x13c03c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C03Cu;
        // 0x13c040: 0x26100074  addiu       $s0, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c03c) {
            ctx->pc = 0x13C028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c028;
        }
    }
    ctx->pc = 0x13C044u;
label_13c044:
    // 0x13c044: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c048: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c04c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c04cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c050: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13c050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c054: 0x3e00008  jr          $ra
    ctx->pc = 0x13C054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C054u;
        // 0x13c058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C05Cu;
    // 0x13c05c: 0x0  nop
    ctx->pc = 0x13c05cu;
    // NOP
label_13c060:
    // 0x13c060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c064: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c068: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c06c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c070: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13c070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13c074: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c078: 0x55e50010  bnel        $t7, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13C078u;
    {
        const bool branch_taken_0x13c078 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x13c078) {
            ctx->pc = 0x13C07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C078u;
            // 0x13c07c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C0BCu;
            goto label_13c0bc;
        }
    }
    ctx->pc = 0x13C080u;
    // 0x13c080: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x13c080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c084: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x13C084u;
    {
        const bool branch_taken_0x13c084 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C084u;
        // 0x13c088: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c084) {
            ctx->pc = 0x13C0B8u;
            goto label_13c0b8;
        }
    }
    ctx->pc = 0x13C08Cu;
    // 0x13c08c: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c08cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c090: 0x19c00009  blez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x13C090u;
    {
        const bool branch_taken_0x13c090 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C090u;
        // 0x13c094: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c090) {
            ctx->pc = 0x13C0B8u;
            goto label_13c0b8;
        }
    }
    ctx->pc = 0x13C098u;
    // 0x13c098: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13c098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13c09c:
    // 0x13c09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c0a0: 0xc0517f6  jal         func_145FD8
    ctx->pc = 0x13C0A0u;
    SET_GPR_U32(ctx, 31, 0x13C0A8u);
    ctx->pc = 0x13C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C0A0u;
    // 0x13c0a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD8u, 0x13C0A0u, 0x13C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C0A8u;
label_13c0a8:
    // 0x13c0a8: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x13c0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x13c0ac: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13c0acu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13c0b0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C0B0u;
    {
        const bool branch_taken_0x13c0b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C0B0u;
        // 0x13c0b4: 0x26100074  addiu       $s0, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c0b0) {
            ctx->pc = 0x13C09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c09c;
        }
    }
    ctx->pc = 0x13C0B8u;
label_13c0b8:
    // 0x13c0b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c0b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13c0bc:
    // 0x13c0bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c0bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c0c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c0c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c0c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13c0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C0C8u;
        // 0x13c0cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C0D0u;
label_13c0d0:
    // 0x13c0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c0d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c0d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c0dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c0e0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13c0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13c0e4: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c0e8: 0x55e50010  bnel        $t7, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x13C0E8u;
    {
        const bool branch_taken_0x13c0e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x13c0e8) {
            ctx->pc = 0x13C0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C0E8u;
            // 0x13c0ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C12Cu;
            goto label_13c12c;
        }
    }
    ctx->pc = 0x13C0F0u;
    // 0x13c0f0: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x13c0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x13c0f4: 0x19c0000c  blez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x13C0F4u;
    {
        const bool branch_taken_0x13c0f4 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C0F4u;
        // 0x13c0f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c0f4) {
            ctx->pc = 0x13C128u;
            goto label_13c128;
        }
    }
    ctx->pc = 0x13C0FCu;
    // 0x13c0fc: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x13c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13c100: 0x19c00009  blez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x13C100u;
    {
        const bool branch_taken_0x13c100 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C100u;
        // 0x13c104: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c100) {
            ctx->pc = 0x13C128u;
            goto label_13c128;
        }
    }
    ctx->pc = 0x13C108u;
    // 0x13c108: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13c108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13c10c:
    // 0x13c10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c110: 0xc051800  jal         func_146000
    ctx->pc = 0x13C110u;
    SET_GPR_U32(ctx, 31, 0x13C118u);
    ctx->pc = 0x13C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C110u;
    // 0x13c114: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146000u, 0x13C110u, 0x13C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C118u;
label_13c118:
    // 0x13c118: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x13c118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x13c11c: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13c11cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13c120: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C120u;
    {
        const bool branch_taken_0x13c120 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C120u;
        // 0x13c124: 0x26100074  addiu       $s0, $s0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c120) {
            ctx->pc = 0x13C10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c10c;
        }
    }
    ctx->pc = 0x13C128u;
label_13c128:
    // 0x13c128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13c12c:
    // 0x13c12c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c12cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c130: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c130u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c134: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13c134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c138: 0x3e00008  jr          $ra
    ctx->pc = 0x13C138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C138u;
        // 0x13c13c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C140u;
}
