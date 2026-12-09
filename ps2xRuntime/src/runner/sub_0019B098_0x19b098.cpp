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

// Function: sub_0019B098
// Address: 0x19b098 - 0x19b1a8
void sub_0019B098_0x19b098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B098_0x19b098");
#endif

    switch (ctx->pc) {
        case 0x19b0bcu: goto label_19b0bc;
        case 0x19b0c8u: goto label_19b0c8;
        case 0x19b0e8u: goto label_19b0e8;
        case 0x19b0ecu: goto label_19b0ec;
        case 0x19b0f4u: goto label_19b0f4;
        case 0x19b100u: goto label_19b100;
        case 0x19b108u: goto label_19b108;
        case 0x19b114u: goto label_19b114;
        case 0x19b120u: goto label_19b120;
        case 0x19b12cu: goto label_19b12c;
        case 0x19b138u: goto label_19b138;
        case 0x19b144u: goto label_19b144;
        case 0x19b150u: goto label_19b150;
        case 0x19b168u: goto label_19b168;
        case 0x19b174u: goto label_19b174;
        case 0x19b188u: goto label_19b188;
        default: break;
    }

    ctx->pc = 0x19b098u;

    // 0x19b098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b09c: 0xac850064  sw          $a1, 0x64($a0)
    ctx->pc = 0x19b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 5));
    // 0x19b0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b0a4: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B0A4u;
    {
        const bool branch_taken_0x19b0a4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x19B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0A4u;
        // 0x19b0a8: 0x2caf0008  sltiu       $t7, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0a4) {
            ctx->pc = 0x19B0C8u;
            goto label_19b0c8;
        }
    }
    ctx->pc = 0x19B0ACu;
    // 0x19b0ac: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b0b4: 0x25ef97f0  addiu       $t7, $t7, -0x6810
    ctx->pc = 0x19b0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940656));
    // 0x19b0b8: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x19b0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_19b0bc:
    // 0x19b0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19B0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0C0u;
        // 0x19b0c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B0C8u;
label_19b0c8:
    // 0x19b0c8: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x19B0C8u;
    {
        const bool branch_taken_0x19b0c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0C8u;
        // 0x19b0cc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0c8) {
            ctx->pc = 0x19B150u;
            goto label_19b150;
        }
    }
    ctx->pc = 0x19B0D0u;
    // 0x19b0d0: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19b0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19b0d4: 0x25cebfd0  addiu       $t6, $t6, -0x4030
    ctx->pc = 0x19b0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950864));
    // 0x19b0d8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19b0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x19b0dc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x19b0dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19b0e0: 0x1a00008  jr          $t5
    ctx->pc = 0x19B0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19B0E8u: goto label_19b0e8;
            case 0x19B0F4u: goto label_19b0f4;
            case 0x19B108u: goto label_19b108;
            case 0x19B114u: goto label_19b114;
            case 0x19B120u: goto label_19b120;
            case 0x19B12Cu: goto label_19b12c;
            case 0x19B138u: goto label_19b138;
            case 0x19B144u: goto label_19b144;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B0E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19B0E8u;
label_19b0e8:
    // 0x19b0e8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_19b0ec:
    // 0x19b0ec: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x19B0ECu;
    {
        const bool branch_taken_0x19b0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0ECu;
        // 0x19b0f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0ec) {
            ctx->pc = 0x19B0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b0bc;
        }
    }
    ctx->pc = 0x19B0F4u;
label_19b0f4:
    // 0x19b0f4: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b0f8: 0x25ef9428  addiu       $t7, $t7, -0x6BD8
    ctx->pc = 0x19b0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939688));
    // 0x19b0fc: 0x0  nop
    ctx->pc = 0x19b0fcu;
    // NOP
label_19b100:
    // 0x19b100: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x19B100u;
    {
        const bool branch_taken_0x19b100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B100u;
        // 0x19b104: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b100) {
            ctx->pc = 0x19B0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b0ec;
        }
    }
    ctx->pc = 0x19B108u;
label_19b108:
    // 0x19b108: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b108u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b10c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x19B10Cu;
    {
        const bool branch_taken_0x19b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B10Cu;
        // 0x19b110: 0x25ef9450  addiu       $t7, $t7, -0x6BB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b10c) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B114u;
label_19b114:
    // 0x19b114: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b118: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19B118u;
    {
        const bool branch_taken_0x19b118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B118u;
        // 0x19b11c: 0x25ef9548  addiu       $t7, $t7, -0x6AB8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b118) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B120u;
label_19b120:
    // 0x19b120: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b120u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b124: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x19B124u;
    {
        const bool branch_taken_0x19b124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B124u;
        // 0x19b128: 0x25ef9728  addiu       $t7, $t7, -0x68D8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b124) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B12Cu;
label_19b12c:
    // 0x19b12c: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b12cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b130: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x19B130u;
    {
        const bool branch_taken_0x19b130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B130u;
        // 0x19b134: 0x25ef9750  addiu       $t7, $t7, -0x68B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b130) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B138u;
label_19b138:
    // 0x19b138: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b138u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b13c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19B13Cu;
    {
        const bool branch_taken_0x19b13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B13Cu;
        // 0x19b140: 0x25ef9778  addiu       $t7, $t7, -0x6888 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b13c) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B144u;
label_19b144:
    // 0x19b144: 0x3c0f001c  lui         $t7, 0x1C
    ctx->pc = 0x19b144u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28 << 16));
    // 0x19b148: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x19B148u;
    {
        const bool branch_taken_0x19b148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B148u;
        // 0x19b14c: 0x25ef97a0  addiu       $t7, $t7, -0x6860 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b148) {
            ctx->pc = 0x19B100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B150u;
label_19b150:
    // 0x19b150: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19b150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19b154: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19b154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19b158: 0x24a5bfb0  addiu       $a1, $a1, -0x4050
    ctx->pc = 0x19b158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950832));
    // 0x19b15c: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x19b15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x19b160: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19B160u;
    SET_GPR_U32(ctx, 31, 0x19B168u);
    ctx->pc = 0x19B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B160u;
    // 0x19b164: 0x2484bf00  addiu       $a0, $a0, -0x4100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19B160u, 0x19B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B168u;
label_19b168:
    // 0x19b168: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19b168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19b16c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19B16Cu;
    SET_GPR_U32(ctx, 31, 0x19B174u);
    ctx->pc = 0x19B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B16Cu;
    // 0x19b170: 0x2484bf30  addiu       $a0, $a0, -0x40D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19B16Cu, 0x19B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B174u;
label_19b174:
    // 0x19b174: 0x0  nop
    ctx->pc = 0x19b174u;
    // NOP
    // 0x19b178: 0xd  break       0
    ctx->pc = 0x19b178u;
    runtime->handleBreak(rdram, ctx);
    // 0x19b17c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x19B17Cu;
    {
        const bool branch_taken_0x19b17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B17Cu;
        // 0x19b180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b17c) {
            ctx->pc = 0x19B0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b0bc;
        }
    }
    ctx->pc = 0x19B184u;
    // 0x19b184: 0x0  nop
    ctx->pc = 0x19b184u;
    // NOP
label_19b188:
    // 0x19b188: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19b188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19b18c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B18Cu;
        // 0x19b190: 0xade4ba80  sw          $a0, -0x4580($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294949504), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B194u;
    // 0x19b194: 0x0  nop
    ctx->pc = 0x19b194u;
    // NOP
    // 0x19b198: 0x240f0500  addiu       $t7, $zero, 0x500
    ctx->pc = 0x19b198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x19b19c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x19b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x19b1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19B1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1A0u;
        // 0x19b1a4: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B1A8u;
}
