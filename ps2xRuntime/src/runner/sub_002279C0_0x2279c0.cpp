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

// Function: sub_002279C0
// Address: 0x2279c0 - 0x227a80
void sub_002279C0_0x2279c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002279C0_0x2279c0");
#endif

    switch (ctx->pc) {
        case 0x2279c0u: goto label_2279c0;
        case 0x2279c4u: goto label_2279c4;
        case 0x2279c8u: goto label_2279c8;
        case 0x2279ccu: goto label_2279cc;
        case 0x2279d0u: goto label_2279d0;
        case 0x2279d4u: goto label_2279d4;
        case 0x2279d8u: goto label_2279d8;
        case 0x2279dcu: goto label_2279dc;
        case 0x2279e0u: goto label_2279e0;
        case 0x2279e4u: goto label_2279e4;
        case 0x2279e8u: goto label_2279e8;
        case 0x2279ecu: goto label_2279ec;
        case 0x2279f0u: goto label_2279f0;
        case 0x2279f4u: goto label_2279f4;
        case 0x2279f8u: goto label_2279f8;
        case 0x2279fcu: goto label_2279fc;
        case 0x227a00u: goto label_227a00;
        case 0x227a04u: goto label_227a04;
        case 0x227a08u: goto label_227a08;
        case 0x227a0cu: goto label_227a0c;
        case 0x227a10u: goto label_227a10;
        case 0x227a14u: goto label_227a14;
        case 0x227a18u: goto label_227a18;
        case 0x227a1cu: goto label_227a1c;
        case 0x227a20u: goto label_227a20;
        case 0x227a24u: goto label_227a24;
        case 0x227a28u: goto label_227a28;
        case 0x227a2cu: goto label_227a2c;
        case 0x227a30u: goto label_227a30;
        case 0x227a34u: goto label_227a34;
        case 0x227a38u: goto label_227a38;
        case 0x227a3cu: goto label_227a3c;
        case 0x227a40u: goto label_227a40;
        case 0x227a44u: goto label_227a44;
        case 0x227a48u: goto label_227a48;
        case 0x227a4cu: goto label_227a4c;
        case 0x227a50u: goto label_227a50;
        case 0x227a54u: goto label_227a54;
        case 0x227a58u: goto label_227a58;
        case 0x227a5cu: goto label_227a5c;
        case 0x227a60u: goto label_227a60;
        case 0x227a64u: goto label_227a64;
        case 0x227a68u: goto label_227a68;
        case 0x227a6cu: goto label_227a6c;
        case 0x227a70u: goto label_227a70;
        case 0x227a74u: goto label_227a74;
        case 0x227a78u: goto label_227a78;
        case 0x227a7cu: goto label_227a7c;
        default: break;
    }

    ctx->pc = 0x2279c0u;

label_2279c0:
    // 0x2279c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2279c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2279c4:
    // 0x2279c4: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x2279c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2279c8:
    // 0x2279c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2279c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2279cc:
    // 0x2279cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2279ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2279d0:
    // 0x2279d0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2279d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2279d4:
    // 0x2279d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2279d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2279d8:
    // 0x2279d8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2279d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_2279dc:
    // 0x2279dc: 0x59083  sra         $s2, $a1, 2
    ctx->pc = 0x2279dcu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 2));
label_2279e0:
    // 0x2279e0: 0x1a400020  blez        $s2, . + 4 + (0x20 << 2)
label_2279e4:
    if (ctx->pc == 0x2279E4u) {
        ctx->pc = 0x2279E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279E0u;
        // 0x2279e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279E8u;
        goto label_2279e8;
    }
    ctx->pc = 0x2279E0u;
    {
        const bool branch_taken_0x2279e0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x2279E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279E0u;
        // 0x2279e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2279e0) {
            ctx->pc = 0x227A64u;
            goto label_227a64;
        }
    }
    ctx->pc = 0x2279E8u;
label_2279e8:
    // 0x2279e8: 0x5211001b  beql        $s0, $s1, . + 4 + (0x1B << 2)
label_2279ec:
    if (ctx->pc == 0x2279ECu) {
        ctx->pc = 0x2279ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279E8u;
        // 0x2279ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279F0u;
        goto label_2279f0;
    }
    ctx->pc = 0x2279E8u;
    {
        const bool branch_taken_0x2279e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x2279e8) {
            ctx->pc = 0x2279ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2279E8u;
            // 0x2279ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227A58u;
            goto label_227a58;
        }
    }
    ctx->pc = 0x2279F0u;
label_2279f0:
    // 0x2279f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2279f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2279f4:
    // 0x2279f4: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_2279f8:
    if (ctx->pc == 0x2279F8u) {
        ctx->pc = 0x2279F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279F4u;
        // 0x2279f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2279FCu;
        goto label_2279fc;
    }
    ctx->pc = 0x2279F4u;
    {
        const bool branch_taken_0x2279f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2279F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279F4u;
        // 0x2279f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2279f4) {
            ctx->pc = 0x227A48u;
            goto label_227a48;
        }
    }
    ctx->pc = 0x2279FCu;
label_2279fc:
    // 0x2279fc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2279fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227a00:
    // 0x227a00: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x227a00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_227a04:
    // 0x227a04: 0x1c0f809  jalr        $t6
label_227a08:
    if (ctx->pc == 0x227A08u) {
        ctx->pc = 0x227A0Cu;
        goto label_227a0c;
    }
    ctx->pc = 0x227A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227A0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A04u, 0x227A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227A0Cu;
label_227a0c:
    // 0x227a0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x227a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227a10:
    // 0x227a10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227a14:
    // 0x227a14: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227a18:
    // 0x227a18: 0x40f809  jalr        $v0
label_227a1c:
    if (ctx->pc == 0x227A1Cu) {
        ctx->pc = 0x227A20u;
        goto label_227a20;
    }
    ctx->pc = 0x227A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227A20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A18u, 0x227A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227A20u;
label_227a20:
    // 0x227a20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227a24:
    if (ctx->pc == 0x227A24u) {
        ctx->pc = 0x227A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A20u;
        // 0x227a24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227A28u;
        goto label_227a28;
    }
    ctx->pc = 0x227A20u;
    {
        const bool branch_taken_0x227a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227a20) {
            ctx->pc = 0x227A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227A20u;
            // 0x227a24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227A48u;
            goto label_227a48;
        }
    }
    ctx->pc = 0x227A28u;
label_227a28:
    // 0x227a28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x227a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227a2c:
    // 0x227a2c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_227a30:
    if (ctx->pc == 0x227A30u) {
        ctx->pc = 0x227A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A2Cu;
        // 0x227a30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227A34u;
        goto label_227a34;
    }
    ctx->pc = 0x227A2Cu;
    {
        const bool branch_taken_0x227a2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A2Cu;
        // 0x227a30: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a2c) {
            ctx->pc = 0x227A44u;
            goto label_227a44;
        }
    }
    ctx->pc = 0x227A34u;
label_227a34:
    // 0x227a34: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x227a34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_227a38:
    // 0x227a38: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x227a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_227a3c:
    // 0x227a3c: 0x1c0f809  jalr        $t6
label_227a40:
    if (ctx->pc == 0x227A40u) {
        ctx->pc = 0x227A44u;
        goto label_227a44;
    }
    ctx->pc = 0x227A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x227A44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A3Cu, 0x227A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227A44u;
label_227a44:
    // 0x227a44: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x227a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_227a48:
    // 0x227a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227a4c:
    // 0x227a4c: 0xc089e34  jal         func_2278D0
label_227a50:
    if (ctx->pc == 0x227A50u) {
        ctx->pc = 0x227A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A4Cu;
        // 0x227a50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227A54u;
        goto label_227a54;
    }
    ctx->pc = 0x227A4Cu;
    SET_GPR_U32(ctx, 31, 0x227A54u);
    ctx->pc = 0x227A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227A4Cu;
    // 0x227a50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x227A4Cu, 0x227A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227A54u;
label_227a54:
    // 0x227a54: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x227a54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_227a58:
    // 0x227a58: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x227a58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_227a5c:
    // 0x227a5c: 0x1e40ffe2  bgtz        $s2, . + 4 + (-0x1E << 2)
label_227a60:
    if (ctx->pc == 0x227A60u) {
        ctx->pc = 0x227A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A5Cu;
        // 0x227a60: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227A64u;
        goto label_227a64;
    }
    ctx->pc = 0x227A5Cu;
    {
        const bool branch_taken_0x227a5c = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x227A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A5Cu;
        // 0x227a60: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a5c) {
            ctx->pc = 0x2279E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2279e8;
        }
    }
    ctx->pc = 0x227A64u;
label_227a64:
    // 0x227a64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x227a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227a68:
    // 0x227a68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x227a68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_227a6c:
    // 0x227a6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x227a6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227a70:
    // 0x227a70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x227a70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_227a74:
    // 0x227a74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x227a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_227a78:
    // 0x227a78: 0x3e00008  jr          $ra
label_227a7c:
    if (ctx->pc == 0x227A7Cu) {
        ctx->pc = 0x227A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A78u;
        // 0x227a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227A80u;
        goto label_fallthrough_0x227a78;
    }
    ctx->pc = 0x227A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A78u;
        // 0x227a7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227a78:
    ctx->pc = 0x227A80u;
}
