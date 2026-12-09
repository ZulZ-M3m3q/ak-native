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

// Function: sub_00137060
// Address: 0x137060 - 0x137128
void sub_00137060_0x137060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137060_0x137060");
#endif

    switch (ctx->pc) {
        case 0x137060u: goto label_137060;
        case 0x137064u: goto label_137064;
        case 0x137068u: goto label_137068;
        case 0x13706cu: goto label_13706c;
        case 0x137070u: goto label_137070;
        case 0x137074u: goto label_137074;
        case 0x137078u: goto label_137078;
        case 0x13707cu: goto label_13707c;
        case 0x137080u: goto label_137080;
        case 0x137084u: goto label_137084;
        case 0x137088u: goto label_137088;
        case 0x13708cu: goto label_13708c;
        case 0x137090u: goto label_137090;
        case 0x137094u: goto label_137094;
        case 0x137098u: goto label_137098;
        case 0x13709cu: goto label_13709c;
        case 0x1370a0u: goto label_1370a0;
        case 0x1370a4u: goto label_1370a4;
        case 0x1370a8u: goto label_1370a8;
        case 0x1370acu: goto label_1370ac;
        case 0x1370b0u: goto label_1370b0;
        case 0x1370b4u: goto label_1370b4;
        case 0x1370b8u: goto label_1370b8;
        case 0x1370bcu: goto label_1370bc;
        case 0x1370c0u: goto label_1370c0;
        case 0x1370c4u: goto label_1370c4;
        case 0x1370c8u: goto label_1370c8;
        case 0x1370ccu: goto label_1370cc;
        case 0x1370d0u: goto label_1370d0;
        case 0x1370d4u: goto label_1370d4;
        case 0x1370d8u: goto label_1370d8;
        case 0x1370dcu: goto label_1370dc;
        case 0x1370e0u: goto label_1370e0;
        case 0x1370e4u: goto label_1370e4;
        case 0x1370e8u: goto label_1370e8;
        case 0x1370ecu: goto label_1370ec;
        case 0x1370f0u: goto label_1370f0;
        case 0x1370f4u: goto label_1370f4;
        case 0x1370f8u: goto label_1370f8;
        case 0x1370fcu: goto label_1370fc;
        case 0x137100u: goto label_137100;
        case 0x137104u: goto label_137104;
        case 0x137108u: goto label_137108;
        case 0x13710cu: goto label_13710c;
        case 0x137110u: goto label_137110;
        case 0x137114u: goto label_137114;
        case 0x137118u: goto label_137118;
        case 0x13711cu: goto label_13711c;
        case 0x137120u: goto label_137120;
        case 0x137124u: goto label_137124;
        default: break;
    }

    ctx->pc = 0x137060u;

label_137060:
    // 0x137060: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x137060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_137064:
    // 0x137064: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x137064u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_137068:
    // 0x137068: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x137068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_13706c:
    // 0x13706c: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x13706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_137070:
    // 0x137070: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x137070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_137074:
    // 0x137074: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x137074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_137078:
    // 0x137078: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x137078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_13707c:
    // 0x13707c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13707cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_137080:
    // 0x137080: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x137080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_137084:
    // 0x137084: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x137084u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_137088:
    // 0x137088: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_13708c:
    if (ctx->pc == 0x13708Cu) {
        ctx->pc = 0x13708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137088u;
        // 0x13708c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137090u;
        goto label_137090;
    }
    ctx->pc = 0x137088u;
    {
        const bool branch_taken_0x137088 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137088u;
        // 0x13708c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137088) {
            ctx->pc = 0x1370E4u;
            goto label_1370e4;
        }
    }
    ctx->pc = 0x137090u;
label_137090:
    // 0x137090: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x137090u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_137094:
    // 0x137094: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x137094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_137098:
    // 0x137098: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x137098u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_13709c:
    // 0x13709c: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x13709cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_1370a0:
    // 0x1370a0: 0x15f2000c  bne         $t7, $s2, . + 4 + (0xC << 2)
label_1370a4:
    if (ctx->pc == 0x1370A4u) {
        ctx->pc = 0x1370A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370A0u;
        // 0x1370a4: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1370A8u;
        goto label_1370a8;
    }
    ctx->pc = 0x1370A0u;
    {
        const bool branch_taken_0x1370a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        ctx->pc = 0x1370A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370A0u;
        // 0x1370a4: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1370a0) {
            ctx->pc = 0x1370D4u;
            goto label_1370d4;
        }
    }
    ctx->pc = 0x1370A8u;
label_1370a8:
    // 0x1370a8: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1370a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1370ac:
    // 0x1370ac: 0xc04db96  jal         func_136E58
label_1370b0:
    if (ctx->pc == 0x1370B0u) {
        ctx->pc = 0x1370B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370ACu;
        // 0x1370b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1370B4u;
        goto label_1370b4;
    }
    ctx->pc = 0x1370ACu;
    SET_GPR_U32(ctx, 31, 0x1370B4u);
    ctx->pc = 0x1370B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1370ACu;
    // 0x1370b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x1370ACu, 0x1370B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1370B4u;
label_1370b4:
    // 0x1370b4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1370b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1370b8:
    // 0x1370b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1370b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1370bc:
    // 0x1370bc: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1370bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1370c0:
    // 0x1370c0: 0x40f809  jalr        $v0
label_1370c4:
    if (ctx->pc == 0x1370C4u) {
        ctx->pc = 0x1370C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370C0u;
        // 0x1370c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1370C8u;
        goto label_1370c8;
    }
    ctx->pc = 0x1370C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1370C8u);
        ctx->pc = 0x1370C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370C0u;
        // 0x1370c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1370C0u, 0x1370C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1370C8u;
label_1370c8:
    // 0x1370c8: 0x260d0001  addiu       $t5, $s0, 0x1
    ctx->pc = 0x1370c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1370cc:
    // 0x1370cc: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1370ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1370d0:
    // 0x1370d0: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1370d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1370d4:
    // 0x1370d4: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x1370d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1370d8:
    // 0x1370d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1370d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1370dc:
    // 0x1370dc: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
label_1370e0:
    if (ctx->pc == 0x1370E0u) {
        ctx->pc = 0x1370E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370DCu;
        // 0x1370e0: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1370E4u;
        goto label_1370e4;
    }
    ctx->pc = 0x1370DCu;
    {
        const bool branch_taken_0x1370dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1370E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370DCu;
        // 0x1370e0: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1370dc) {
            ctx->pc = 0x137098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137098;
        }
    }
    ctx->pc = 0x1370E4u;
label_1370e4:
    // 0x1370e4: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1370e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1370e8:
    // 0x1370e8: 0xc04db96  jal         func_136E58
label_1370ec:
    if (ctx->pc == 0x1370ECu) {
        ctx->pc = 0x1370ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370E8u;
        // 0x1370ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1370F0u;
        goto label_1370f0;
    }
    ctx->pc = 0x1370E8u;
    SET_GPR_U32(ctx, 31, 0x1370F0u);
    ctx->pc = 0x1370ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1370E8u;
    // 0x1370ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x1370E8u, 0x1370F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1370F0u;
label_1370f0:
    // 0x1370f0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1370f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1370f4:
    // 0x1370f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1370f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1370f8:
    // 0x1370f8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1370f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1370fc:
    // 0x1370fc: 0x40f809  jalr        $v0
label_137100:
    if (ctx->pc == 0x137100u) {
        ctx->pc = 0x137100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370FCu;
        // 0x137100: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137104u;
        goto label_137104;
    }
    ctx->pc = 0x1370FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137104u);
        ctx->pc = 0x137100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370FCu;
        // 0x137100: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1370FCu, 0x137104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137104u;
label_137104:
    // 0x137104: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x137104u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_137108:
    // 0x137108: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x137108u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_13710c:
    // 0x13710c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x13710cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_137110:
    // 0x137110: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x137110u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_137114:
    // 0x137114: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x137114u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_137118:
    // 0x137118: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x137118u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_13711c:
    // 0x13711c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x13711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_137120:
    // 0x137120: 0x3e00008  jr          $ra
label_137124:
    if (ctx->pc == 0x137124u) {
        ctx->pc = 0x137124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137120u;
        // 0x137124: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137128u;
        goto label_fallthrough_0x137120;
    }
    ctx->pc = 0x137120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137120u;
        // 0x137124: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x137120:
    ctx->pc = 0x137128u;
}
