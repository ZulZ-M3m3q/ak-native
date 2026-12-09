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

// Function: sub_00250010
// Address: 0x250010 - 0x250168
void sub_00250010_0x250010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250010_0x250010");
#endif

    switch (ctx->pc) {
        case 0x250030u: goto label_250030;
        case 0x25006cu: goto label_25006c;
        case 0x250080u: goto label_250080;
        case 0x250098u: goto label_250098;
        case 0x2500b4u: goto label_2500b4;
        case 0x2500e8u: goto label_2500e8;
        case 0x250110u: goto label_250110;
        case 0x250144u: goto label_250144;
        default: break;
    }

    ctx->pc = 0x250010u;

    // 0x250010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x250014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x250018: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x250018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25001c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25001cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250020: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x250020u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x250024: 0x809400c  j           func_250030
    ctx->pc = 0x250024u;
    ctx->pc = 0x250028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250024u;
    // 0x250028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250030u;
    goto label_250030;
    ctx->pc = 0x25002Cu;
    // 0x25002c: 0x0  nop
    ctx->pc = 0x25002cu;
    // NOP
label_250030:
    // 0x250030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x250034: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250038: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25003c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25003cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x250040: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x250040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250048: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x250048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25004c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25004cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250050: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x250050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250054: 0x8dd0fff4  lw          $s0, -0xC($t6)
    ctx->pc = 0x250054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x250058: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x250058u;
    {
        const bool branch_taken_0x250058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250058u;
        // 0x25005c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250058) {
            ctx->pc = 0x250094u;
            goto label_250094;
        }
    }
    ctx->pc = 0x250060u;
    // 0x250060: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x250060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x250064: 0xd0782b  sltu        $t7, $a2, $s0
    ctx->pc = 0x250064u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x250068: 0xcf800b  movn        $s0, $a2, $t7
    ctx->pc = 0x250068u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_25006c:
    // 0x25006c: 0x1d07821  addu        $t7, $t6, $s0
    ctx->pc = 0x25006cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x250070: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x250070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250074: 0x81e50000  lb          $a1, 0x0($t7)
    ctx->pc = 0x250074u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x250078: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x250078u;
    SET_GPR_U32(ctx, 31, 0x250080u);
    ctx->pc = 0x25007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250078u;
    // 0x25007c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x250078u, 0x250080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250080u;
label_250080:
    // 0x250080: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x250080u;
    {
        const bool branch_taken_0x250080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x250084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250080u;
        // 0x250084: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250080) {
            ctx->pc = 0x2500B4u;
            goto label_2500b4;
        }
    }
    ctx->pc = 0x250088u;
    // 0x250088: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x250088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x25008c: 0x560ffff7  bnel        $s0, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25008Cu;
    {
        const bool branch_taken_0x25008c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x25008c) {
            ctx->pc = 0x250090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25008Cu;
            // 0x250090: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25006Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25006c;
        }
    }
    ctx->pc = 0x250094u;
label_250094:
    // 0x250094: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x250094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_250098:
    // 0x250098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25009c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25009cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2500a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2500a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2500a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2500a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2500a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2500a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2500ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2500ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2500B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500ACu;
        // 0x2500b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2500ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2500B4u;
label_2500b4:
    // 0x2500b4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2500B4u;
    {
        const bool branch_taken_0x2500b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2500B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500B4u;
        // 0x2500b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2500b4) {
            ctx->pc = 0x250098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250098;
        }
    }
    ctx->pc = 0x2500BCu;
    // 0x2500bc: 0x0  nop
    ctx->pc = 0x2500bcu;
    // NOP
    // 0x2500c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2500c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2500c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2500c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2500c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2500c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2500cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2500ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2500d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2500d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2500d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x2500d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2500d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2500dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500e0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2500E0u;
    SET_GPR_U32(ctx, 31, 0x2500E8u);
    ctx->pc = 0x2500E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500E0u;
    // 0x2500e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2500E0u, 0x2500E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500E8u;
label_2500e8:
    // 0x2500e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2500e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2500ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2500f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2500f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2500f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2500f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2500f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2500fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250100: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x250100u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250104: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x250104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250108: 0x809400c  j           func_250030
    ctx->pc = 0x250108u;
    ctx->pc = 0x25010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250108u;
    // 0x25010c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250030u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_250030;
    ctx->pc = 0x250110u;
label_250110:
    // 0x250110: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x250110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250114: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x250114u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x250118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25011c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x25011cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x250120: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x250120u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x250124: 0x8c8dfff4  lw          $t5, -0xC($a0)
    ctx->pc = 0x250124u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x250128: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x250128u;
    {
        const bool branch_taken_0x250128 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x25012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250128u;
        // 0x25012c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250128) {
            ctx->pc = 0x250160u;
            goto label_250160;
        }
    }
    ctx->pc = 0x250130u;
    // 0x250130: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x250130u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x250134: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x250134u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x250138: 0xcd782b  sltu        $t7, $a2, $t5
    ctx->pc = 0x250138u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x25013c: 0xcf680b  movn        $t5, $a2, $t7
    ctx->pc = 0x25013cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 6));
    // 0x250140: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x250140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
label_250144:
    // 0x250144: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x250144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250148: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x250148u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x25014c: 0x15c50004  bne         $t6, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25014Cu;
    {
        const bool branch_taken_0x25014c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        ctx->pc = 0x250150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25014Cu;
        // 0x250150: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25014c) {
            ctx->pc = 0x250160u;
            goto label_250160;
        }
    }
    ctx->pc = 0x250154u;
    // 0x250154: 0x15acfffb  bne         $t5, $t4, . + 4 + (-0x5 << 2)
    ctx->pc = 0x250154u;
    {
        const bool branch_taken_0x250154 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x250158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250154u;
        // 0x250158: 0x8d7821  addu        $t7, $a0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250154) {
            ctx->pc = 0x250144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250144;
        }
    }
    ctx->pc = 0x25015Cu;
    // 0x25015c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_250160:
    // 0x250160: 0x3e00008  jr          $ra
    ctx->pc = 0x250160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250160u;
        // 0x250164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250168u;
}
