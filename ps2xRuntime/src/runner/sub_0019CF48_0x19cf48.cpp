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

// Function: sub_0019CF48
// Address: 0x19cf48 - 0x19d040
void sub_0019CF48_0x19cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CF48_0x19cf48");
#endif

    switch (ctx->pc) {
        case 0x19cf48u: goto label_19cf48;
        case 0x19cf4cu: goto label_19cf4c;
        case 0x19cf50u: goto label_19cf50;
        case 0x19cf54u: goto label_19cf54;
        case 0x19cf58u: goto label_19cf58;
        case 0x19cf5cu: goto label_19cf5c;
        case 0x19cf60u: goto label_19cf60;
        case 0x19cf64u: goto label_19cf64;
        case 0x19cf68u: goto label_19cf68;
        case 0x19cf6cu: goto label_19cf6c;
        case 0x19cf70u: goto label_19cf70;
        case 0x19cf74u: goto label_19cf74;
        case 0x19cf78u: goto label_19cf78;
        case 0x19cf7cu: goto label_19cf7c;
        case 0x19cf80u: goto label_19cf80;
        case 0x19cf84u: goto label_19cf84;
        case 0x19cf88u: goto label_19cf88;
        case 0x19cf8cu: goto label_19cf8c;
        case 0x19cf90u: goto label_19cf90;
        case 0x19cf94u: goto label_19cf94;
        case 0x19cf98u: goto label_19cf98;
        case 0x19cf9cu: goto label_19cf9c;
        case 0x19cfa0u: goto label_19cfa0;
        case 0x19cfa4u: goto label_19cfa4;
        case 0x19cfa8u: goto label_19cfa8;
        case 0x19cfacu: goto label_19cfac;
        case 0x19cfb0u: goto label_19cfb0;
        case 0x19cfb4u: goto label_19cfb4;
        case 0x19cfb8u: goto label_19cfb8;
        case 0x19cfbcu: goto label_19cfbc;
        case 0x19cfc0u: goto label_19cfc0;
        case 0x19cfc4u: goto label_19cfc4;
        case 0x19cfc8u: goto label_19cfc8;
        case 0x19cfccu: goto label_19cfcc;
        case 0x19cfd0u: goto label_19cfd0;
        case 0x19cfd4u: goto label_19cfd4;
        case 0x19cfd8u: goto label_19cfd8;
        case 0x19cfdcu: goto label_19cfdc;
        case 0x19cfe0u: goto label_19cfe0;
        case 0x19cfe4u: goto label_19cfe4;
        case 0x19cfe8u: goto label_19cfe8;
        case 0x19cfecu: goto label_19cfec;
        case 0x19cff0u: goto label_19cff0;
        case 0x19cff4u: goto label_19cff4;
        case 0x19cff8u: goto label_19cff8;
        case 0x19cffcu: goto label_19cffc;
        case 0x19d000u: goto label_19d000;
        case 0x19d004u: goto label_19d004;
        case 0x19d008u: goto label_19d008;
        case 0x19d00cu: goto label_19d00c;
        case 0x19d010u: goto label_19d010;
        case 0x19d014u: goto label_19d014;
        case 0x19d018u: goto label_19d018;
        case 0x19d01cu: goto label_19d01c;
        case 0x19d020u: goto label_19d020;
        case 0x19d024u: goto label_19d024;
        case 0x19d028u: goto label_19d028;
        case 0x19d02cu: goto label_19d02c;
        case 0x19d030u: goto label_19d030;
        case 0x19d034u: goto label_19d034;
        case 0x19d038u: goto label_19d038;
        case 0x19d03cu: goto label_19d03c;
        default: break;
    }

    ctx->pc = 0x19cf48u;

label_19cf48:
    // 0x19cf48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19cf4c:
    // 0x19cf4c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19cf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_19cf50:
    // 0x19cf50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19cf54:
    // 0x19cf54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19cf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19cf58:
    // 0x19cf58: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x19cf58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19cf5c:
    // 0x19cf5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19cf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19cf60:
    // 0x19cf60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cf64:
    // 0x19cf64: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19cf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19cf68:
    // 0x19cf68: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x19cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_19cf6c:
    // 0x19cf6c: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x19cf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_19cf70:
    // 0x19cf70: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_19cf74:
    if (ctx->pc == 0x19CF74u) {
        ctx->pc = 0x19CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF70u;
        // 0x19cf74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CF78u;
        goto label_19cf78;
    }
    ctx->pc = 0x19CF70u;
    {
        const bool branch_taken_0x19cf70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF70u;
        // 0x19cf74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf70) {
            ctx->pc = 0x19CF9Cu;
            goto label_19cf9c;
        }
    }
    ctx->pc = 0x19CF78u;
label_19cf78:
    // 0x19cf78: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x19cf78u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cf7c:
    // 0x19cf7c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cf80:
    // 0x19cf80: 0x28f782b  sltu        $t7, $s4, $t7
    ctx->pc = 0x19cf80u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_19cf84:
    // 0x19cf84: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_19cf88:
    if (ctx->pc == 0x19CF88u) {
        ctx->pc = 0x19CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF84u;
        // 0x19cf88: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CF8Cu;
        goto label_19cf8c;
    }
    ctx->pc = 0x19CF84u;
    {
        const bool branch_taken_0x19cf84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF84u;
        // 0x19cf88: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf84) {
            ctx->pc = 0x19CF9Cu;
            goto label_19cf9c;
        }
    }
    ctx->pc = 0x19CF8Cu;
label_19cf8c:
    // 0x19cf8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19cf8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19cf90:
    // 0x19cf90: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x19cf90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_19cf94:
    // 0x19cf94: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
label_19cf98:
    if (ctx->pc == 0x19CF98u) {
        ctx->pc = 0x19CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF94u;
        // 0x19cf98: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CF9Cu;
        goto label_19cf9c;
    }
    ctx->pc = 0x19CF94u;
    {
        const bool branch_taken_0x19cf94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cf94) {
            ctx->pc = 0x19CF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CF94u;
            // 0x19cf98: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cf80;
        }
    }
    ctx->pc = 0x19CF9Cu;
label_19cf9c:
    // 0x19cf9c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x19cf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_19cfa0:
    // 0x19cfa0: 0x8e0d0024  lw          $t5, 0x24($s0)
    ctx->pc = 0x19cfa0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_19cfa4:
    // 0x19cfa4: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x19cfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_19cfa8:
    // 0x19cfa8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x19cfa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19cfac:
    // 0x19cfac: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19cfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19cfb0:
    // 0x19cfb0: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x19cfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cfb4:
    // 0x19cfb4: 0x1c0f809  jalr        $t6
label_19cfb8:
    if (ctx->pc == 0x19CFB8u) {
        ctx->pc = 0x19CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFB4u;
        // 0x19cfb8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CFBCu;
        goto label_19cfbc;
    }
    ctx->pc = 0x19CFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19CFBCu);
        ctx->pc = 0x19CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFB4u;
        // 0x19cfb8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CFB4u, 0x19CFBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CFBCu;
label_19cfbc:
    // 0x19cfbc: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x19cfbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_19cfc0:
    // 0x19cfc0: 0x25f1ffff  addiu       $s1, $t7, -0x1
    ctx->pc = 0x19cfc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19cfc4:
    // 0x19cfc4: 0x251702b  sltu        $t6, $s2, $s1
    ctx->pc = 0x19cfc4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_19cfc8:
    // 0x19cfc8: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
label_19cfcc:
    if (ctx->pc == 0x19CFCCu) {
        ctx->pc = 0x19CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFC8u;
        // 0x19cfcc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CFD0u;
        goto label_19cfd0;
    }
    ctx->pc = 0x19CFC8u;
    {
        const bool branch_taken_0x19cfc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFC8u;
        // 0x19cfcc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cfc8) {
            ctx->pc = 0x19D000u;
            goto label_19d000;
        }
    }
    ctx->pc = 0x19CFD0u;
label_19cfd0:
    // 0x19cfd0: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x19cfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_19cfd4:
    // 0x19cfd4: 0x1f08021  addu        $s0, $t7, $s0
    ctx->pc = 0x19cfd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_19cfd8:
    // 0x19cfd8: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x19cfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_19cfdc:
    // 0x19cfdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19cfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19cfe0:
    // 0x19cfe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19cfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19cfe4:
    // 0x19cfe4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x19cfe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_19cfe8:
    // 0x19cfe8: 0xc067438  jal         func_19D0E0
label_19cfec:
    if (ctx->pc == 0x19CFECu) {
        ctx->pc = 0x19CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFE8u;
        // 0x19cfec: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CFF0u;
        goto label_19cff0;
    }
    ctx->pc = 0x19CFE8u;
    SET_GPR_U32(ctx, 31, 0x19CFF0u);
    ctx->pc = 0x19CFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CFE8u;
    // 0x19cfec: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D0E0u, 0x19CFE8u, 0x19CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFF0u;
label_19cff0:
    // 0x19cff0: 0x251782b  sltu        $t7, $s2, $s1
    ctx->pc = 0x19cff0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_19cff4:
    // 0x19cff4: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
label_19cff8:
    if (ctx->pc == 0x19CFF8u) {
        ctx->pc = 0x19CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFF4u;
        // 0x19cff8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CFFCu;
        goto label_19cffc;
    }
    ctx->pc = 0x19CFF4u;
    {
        const bool branch_taken_0x19cff4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFF4u;
        // 0x19cff8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cff4) {
            ctx->pc = 0x19CFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cfd8;
        }
    }
    ctx->pc = 0x19CFFCu;
label_19cffc:
    // 0x19cffc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x19cffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19d000:
    // 0x19d000: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x19d000u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_19d004:
    // 0x19d004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19d008:
    // 0x19d008: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x19d008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_19d00c:
    // 0x19d00c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19d00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d010:
    // 0x19d010: 0xc067438  jal         func_19D0E0
label_19d014:
    if (ctx->pc == 0x19D014u) {
        ctx->pc = 0x19D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D010u;
        // 0x19d014: 0xadf40000  sw          $s4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D018u;
        goto label_19d018;
    }
    ctx->pc = 0x19D010u;
    SET_GPR_U32(ctx, 31, 0x19D018u);
    ctx->pc = 0x19D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D010u;
    // 0x19d014: 0xadf40000  sw          $s4, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D0E0u, 0x19D010u, 0x19D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D018u;
label_19d018:
    // 0x19d018: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x19d018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19d01c:
    // 0x19d01c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d01cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19d020:
    // 0x19d020: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19d024:
    // 0x19d024: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d024u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19d028:
    // 0x19d028: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19d028u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19d02c:
    // 0x19d02c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19d02cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19d030:
    // 0x19d030: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19d030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19d034:
    // 0x19d034: 0x3e00008  jr          $ra
label_19d038:
    if (ctx->pc == 0x19D038u) {
        ctx->pc = 0x19D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D034u;
        // 0x19d038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19D03Cu;
        goto label_19d03c;
    }
    ctx->pc = 0x19D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D034u;
        // 0x19d038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D03Cu;
label_19d03c:
    // 0x19d03c: 0x0  nop
    ctx->pc = 0x19d03cu;
    // NOP
    ctx->pc = 0x19d040u;
}
