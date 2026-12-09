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

// Function: sub_001B3BC0
// Address: 0x1b3bc0 - 0x1b3ce0
void sub_001B3BC0_0x1b3bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3BC0_0x1b3bc0");
#endif

    switch (ctx->pc) {
        case 0x1b3bf0u: goto label_1b3bf0;
        case 0x1b3c00u: goto label_1b3c00;
        case 0x1b3c04u: goto label_1b3c04;
        case 0x1b3c30u: goto label_1b3c30;
        case 0x1b3c34u: goto label_1b3c34;
        case 0x1b3c44u: goto label_1b3c44;
        case 0x1b3c64u: goto label_1b3c64;
        case 0x1b3c70u: goto label_1b3c70;
        case 0x1b3c8cu: goto label_1b3c8c;
        case 0x1b3c94u: goto label_1b3c94;
        case 0x1b3c9cu: goto label_1b3c9c;
        case 0x1b3ca8u: goto label_1b3ca8;
        case 0x1b3cb0u: goto label_1b3cb0;
        case 0x1b3cc4u: goto label_1b3cc4;
        case 0x1b3cccu: goto label_1b3ccc;
        default: break;
    }

    ctx->pc = 0x1b3bc0u;

    // 0x1b3bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3bc4: 0x2c8f003b  sltiu       $t7, $a0, 0x3B
    ctx->pc = 0x1b3bc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b3bc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b3bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b3bcc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b3bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b3bd0: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B3BD0u;
    {
        const bool branch_taken_0x1b3bd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3BD0u;
        // 0x1b3bd4: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3bd0) {
            ctx->pc = 0x1B3CC4u;
            goto label_1b3cc4;
        }
    }
    ctx->pc = 0x1B3BD8u;
    // 0x1b3bd8: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b3bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b3bdc: 0x25ceca4c  addiu       $t6, $t6, -0x35B4
    ctx->pc = 0x1b3bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294953548));
    // 0x1b3be0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b3be4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3be4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3be8: 0x1a00008  jr          $t5
    ctx->pc = 0x1B3BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3BF0u: goto label_1b3bf0;
            case 0x1B3C9Cu: goto label_1b3c9c;
            case 0x1B3CB0u: goto label_1b3cb0;
            case 0x1B3CC4u: goto label_1b3cc4;
            case 0x1B3CCCu: goto label_1b3ccc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3BE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3BF0u;
label_1b3bf0:
    // 0x1b3bf0: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1b3bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x1b3bf4: 0x24ce001f  addiu       $t6, $a2, 0x1F
    ctx->pc = 0x1b3bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 31));
    // 0x1b3bf8: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b3bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1b3bfc: 0xe7142  srl         $t6, $t6, 5
    ctx->pc = 0x1b3bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 5));
label_1b3c00:
    // 0x1b3c00: 0x1ee2818  mult        $a1, $t7, $t6
    ctx->pc = 0x1b3c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1b3c04:
    // 0x1b3c04: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b3c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b3c08: 0x2c8e003b  sltiu       $t6, $a0, 0x3B
    ctx->pc = 0x1b3c08u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b3c0c: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B3C0Cu;
    {
        const bool branch_taken_0x1b3c0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C0Cu;
        // 0x1b3c10: 0x25ec2580  addiu       $t4, $t7, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c0c) {
            ctx->pc = 0x1B3C94u;
            goto label_1b3c94;
        }
    }
    ctx->pc = 0x1B3C14u;
    // 0x1b3c14: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b3c14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b3c18: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b3c18u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b3c1c: 0x25cecb38  addiu       $t6, $t6, -0x34C8
    ctx->pc = 0x1b3c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294953784));
    // 0x1b3c20: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b3c24: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3c24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3c28: 0x1a00008  jr          $t5
    ctx->pc = 0x1B3C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3C30u: goto label_1b3c30;
            case 0x1B3C8Cu: goto label_1b3c8c;
            case 0x1B3C94u: goto label_1b3c94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3C28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3C30u;
label_1b3c30:
    // 0x1b3c30: 0x258401bc  addiu       $a0, $t4, 0x1BC
    ctx->pc = 0x1b3c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 444));
label_1b3c34:
    // 0x1b3c34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b3c38: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1b3c3c: 0x40f809  jalr        $v0
    ctx->pc = 0x1B3C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B3C44u);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3C30u: goto label_1b3c30;
            case 0x1B3C8Cu: goto label_1b3c8c;
            case 0x1B3C94u: goto label_1b3c94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3C3Cu, 0x1B3C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3C44u;
label_1b3c44:
    // 0x1b3c44: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B3C44u;
    {
        const bool branch_taken_0x1b3c44 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1B3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C44u;
        // 0x1b3c48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c44) {
            ctx->pc = 0x1B3C78u;
            goto label_1b3c78;
        }
    }
    ctx->pc = 0x1B3C4Cu;
    // 0x1b3c4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b3c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b3c50: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b3c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b3c54: 0x24a5ca18  addiu       $a1, $a1, -0x35E8
    ctx->pc = 0x1b3c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953496));
    // 0x1b3c58: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x1b3c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1b3c5c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B3C5Cu;
    SET_GPR_U32(ctx, 31, 0x1B3C64u);
    ctx->pc = 0x1B3C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C5Cu;
    // 0x1b3c60: 0x2484ca08  addiu       $a0, $a0, -0x35F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B3C5Cu, 0x1B3C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C64u;
label_1b3c64:
    // 0x1b3c64: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b3c64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b3c68: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B3C68u;
    SET_GPR_U32(ctx, 31, 0x1B3C70u);
    ctx->pc = 0x1B3C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3C68u;
    // 0x1b3c6c: 0x2484ca38  addiu       $a0, $a0, -0x35C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B3C68u, 0x1B3C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3C70u;
label_1b3c70:
    // 0x1b3c70: 0x0  nop
    ctx->pc = 0x1b3c70u;
    // NOP
    // 0x1b3c74: 0xd  break       0
    ctx->pc = 0x1b3c74u;
    runtime->handleBreak(rdram, ctx);
label_1b3c78:
    // 0x1b3c78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b3c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3c7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b3c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b3c80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b3c80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3c84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C84u;
        // 0x1b3c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3C8Cu;
label_1b3c8c:
    // 0x1b3c8c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B3C8Cu;
    {
        const bool branch_taken_0x1b3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C8Cu;
        // 0x1b3c90: 0x258401c8  addiu       $a0, $t4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c8c) {
            ctx->pc = 0x1B3C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c34;
        }
    }
    ctx->pc = 0x1B3C94u;
label_1b3c94:
    // 0x1b3c94: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B3C94u;
    {
        const bool branch_taken_0x1b3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3C94u;
        // 0x1b3c98: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3c94) {
            ctx->pc = 0x1B3C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c34;
        }
    }
    ctx->pc = 0x1B3C9Cu;
label_1b3c9c:
    // 0x1b3c9c: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1b3c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
    // 0x1b3ca0: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1b3ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
    // 0x1b3ca4: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1b3ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
label_1b3ca8:
    // 0x1b3ca8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1B3CA8u;
    {
        const bool branch_taken_0x1b3ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CA8u;
        // 0x1b3cac: 0xe7182  srl         $t6, $t6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ca8) {
            ctx->pc = 0x1B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c00;
        }
    }
    ctx->pc = 0x1B3CB0u;
label_1b3cb0:
    // 0x1b3cb0: 0x24af007f  addiu       $t7, $a1, 0x7F
    ctx->pc = 0x1b3cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
    // 0x1b3cb4: 0x24ce007f  addiu       $t6, $a2, 0x7F
    ctx->pc = 0x1b3cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
    // 0x1b3cb8: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1b3cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
    // 0x1b3cbc: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1B3CBCu;
    {
        const bool branch_taken_0x1b3cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CBCu;
        // 0x1b3cc0: 0xe71c2  srl         $t6, $t6, 7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cbc) {
            ctx->pc = 0x1B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c00;
        }
    }
    ctx->pc = 0x1B3CC4u;
label_1b3cc4:
    // 0x1b3cc4: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1B3CC4u;
    {
        const bool branch_taken_0x1b3cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CC4u;
        // 0x1b3cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cc4) {
            ctx->pc = 0x1B3C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3c04;
        }
    }
    ctx->pc = 0x1B3CCCu;
label_1b3ccc:
    // 0x1b3ccc: 0x24af003f  addiu       $t7, $a1, 0x3F
    ctx->pc = 0x1b3cccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x1b3cd0: 0x24ce003f  addiu       $t6, $a2, 0x3F
    ctx->pc = 0x1b3cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
    // 0x1b3cd4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B3CD4u;
    {
        const bool branch_taken_0x1b3cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CD4u;
        // 0x1b3cd8: 0xf7982  srl         $t7, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cd4) {
            ctx->pc = 0x1B3CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ca8;
        }
    }
    ctx->pc = 0x1B3CDCu;
    // 0x1b3cdc: 0x0  nop
    ctx->pc = 0x1b3cdcu;
    // NOP
    ctx->pc = 0x1b3ce0u;
}
