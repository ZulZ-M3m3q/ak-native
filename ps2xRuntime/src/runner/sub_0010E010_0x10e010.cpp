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

// Function: sub_0010E010
// Address: 0x10e010 - 0x10e1c8
void sub_0010E010_0x10e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E010_0x10e010");
#endif

    switch (ctx->pc) {
        case 0x10e04cu: goto label_10e04c;
        case 0x10e05cu: goto label_10e05c;
        case 0x10e06cu: goto label_10e06c;
        case 0x10e078u: goto label_10e078;
        case 0x10e098u: goto label_10e098;
        case 0x10e0a8u: goto label_10e0a8;
        case 0x10e0d0u: goto label_10e0d0;
        case 0x10e100u: goto label_10e100;
        case 0x10e13cu: goto label_10e13c;
        case 0x10e154u: goto label_10e154;
        case 0x10e160u: goto label_10e160;
        case 0x10e174u: goto label_10e174;
        case 0x10e1a4u: goto label_10e1a4;
        case 0x10e1acu: goto label_10e1ac;
        default: break;
    }

    ctx->pc = 0x10e010u;

    // 0x10e010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10e014: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e018: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10e018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10e01c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10e01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10e020: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10e020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e024: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10e024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10e028: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e02c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10e02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10e030: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10e030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e034: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x10e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x10e038: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10e038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e03c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x10e03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x10e040: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10e040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e044: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x10e044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x10e048: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x10e048u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10e04c:
    // 0x10e04c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x10e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x10e050: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10e050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e054: 0xc0808a0  jal         func_202280
    ctx->pc = 0x10E054u;
    SET_GPR_U32(ctx, 31, 0x10E05Cu);
    ctx->pc = 0x10E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E054u;
    // 0x10e058: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x10E054u, 0x10E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E05Cu;
label_10e05c:
    // 0x10e05c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x10E05Cu;
    {
        const bool branch_taken_0x10e05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E05Cu;
        // 0x10e060: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e05c) {
            ctx->pc = 0x10E0E8u;
            goto label_10e0e8;
        }
    }
    ctx->pc = 0x10E064u;
    // 0x10e064: 0x26140084  addiu       $s4, $s0, 0x84
    ctx->pc = 0x10e064u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10e068: 0x2650010c  addiu       $s0, $s2, 0x10C
    ctx->pc = 0x10e068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 268));
label_10e06c:
    // 0x10e06c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10e06cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e070: 0x34128008  ori         $s2, $zero, 0x8008
    ctx->pc = 0x10e070u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10e074: 0x3415800c  ori         $s5, $zero, 0x800C
    ctx->pc = 0x10e074u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
label_10e078:
    // 0x10e078: 0x2127821  addu        $t7, $s0, $s2
    ctx->pc = 0x10e078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x10e07c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x10e07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e080: 0x55d30013  bnel        $t6, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x10E080u;
    {
        const bool branch_taken_0x10e080 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 19));
        if (branch_taken_0x10e080) {
            ctx->pc = 0x10E084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E080u;
            // 0x10e084: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E0D0u;
            goto label_10e0d0;
        }
    }
    ctx->pc = 0x10E088u;
    // 0x10e088: 0x2152021  addu        $a0, $s0, $s5
    ctx->pc = 0x10e088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x10e08c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10e08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e090: 0xc0808a0  jal         func_202280
    ctx->pc = 0x10E090u;
    SET_GPR_U32(ctx, 31, 0x10E098u);
    ctx->pc = 0x10E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E090u;
    // 0x10e094: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x10E090u, 0x10E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E098u;
label_10e098:
    // 0x10e098: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x10E098u;
    {
        const bool branch_taken_0x10e098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10e098) {
            ctx->pc = 0x10E09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E098u;
            // 0x10e09c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E0D0u;
            goto label_10e0d0;
        }
    }
    ctx->pc = 0x10E0A0u;
    // 0x10e0a0: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x10e0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0a4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x10e0a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_10e0a8:
    // 0x10e0a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e0a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e0ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10e0acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10e0b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10e0b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e0b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10e0b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10e0b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10e0b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e0bc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x10e0bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10e0c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x10e0c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e0c4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x10e0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x10e0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x10E0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0C8u;
        // 0x10e0cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E0D0u;
label_10e0d0:
    // 0x10e0d0: 0x2e2f0080  sltiu       $t7, $s1, 0x80
    ctx->pc = 0x10e0d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10e0d4: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x10E0D4u;
    {
        const bool branch_taken_0x10e0d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0D4u;
        // 0x10e0d8: 0x2610010c  addiu       $s0, $s0, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0d4) {
            ctx->pc = 0x10E078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e078;
        }
    }
    ctx->pc = 0x10E0DCu;
    // 0x10e0dc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x10E0DCu;
    {
        const bool branch_taken_0x10e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0DCu;
        // 0x10e0e0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0dc) {
            ctx->pc = 0x10E0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e0a8;
        }
    }
    ctx->pc = 0x10E0E4u;
    // 0x10e0e4: 0x0  nop
    ctx->pc = 0x10e0e4u;
    // NOP
label_10e0e8:
    // 0x10e0e8: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x10e0e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10e0ec: 0x15e0ffd7  bnez        $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x10E0ECu;
    {
        const bool branch_taken_0x10e0ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0ECu;
        // 0x10e0f0: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0ec) {
            ctx->pc = 0x10E04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e04c;
        }
    }
    ctx->pc = 0x10E0F4u;
    // 0x10e0f4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x10E0F4u;
    {
        const bool branch_taken_0x10e0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0F4u;
        // 0x10e0f8: 0x2650010c  addiu       $s0, $s2, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0f4) {
            ctx->pc = 0x10E06Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e06c;
        }
    }
    ctx->pc = 0x10E0FCu;
    // 0x10e0fc: 0x0  nop
    ctx->pc = 0x10e0fcu;
    // NOP
label_10e100:
    // 0x10e100: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e104: 0x340e8008  ori         $t6, $zero, 0x8008
    ctx->pc = 0x10e104u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10e108: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x10e108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10e10c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x10e10cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x10e110: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e114: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10e114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e118: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10e118u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10e11c: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x10E11Cu;
    {
        const bool branch_taken_0x10e11c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E11Cu;
        // 0x10e120: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e11c) {
            ctx->pc = 0x10E154u;
            goto label_10e154;
        }
    }
    ctx->pc = 0x10E124u;
    // 0x10e124: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10e124u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10e128: 0x25ce50b8  addiu       $t6, $t6, 0x50B8
    ctx->pc = 0x10e128u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20664));
    // 0x10e12c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e12cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e130: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10e130u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e134: 0x1a00008  jr          $t5
    ctx->pc = 0x10E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E13Cu: goto label_10e13c;
            case 0x10E154u: goto label_10e154;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E134u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E13Cu;
label_10e13c:
    // 0x10e13c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e13cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e140: 0x340e8090  ori         $t6, $zero, 0x8090
    ctx->pc = 0x10e140u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32912);
    // 0x10e144: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x10e144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10e148: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x10e148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10e14c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E14Cu;
        // 0x10e150: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E154u;
label_10e154:
    // 0x10e154: 0x3e00008  jr          $ra
    ctx->pc = 0x10E154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E154u;
        // 0x10e158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E15Cu;
    // 0x10e15c: 0x0  nop
    ctx->pc = 0x10e15cu;
    // NOP
label_10e160:
    // 0x10e160: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x10E160u;
    {
        const bool branch_taken_0x10e160 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E160u;
        // 0x10e164: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e160) {
            ctx->pc = 0x10E1ACu;
            goto label_10e1ac;
        }
    }
    ctx->pc = 0x10E168u;
    // 0x10e168: 0x340f8198  ori         $t7, $zero, 0x8198
    ctx->pc = 0x10e168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33176);
    // 0x10e16c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10e16cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e170: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10e170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_10e174:
    // 0x10e174: 0x8c8fff78  lw          $t7, -0x88($a0)
    ctx->pc = 0x10e174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967160)));
    // 0x10e178: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E178u;
    {
        const bool branch_taken_0x10e178 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E178u;
        // 0x10e17c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e178) {
            ctx->pc = 0x10E18Cu;
            goto label_10e18c;
        }
    }
    ctx->pc = 0x10E180u;
    // 0x10e180: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x10e180u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10e184: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10E184u;
    {
        const bool branch_taken_0x10e184 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e184) {
            ctx->pc = 0x10E1A4u;
            goto label_10e1a4;
        }
    }
    ctx->pc = 0x10E18Cu;
label_10e18c:
    // 0x10e18c: 0x2484010c  addiu       $a0, $a0, 0x10C
    ctx->pc = 0x10e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 268));
    // 0x10e190: 0x2dcf0080  sltiu       $t7, $t6, 0x80
    ctx->pc = 0x10e190u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10e194: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10E194u;
    {
        const bool branch_taken_0x10e194 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E194u;
        // 0x10e198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e194) {
            ctx->pc = 0x10E174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e174;
        }
    }
    ctx->pc = 0x10E19Cu;
    // 0x10e19c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E1A4u;
label_10e1a4:
    // 0x10e1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x10E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1A4u;
        // 0x10e1a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E1ACu;
label_10e1ac:
    // 0x10e1ac: 0x340e8080  ori         $t6, $zero, 0x8080
    ctx->pc = 0x10e1acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x10e1b0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x10e1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10e1b4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x10e1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x10e1b8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x10E1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1BCu;
        // 0x10e1c0: 0x91e2000c  lbu         $v0, 0xC($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E1C4u;
    // 0x10e1c4: 0x0  nop
    ctx->pc = 0x10e1c4u;
    // NOP
    ctx->pc = 0x10e1c8u;
}
