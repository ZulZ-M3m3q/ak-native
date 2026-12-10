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

// Function: sub_001EE850
// Address: 0x1ee850 - 0x1eea10
void sub_001EE850_0x1ee850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE850_0x1ee850");
#endif

    switch (ctx->pc) {
        case 0x1ee878u: goto label_1ee878;
        case 0x1ee8b0u: goto label_1ee8b0;
        case 0x1ee8f8u: goto label_1ee8f8;
        case 0x1ee930u: goto label_1ee930;
        case 0x1ee978u: goto label_1ee978;
        case 0x1ee9b0u: goto label_1ee9b0;
        case 0x1ee9d0u: goto label_1ee9d0;
        default: break;
    }

    ctx->pc = 0x1ee850u;

    // 0x1ee850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee854: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1ee854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee858: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee85c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ee85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ee860: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ee860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ee864: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ee864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee868: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ee868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ee86c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee870: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EE870u;
    SET_GPR_U32(ctx, 31, 0x1EE878u);
    ctx->pc = 0x1EE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE870u;
    // 0x1ee874: 0x30f200ff  andi        $s2, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EE870u, 0x1EE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE878u;
label_1ee878:
    // 0x1ee878: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee87c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee87cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee880: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1ee880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1ee884: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1ee884u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee888: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE888u;
    {
        const bool branch_taken_0x1ee888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE888u;
        // 0x1ee88c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee888) {
            ctx->pc = 0x1EE898u;
            goto label_1ee898;
        }
    }
    ctx->pc = 0x1EE890u;
    // 0x1ee890: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EE890u;
    {
        const bool branch_taken_0x1ee890 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee890) {
            ctx->pc = 0x1EE894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE890u;
            // 0x1ee894: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE898u;
            goto label_1ee898;
        }
    }
    ctx->pc = 0x1EE898u;
label_1ee898:
    // 0x1ee898: 0xa22e000c  sb          $t6, 0xC($s1)
    ctx->pc = 0x1ee898u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ee89c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1ee89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1ee8a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE8A0u;
    {
        const bool branch_taken_0x1ee8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8A0u;
        // 0x1ee8a4: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee8a0) {
            ctx->pc = 0x1EE8B0u;
            goto label_1ee8b0;
        }
    }
    ctx->pc = 0x1EE8A8u;
    // 0x1ee8a8: 0xc07b9f0  jal         func_1EE7C0
    ctx->pc = 0x1EE8A8u;
    SET_GPR_U32(ctx, 31, 0x1EE8B0u);
    ctx->pc = 0x1EE7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7C0u, 0x1EE8A8u, 0x1EE8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8B0u;
label_1ee8b0:
    // 0x1ee8b0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1ee8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1ee8b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee8b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee8b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ee8b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee8bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ee8bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee8c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ee8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ee8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8C4u;
        // 0x1ee8c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE8CCu;
    // 0x1ee8cc: 0x0  nop
    ctx->pc = 0x1ee8ccu;
    // NOP
    // 0x1ee8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee8d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee8d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ee8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ee8dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ee8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ee8e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee8e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee8e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ee8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ee8e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee8e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee8ec: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1ee8ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1ee8f0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EE8F0u;
    SET_GPR_U32(ctx, 31, 0x1EE8F8u);
    ctx->pc = 0x1EE8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE8F0u;
    // 0x1ee8f4: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EE8F0u, 0x1EE8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8F8u;
label_1ee8f8:
    // 0x1ee8f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee8fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee8fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee900: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1ee900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1ee904: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1ee904u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee908: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE908u;
    {
        const bool branch_taken_0x1ee908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE908u;
        // 0x1ee90c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee908) {
            ctx->pc = 0x1EE918u;
            goto label_1ee918;
        }
    }
    ctx->pc = 0x1EE910u;
    // 0x1ee910: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EE910u;
    {
        const bool branch_taken_0x1ee910 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee910) {
            ctx->pc = 0x1EE914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE910u;
            // 0x1ee914: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE918u;
            goto label_1ee918;
        }
    }
    ctx->pc = 0x1EE918u;
label_1ee918:
    // 0x1ee918: 0xa22e000c  sb          $t6, 0xC($s1)
    ctx->pc = 0x1ee918u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ee91c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1ee91cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1ee920: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE920u;
    {
        const bool branch_taken_0x1ee920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE920u;
        // 0x1ee924: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee920) {
            ctx->pc = 0x1EE930u;
            goto label_1ee930;
        }
    }
    ctx->pc = 0x1EE928u;
    // 0x1ee928: 0xc07b9f0  jal         func_1EE7C0
    ctx->pc = 0x1EE928u;
    SET_GPR_U32(ctx, 31, 0x1EE930u);
    ctx->pc = 0x1EE7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7C0u, 0x1EE928u, 0x1EE930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE930u;
label_1ee930:
    // 0x1ee930: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1ee930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1ee934: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee934u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee938: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ee938u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee93c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ee93cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee940: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ee940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ee944: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE944u;
        // 0x1ee948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE94Cu;
    // 0x1ee94c: 0x0  nop
    ctx->pc = 0x1ee94cu;
    // NOP
    // 0x1ee950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee958: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ee958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ee95c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ee95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ee960: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee964: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ee964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ee968: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee96c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1ee96cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1ee970: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EE970u;
    SET_GPR_U32(ctx, 31, 0x1EE978u);
    ctx->pc = 0x1EE974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE970u;
    // 0x1ee974: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EE970u, 0x1EE978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE978u;
label_1ee978:
    // 0x1ee978: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee97c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee980: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1ee980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1ee984: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1ee984u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee988: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE988u;
    {
        const bool branch_taken_0x1ee988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE988u;
        // 0x1ee98c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee988) {
            ctx->pc = 0x1EE998u;
            goto label_1ee998;
        }
    }
    ctx->pc = 0x1EE990u;
    // 0x1ee990: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EE990u;
    {
        const bool branch_taken_0x1ee990 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee990) {
            ctx->pc = 0x1EE994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE990u;
            // 0x1ee994: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE998u;
            goto label_1ee998;
        }
    }
    ctx->pc = 0x1EE998u;
label_1ee998:
    // 0x1ee998: 0xa22e000c  sb          $t6, 0xC($s1)
    ctx->pc = 0x1ee998u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ee99c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1ee99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1ee9a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE9A0u;
    {
        const bool branch_taken_0x1ee9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9A0u;
        // 0x1ee9a4: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9a0) {
            ctx->pc = 0x1EE9B0u;
            goto label_1ee9b0;
        }
    }
    ctx->pc = 0x1EE9A8u;
    // 0x1ee9a8: 0xc07b9f0  jal         func_1EE7C0
    ctx->pc = 0x1EE9A8u;
    SET_GPR_U32(ctx, 31, 0x1EE9B0u);
    ctx->pc = 0x1EE7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7C0u, 0x1EE9A8u, 0x1EE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE9B0u;
label_1ee9b0:
    // 0x1ee9b0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1ee9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1ee9b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee9b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee9b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ee9b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee9bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ee9bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee9c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ee9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ee9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9C4u;
        // 0x1ee9c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE9CCu;
    // 0x1ee9cc: 0x0  nop
    ctx->pc = 0x1ee9ccu;
    // NOP
label_1ee9d0:
    // 0x1ee9d0: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x1ee9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1ee9d4: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x1ee9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ee9d8: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x1ee9d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x1ee9dc: 0x30af00ff  andi        $t7, $a1, 0xFF
    ctx->pc = 0x1ee9dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1ee9e0: 0x24adffe0  addiu       $t5, $a1, -0x20
    ctx->pc = 0x1ee9e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x1ee9e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ee9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ee9e8: 0xd1600  sll         $v0, $t5, 24
    ctx->pc = 0x1ee9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1ee9ec: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x1ee9ecu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1ee9f0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1ee9f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1ee9f4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE9F4u;
    {
        const bool branch_taken_0x1ee9f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9F4u;
        // 0x1ee9f8: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9f4) {
            ctx->pc = 0x1EEA04u;
            goto label_1eea04;
        }
    }
    ctx->pc = 0x1EE9FCu;
    // 0x1ee9fc: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x1ee9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1eea00: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1eea00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1eea04:
    // 0x1eea04: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEA0Cu;
    // 0x1eea0c: 0x0  nop
    ctx->pc = 0x1eea0cu;
    // NOP
    ctx->pc = 0x1eea10u;
}
