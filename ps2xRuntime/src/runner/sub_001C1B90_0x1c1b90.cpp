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

// Function: sub_001C1B90
// Address: 0x1c1b90 - 0x1c1de0
void sub_001C1B90_0x1c1b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1B90_0x1c1b90");
#endif

    switch (ctx->pc) {
        case 0x1c1bc8u: goto label_1c1bc8;
        case 0x1c1bd0u: goto label_1c1bd0;
        case 0x1c1bd8u: goto label_1c1bd8;
        case 0x1c1becu: goto label_1c1bec;
        case 0x1c1bf0u: goto label_1c1bf0;
        case 0x1c1bf8u: goto label_1c1bf8;
        case 0x1c1c1cu: goto label_1c1c1c;
        case 0x1c1c34u: goto label_1c1c34;
        case 0x1c1c3cu: goto label_1c1c3c;
        case 0x1c1c4cu: goto label_1c1c4c;
        case 0x1c1c5cu: goto label_1c1c5c;
        case 0x1c1c70u: goto label_1c1c70;
        case 0x1c1c90u: goto label_1c1c90;
        case 0x1c1d24u: goto label_1c1d24;
        case 0x1c1d54u: goto label_1c1d54;
        case 0x1c1d78u: goto label_1c1d78;
        case 0x1c1d80u: goto label_1c1d80;
        case 0x1c1dc4u: goto label_1c1dc4;
        default: break;
    }

    ctx->pc = 0x1c1b90u;

label_1c1b90:
    // 0x1c1b90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c1b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c1b94: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c1b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c1b98: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1c1b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1c1b9c: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1c1b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1c1ba0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1c1ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1c1ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ba8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1c1ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1c1bac: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1c1bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1c1bb0: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1c1bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1c1bb4: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1c1bb4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1c1bb8: 0x11cf0033  beq         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C1BB8u;
    {
        const bool branch_taken_0x1c1bb8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C1BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BB8u;
        // 0x1c1bbc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bb8) {
            ctx->pc = 0x1C1C88u;
            goto label_1c1c88;
        }
    }
    ctx->pc = 0x1C1BC0u;
    // 0x1c1bc0: 0xe7980  sll         $t7, $t6, 6
    ctx->pc = 0x1c1bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1c1bc4: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1c1bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1c1bc8:
    // 0x1c1bc8: 0xc070a60  jal         func_1C2980
    ctx->pc = 0x1C1BC8u;
    SET_GPR_U32(ctx, 31, 0x1C1BD0u);
    ctx->pc = 0x1C1BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BC8u;
    // 0x1c1bcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2980u, 0x1C1BC8u, 0x1C1BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BD0u;
label_1c1bd0:
    // 0x1c1bd0: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C1BD0u;
    SET_GPR_U32(ctx, 31, 0x1C1BD8u);
    ctx->pc = 0x1C1BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BD0u;
    // 0x1c1bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C1BD0u, 0x1C1BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BD8u;
label_1c1bd8:
    // 0x1c1bd8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C1BD8u;
    {
        const bool branch_taken_0x1c1bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1bd8) {
            ctx->pc = 0x1C1BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1BD8u;
            // 0x1c1bdc: 0x922f0000  lbu         $t7, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1C1Cu;
            goto label_1c1c1c;
        }
    }
    ctx->pc = 0x1C1BE0u;
    // 0x1c1be0: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c1be0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c1be4: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C1BE4u;
    SET_GPR_U32(ctx, 31, 0x1C1BECu);
    ctx->pc = 0x1C1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BE4u;
    // 0x1c1be8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C1BE4u, 0x1C1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BECu;
label_1c1bec:
    // 0x1c1bec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1bf0:
    // 0x1c1bf0: 0xc070aa0  jal         func_1C2A80
    ctx->pc = 0x1C1BF0u;
    SET_GPR_U32(ctx, 31, 0x1C1BF8u);
    ctx->pc = 0x1C1BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1BF0u;
    // 0x1c1bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A80u, 0x1C1BF0u, 0x1C1BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1BF8u;
label_1c1bf8:
    // 0x1c1bf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c1bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1bfc: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1c1bfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1c00: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1c1c00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1c04: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1c1c04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1c08: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1c1c08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c1c0c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1c1c0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1c10: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1c1c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1c1c14: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C14u;
        // 0x1c1c18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1C1Cu;
label_1c1c1c:
    // 0x1c1c1c: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c1c1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x1c1c20: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1C20u;
    {
        const bool branch_taken_0x1c1c20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C20u;
        // 0x1c1c24: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c20) {
            ctx->pc = 0x1C1C3Cu;
            goto label_1c1c3c;
        }
    }
    ctx->pc = 0x1C1C28u;
    // 0x1c1c28: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1c1c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1c1c2c: 0xc066218  jal         func_198860
    ctx->pc = 0x1C1C2Cu;
    SET_GPR_U32(ctx, 31, 0x1C1C34u);
    ctx->pc = 0x1C1C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C2Cu;
    // 0x1c1c30: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C1C2Cu, 0x1C1C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C34u;
label_1c1c34:
    // 0x1c1c34: 0xc070aa6  jal         func_1C2A98
    ctx->pc = 0x1C1C34u;
    SET_GPR_U32(ctx, 31, 0x1C1C3Cu);
    ctx->pc = 0x1C1C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C34u;
    // 0x1c1c38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A98u, 0x1C1C34u, 0x1C1C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C3Cu;
label_1c1c3c:
    // 0x1c1c3c: 0x96330002  lhu         $s3, 0x2($s1)
    ctx->pc = 0x1c1c3cu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c1c40: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c1c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c1c44: 0x1260ffea  beqz        $s3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C1C44u;
    {
        const bool branch_taken_0x1c1c44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C44u;
        // 0x1c1c48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c44) {
            ctx->pc = 0x1C1BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1bf0;
        }
    }
    ctx->pc = 0x1C1C4Cu;
label_1c1c4c:
    // 0x1c1c4c: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c1c4cu;
    // PREF instruction (ignored)
    // 0x1c1c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c54: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C1C54u;
    SET_GPR_U32(ctx, 31, 0x1C1C5Cu);
    ctx->pc = 0x1C1C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C54u;
    // 0x1c1c58: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C1C54u, 0x1C1C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C5Cu;
label_1c1c5c:
    // 0x1c1c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c1c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c1c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1c68: 0xc0706b0  jal         func_1C1AC0
    ctx->pc = 0x1C1C68u;
    SET_GPR_U32(ctx, 31, 0x1C1C70u);
    ctx->pc = 0x1C1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C68u;
    // 0x1c1c6c: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1AC0u, 0x1C1C68u, 0x1C1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C70u;
label_1c1c70:
    // 0x1c1c70: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c1c70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c1c74: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C1C74u;
    {
        const bool branch_taken_0x1c1c74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1c74) {
            ctx->pc = 0x1C1C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1c4c;
        }
    }
    ctx->pc = 0x1C1C7Cu;
    // 0x1c1c7c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C1C7Cu;
    {
        const bool branch_taken_0x1c1c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1c7c) {
            ctx->pc = 0x1C1BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1bf0;
        }
    }
    ctx->pc = 0x1C1C84u;
    // 0x1c1c84: 0x0  nop
    ctx->pc = 0x1c1c84u;
    // NOP
label_1c1c88:
    // 0x1c1c88: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1C1C88u;
    {
        const bool branch_taken_0x1c1c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C88u;
        // 0x1c1c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1c88) {
            ctx->pc = 0x1C1BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1bc8;
        }
    }
    ctx->pc = 0x1C1C90u;
label_1c1c90:
    // 0x1c1c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c1c94: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1c94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1c98: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1c1c98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c1c9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1ca0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c1ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c1ca4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1c1ca4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1ca8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c1ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c1cac: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c1cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c1cb0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c1cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c1cb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c1cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cbc: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c1cbcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1cc0: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c1cc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c1cc4: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c1cc4u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1cc8: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c1cc8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c1ccc: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c1cccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c1cd0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1cd0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1cd4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1cd4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1cd8: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c1cd8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c1cdc: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c1cdcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c1ce0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1ce0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1ce4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1ce4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1ce8: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c1ce8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c1cec: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c1cecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c1cf0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1cf0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1cf4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1cf4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1cf8: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c1cf8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c1cfc: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c1cfcu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c1d00: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c1d00u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c1d04: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1D04u;
    {
        const bool branch_taken_0x1c1d04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1d04) {
            ctx->pc = 0x1C1D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1D04u;
            // 0x1c1d08: 0x260e00b0  addiu       $t6, $s0, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1D38u;
            goto label_1c1d38;
        }
    }
    ctx->pc = 0x1C1D0Cu;
    // 0x1c1d0c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c1d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1d10: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c1d10u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c1d14: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c1d14u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c1d18: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c1d18u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c1d1c: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C1D1Cu;
    SET_GPR_U32(ctx, 31, 0x1C1D24u);
    ctx->pc = 0x1C1D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D1Cu;
    // 0x1c1d20: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C1D1Cu, 0x1C1D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D24u;
label_1c1d24:
    // 0x1c1d24: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c1d24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c1d28: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c1d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c1d2c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c1d2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c1d30: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c1d30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c1d34: 0x260e00b0  addiu       $t6, $s0, 0xB0
    ctx->pc = 0x1c1d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c1d38:
    // 0x1c1d38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c1d38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c1d3c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c1d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c1d40: 0x260401f4  addiu       $a0, $s0, 0x1F4
    ctx->pc = 0x1c1d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 500));
    // 0x1c1d44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c1d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d48: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c1d48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c1d4c: 0xc0708a0  jal         func_1C2280
    ctx->pc = 0x1C1D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C1D54u);
    ctx->pc = 0x1C1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D4Cu;
    // 0x1c1d50: 0xadcf0004  sw          $t7, 0x4($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2280u, 0x1C1D4Cu, 0x1C1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D54u;
label_1c1d54:
    // 0x1c1d54: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1d54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1d58: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c1d5c: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c1d60: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c1d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c1d64: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1d64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1c1d68: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c1d68u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c1d6c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C1D6Cu;
    {
        const bool branch_taken_0x1c1d6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D6Cu;
        // 0x1c1d70: 0x8dcf3c40  lw          $t7, 0x3C40($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d6c) {
            ctx->pc = 0x1C1D98u;
            goto label_1c1d98;
        }
    }
    ctx->pc = 0x1C1D74u;
    // 0x1c1d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1d78:
    // 0x1c1d78: 0xc0706e4  jal         func_1C1B90
    ctx->pc = 0x1C1D78u;
    SET_GPR_U32(ctx, 31, 0x1C1D80u);
    ctx->pc = 0x1C1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D78u;
    // 0x1c1d7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1B90u;
    goto label_1c1b90;
    ctx->pc = 0x1C1D80u;
label_1c1d80:
    // 0x1c1d80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c1d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c1d84: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c1d84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c1d88: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C1D88u;
    {
        const bool branch_taken_0x1c1d88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D88u;
        // 0x1c1d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d88) {
            ctx->pc = 0x1C1D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1d78;
        }
    }
    ctx->pc = 0x1C1D90u;
    // 0x1c1d90: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1d90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1d94: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1d94u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
label_1c1d98:
    // 0x1c1d98: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c1d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c1d9c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c1d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c1da0: 0x1de00008  bgtz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1DA0u;
    {
        const bool branch_taken_0x1c1da0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C1DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DA0u;
        // 0x1c1da4: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1da0) {
            ctx->pc = 0x1C1DC4u;
            goto label_1c1dc4;
        }
    }
    ctx->pc = 0x1C1DA8u;
    // 0x1c1da8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1da8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1dac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1dacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1db0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1db0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1db4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c1db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1db8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1c1db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c1dbc: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C1DBCu;
    ctx->pc = 0x1C1DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DBCu;
    // 0x1c1dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1DC4u;
label_1c1dc4:
    // 0x1c1dc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1dc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1dc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1dc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1dcc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1dccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1dd0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c1dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1dd4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1c1dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c1dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DD8u;
        // 0x1c1ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1DE0u;
}
