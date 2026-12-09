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

// Function: sub_00189FC8
// Address: 0x189fc8 - 0x18a1b8
void sub_00189FC8_0x189fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189FC8_0x189fc8");
#endif

    switch (ctx->pc) {
        case 0x18a028u: goto label_18a028;
        case 0x18a070u: goto label_18a070;
        case 0x18a11cu: goto label_18a11c;
        case 0x18a170u: goto label_18a170;
        case 0x18a194u: goto label_18a194;
        case 0x18a1a8u: goto label_18a1a8;
        default: break;
    }

    ctx->pc = 0x189fc8u;

    // 0x189fc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x189fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x189fcc: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x189fccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x189fd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189fd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189fd8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x189fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x189fdc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x189fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x189fe0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x189fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x189fe4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x189fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x189fe8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x189fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x189fec: 0x4c0006c  bltz        $a2, . + 4 + (0x6C << 2)
    ctx->pc = 0x189FECu;
    {
        const bool branch_taken_0x189fec = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x189FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189FECu;
        // 0x189ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189fec) {
            ctx->pc = 0x18A1A0u;
            goto label_18a1a0;
        }
    }
    ctx->pc = 0x189FF4u;
    // 0x189ff4: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x189ff4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x189ff8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x189ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x189ffc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x189ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18a000: 0x2418002c  addiu       $t8, $zero, 0x2C
    ctx->pc = 0x18a000u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x18a004: 0x2419000a  addiu       $t9, $zero, 0xA
    ctx->pc = 0x18a004u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18a008: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x18a008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18a00c: 0x2411002f  addiu       $s1, $zero, 0x2F
    ctx->pc = 0x18a00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x18a010: 0x24160009  addiu       $s6, $zero, 0x9
    ctx->pc = 0x18a010u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18a014: 0x24120020  addiu       $s2, $zero, 0x20
    ctx->pc = 0x18a014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18a018: 0x2413002c  addiu       $s3, $zero, 0x2C
    ctx->pc = 0x18a018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x18a01c: 0x2414000d  addiu       $s4, $zero, 0xD
    ctx->pc = 0x18a01cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18a020: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x18a020u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18a024: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x18a024u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_18a028:
    // 0x18a028: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18a028u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18a02c: 0x11e3000c  beq         $t7, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x18A02Cu;
    {
        const bool branch_taken_0x18a02c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 3));
        ctx->pc = 0x18A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A02Cu;
        // 0x18a030: 0x240b000a  addiu       $t3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a02c) {
            ctx->pc = 0x18A060u;
            goto label_18a060;
        }
    }
    ctx->pc = 0x18A034u;
    // 0x18a034: 0x11e2000b  beq         $t7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18A034u;
    {
        const bool branch_taken_0x18a034 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A034u;
        // 0x18a038: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a034) {
            ctx->pc = 0x18A064u;
            goto label_18a064;
        }
    }
    ctx->pc = 0x18A03Cu;
    // 0x18a03c: 0x11f8000a  beq         $t7, $t8, . + 4 + (0xA << 2)
    ctx->pc = 0x18A03Cu;
    {
        const bool branch_taken_0x18a03c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 24));
        ctx->pc = 0x18A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A03Cu;
        // 0x18a040: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a03c) {
            ctx->pc = 0x18A068u;
            goto label_18a068;
        }
    }
    ctx->pc = 0x18A044u;
    // 0x18a044: 0x11f90009  beq         $t7, $t9, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A044u;
    {
        const bool branch_taken_0x18a044 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 25));
        ctx->pc = 0x18A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A044u;
        // 0x18a048: 0x2408002c  addiu       $t0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a044) {
            ctx->pc = 0x18A06Cu;
            goto label_18a06c;
        }
    }
    ctx->pc = 0x18A04Cu;
    // 0x18a04c: 0x51f00008  beql        $t7, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A04Cu;
    {
        const bool branch_taken_0x18a04c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        if (branch_taken_0x18a04c) {
            ctx->pc = 0x18A050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A04Cu;
            // 0x18a050: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A054u;
    // 0x18a054: 0x15f10020  bne         $t7, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x18A054u;
    {
        const bool branch_taken_0x18a054 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x18A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A054u;
        // 0x18a058: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a054) {
            ctx->pc = 0x18A0D8u;
            goto label_18a0d8;
        }
    }
    ctx->pc = 0x18A05Cu;
    // 0x18a05c: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x18a05cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18a060:
    // 0x18a060: 0x240a0009  addiu       $t2, $zero, 0x9
    ctx->pc = 0x18a060u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18a064:
    // 0x18a064: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x18a064u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_18a068:
    // 0x18a068: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x18a068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_18a06c:
    // 0x18a06c: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x18a06cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_18a070:
    // 0x18a070: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18a070u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18a074: 0x51eb003e  beql        $t7, $t3, . + 4 + (0x3E << 2)
    ctx->pc = 0x18A074u;
    {
        const bool branch_taken_0x18a074 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        if (branch_taken_0x18a074) {
            ctx->pc = 0x18A078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A074u;
            // 0x18a078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A170u;
            goto label_18a170;
        }
    }
    ctx->pc = 0x18A07Cu;
    // 0x18a07c: 0x240c000d  addiu       $t4, $zero, 0xD
    ctx->pc = 0x18a07cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18a080: 0x51ec003b  beql        $t7, $t4, . + 4 + (0x3B << 2)
    ctx->pc = 0x18A080u;
    {
        const bool branch_taken_0x18a080 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x18a080) {
            ctx->pc = 0x18A084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A080u;
            // 0x18a084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A170u;
            goto label_18a170;
        }
    }
    ctx->pc = 0x18A088u;
    // 0x18a088: 0x240d002f  addiu       $t5, $zero, 0x2F
    ctx->pc = 0x18a088u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x18a08c: 0x51ed0038  beql        $t7, $t5, . + 4 + (0x38 << 2)
    ctx->pc = 0x18A08Cu;
    {
        const bool branch_taken_0x18a08c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x18a08c) {
            ctx->pc = 0x18A090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A08Cu;
            // 0x18a090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A170u;
            goto label_18a170;
        }
    }
    ctx->pc = 0x18A094u;
    // 0x18a094: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18a094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x18a098: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x18a098u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18a09c: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x18a09cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x18a0a0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18a0a0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18a0a4: 0x51eafff2  beql        $t7, $t2, . + 4 + (-0xE << 2)
    ctx->pc = 0x18A0A4u;
    {
        const bool branch_taken_0x18a0a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        if (branch_taken_0x18a0a4) {
            ctx->pc = 0x18A0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A0A4u;
            // 0x18a0a8: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0ACu;
    // 0x18a0ac: 0x51e9fff0  beql        $t7, $t1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18A0ACu;
    {
        const bool branch_taken_0x18a0ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 9));
        if (branch_taken_0x18a0ac) {
            ctx->pc = 0x18A0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A0ACu;
            // 0x18a0b0: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0B4u;
    // 0x18a0b4: 0x51e8ffee  beql        $t7, $t0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x18A0B4u;
    {
        const bool branch_taken_0x18a0b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        if (branch_taken_0x18a0b4) {
            ctx->pc = 0x18A0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A0B4u;
            // 0x18a0b8: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0BCu;
    // 0x18a0bc: 0x51ebffec  beql        $t7, $t3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x18A0BCu;
    {
        const bool branch_taken_0x18a0bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        if (branch_taken_0x18a0bc) {
            ctx->pc = 0x18A0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A0BCu;
            // 0x18a0c0: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0C4u;
    // 0x18a0c4: 0x51ecffea  beql        $t7, $t4, . + 4 + (-0x16 << 2)
    ctx->pc = 0x18A0C4u;
    {
        const bool branch_taken_0x18a0c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x18a0c4) {
            ctx->pc = 0x18A0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A0C4u;
            // 0x18a0c8: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0CCu;
    // 0x18a0cc: 0x11edffe8  beq         $t7, $t5, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18A0CCu;
    {
        const bool branch_taken_0x18a0cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x18A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A0CCu;
        // 0x18a0d0: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a0cc) {
            ctx->pc = 0x18A070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a070;
        }
    }
    ctx->pc = 0x18A0D4u;
    // 0x18a0d4: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x18a0d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_18a0d8:
    // 0x18a0d8: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x18a0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x18a0dc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18a0dcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18a0e0: 0x11f6001f  beq         $t7, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x18A0E0u;
    {
        const bool branch_taken_0x18a0e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 22));
        if (branch_taken_0x18a0e0) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A0E8u;
    // 0x18a0e8: 0x11f2001d  beq         $t7, $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x18A0E8u;
    {
        const bool branch_taken_0x18a0e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        if (branch_taken_0x18a0e8) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A0F0u;
    // 0x18a0f0: 0x11f3001b  beq         $t7, $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x18A0F0u;
    {
        const bool branch_taken_0x18a0f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x18a0f0) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A0F8u;
    // 0x18a0f8: 0x11f40019  beq         $t7, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x18A0F8u;
    {
        const bool branch_taken_0x18a0f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        if (branch_taken_0x18a0f8) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A100u;
    // 0x18a100: 0x11f50017  beq         $t7, $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A100u;
    {
        const bool branch_taken_0x18a100 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 21));
        if (branch_taken_0x18a100) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A108u;
    // 0x18a108: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x18a108u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18a10c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x18a10cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18a110: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x18a110u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x18a114: 0x240a000d  addiu       $t2, $zero, 0xD
    ctx->pc = 0x18a114u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x18a118: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x18a118u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18a11c:
    // 0x18a11c: 0x14860003  bne         $a0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A11Cu;
    {
        const bool branch_taken_0x18a11c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x18A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A11Cu;
        // 0x18a120: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a11c) {
            ctx->pc = 0x18A12Cu;
            goto label_18a12c;
        }
    }
    ctx->pc = 0x18A124u;
    // 0x18a124: 0xa0ed0000  sb          $t5, 0x0($a3)
    ctx->pc = 0x18a124u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x18a128: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18a128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_18a12c:
    // 0x18a12c: 0x90ad0000  lbu         $t5, 0x0($a1)
    ctx->pc = 0x18a12cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18a130: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x18a130u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x18a134: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18a134u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18a138: 0x11e90009  beq         $t7, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18A138u;
    {
        const bool branch_taken_0x18a138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 9));
        ctx->pc = 0x18A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A138u;
        // 0x18a13c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a138) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A140u;
    // 0x18a140: 0x11e80007  beq         $t7, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18A140u;
    {
        const bool branch_taken_0x18a140 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        if (branch_taken_0x18a140) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A148u;
    // 0x18a148: 0x11eb0005  beq         $t7, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A148u;
    {
        const bool branch_taken_0x18a148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        if (branch_taken_0x18a148) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A150u;
    // 0x18a150: 0x11ea0003  beq         $t7, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A150u;
    {
        const bool branch_taken_0x18a150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        if (branch_taken_0x18a150) {
            ctx->pc = 0x18A160u;
            goto label_18a160;
        }
    }
    ctx->pc = 0x18A158u;
    // 0x18a158: 0x15ecfff0  bne         $t7, $t4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18A158u;
    {
        const bool branch_taken_0x18a158 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x18a158) {
            ctx->pc = 0x18A11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a11c;
        }
    }
    ctx->pc = 0x18A160u;
label_18a160:
    // 0x18a160: 0x5486000c  bnel        $a0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x18A160u;
    {
        const bool branch_taken_0x18a160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x18a160) {
            ctx->pc = 0x18A164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A160u;
            // 0x18a164: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A194u;
            goto label_18a194;
        }
    }
    ctx->pc = 0x18A168u;
    // 0x18a168: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x18a168u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a16c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18a170:
    // 0x18a170: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18a170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a174: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18a174u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18a178: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18a178u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a17c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18a17cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18a180: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18a180u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a184: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18a184u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18a188: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18a188u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a18c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A18Cu;
        // 0x18a190: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A194u;
label_18a194:
    // 0x18a194: 0xc4782a  slt         $t7, $a2, $a0
    ctx->pc = 0x18a194u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x18a198: 0x11e0ffa3  beqz        $t7, . + 4 + (-0x5D << 2)
    ctx->pc = 0x18A198u;
    {
        const bool branch_taken_0x18a198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A198u;
        // 0x18a19c: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a198) {
            ctx->pc = 0x18A028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a028;
        }
    }
    ctx->pc = 0x18A1A0u;
label_18a1a0:
    // 0x18a1a0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x18A1A0u;
    {
        const bool branch_taken_0x18a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A1A0u;
        // 0x18a1a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a1a0) {
            ctx->pc = 0x18A170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a170;
        }
    }
    ctx->pc = 0x18A1A8u;
label_18a1a8:
    // 0x18a1a8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18a1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x18A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A1ACu;
        // 0x18a1b0: 0xac8f1400  sw          $t7, 0x1400($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5120), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A1B4u;
    // 0x18a1b4: 0x0  nop
    ctx->pc = 0x18a1b4u;
    // NOP
    ctx->pc = 0x18a1b8u;
}
