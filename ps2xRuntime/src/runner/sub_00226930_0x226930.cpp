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

// Function: sub_00226930
// Address: 0x226930 - 0x226b10
void sub_00226930_0x226930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226930_0x226930");
#endif

    switch (ctx->pc) {
        case 0x226964u: goto label_226964;
        case 0x2269bcu: goto label_2269bc;
        case 0x2269c0u: goto label_2269c0;
        case 0x2269e0u: goto label_2269e0;
        case 0x2269f4u: goto label_2269f4;
        case 0x226a10u: goto label_226a10;
        case 0x226a38u: goto label_226a38;
        case 0x226a88u: goto label_226a88;
        case 0x226a98u: goto label_226a98;
        case 0x226ab4u: goto label_226ab4;
        case 0x226ac0u: goto label_226ac0;
        case 0x226af0u: goto label_226af0;
        default: break;
    }

    ctx->pc = 0x226930u;

    // 0x226930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x226934: 0x2c8d0010  sltiu       $t5, $a0, 0x10
    ctx->pc = 0x226934u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x226938: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x226938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x22693c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x22693cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x226940: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x226940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x226944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x226944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x226948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22694c: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x22694cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x226950: 0x1ed800b  movn        $s0, $t7, $t5
    ctx->pc = 0x226950u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x226954: 0x8e2ebf98  lw          $t6, -0x4068($s1)
    ctx->pc = 0x226954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950808)));
    // 0x226958: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x226958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x22695c: 0xc089c5e  jal         func_227178
    ctx->pc = 0x22695Cu;
    SET_GPR_U32(ctx, 31, 0x226964u);
    ctx->pc = 0x226960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22695Cu;
    // 0x226960: 0x1c42006  srlv        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 14) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227178u, 0x22695Cu, 0x226964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226964u;
label_226964:
    // 0x226964: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x226964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x226968: 0x104f0022  beq         $v0, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x226968u;
    {
        const bool branch_taken_0x226968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x22696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226968u;
        // 0x22696c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226968) {
            ctx->pc = 0x2269F4u;
            goto label_2269f4;
        }
    }
    ctx->pc = 0x226970u;
    // 0x226970: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x226970u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x226974: 0x8dcdbf88  lw          $t5, -0x4078($t6)
    ctx->pc = 0x226974u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950792)));
    // 0x226978: 0x1ed7021  addu        $t6, $t7, $t5
    ctx->pc = 0x226978u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x22697c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x22697cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x226980: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x226980u;
    {
        const bool branch_taken_0x226980 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226980u;
        // 0x226984: 0x1e0482d  daddu       $t1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226980) {
            ctx->pc = 0x2269F4u;
            goto label_2269f4;
        }
    }
    ctx->pc = 0x226988u;
    // 0x226988: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x226988u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x22698c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22698cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x226990: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x226990u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x226994: 0x8d2e0008  lw          $t6, 0x8($t1)
    ctx->pc = 0x226994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x226998: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x226998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22699c: 0x8e2cbf98  lw          $t4, -0x4068($s1)
    ctx->pc = 0x22699cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950808)));
    // 0x2269a0: 0x8d6dbfc0  lw          $t5, -0x4040($t3)
    ctx->pc = 0x2269a0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37BFC0u));
    // 0x2269a4: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x2269a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x2269a8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2269a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2269ac: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x2269acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x2269b0: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x2269b0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x2269b4: 0x25adfff0  addiu       $t5, $t5, -0x10
    ctx->pc = 0x2269b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967280));
    // 0x2269b8: 0xad6dbfc0  sw          $t5, -0x4040($t3)
    ctx->pc = 0x2269b8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950848), GPR_U32(ctx, 13));
label_2269bc:
    // 0x2269bc: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x2269bcu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2269c0:
    // 0x2269c0: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x2269c0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x2269c4: 0x3c0f0053  lui         $t7, 0x53
    ctx->pc = 0x2269c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)83 << 16));
    // 0x2269c8: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x2269c8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x2269cc: 0x4e800b  movn        $s0, $v0, $t6
    ctx->pc = 0x2269ccu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2269d0: 0x35ef5447  ori         $t7, $t7, 0x5447
    ctx->pc = 0x2269d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21575);
    // 0x2269d4: 0xad300008  sw          $s0, 0x8($t1)
    ctx->pc = 0x2269d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 16));
    // 0x2269d8: 0x25220010  addiu       $v0, $t1, 0x10
    ctx->pc = 0x2269d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x2269dc: 0xad2f000c  sw          $t7, 0xC($t1)
    ctx->pc = 0x2269dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 15));
label_2269e0:
    // 0x2269e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2269e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2269e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2269e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2269e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2269e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2269ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2269ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2269F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269ECu;
        // 0x2269f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2269ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2269F4u;
label_2269f4:
    // 0x2269f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2269f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2269f8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x2269f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2269fc: 0x144e003c  bne         $v0, $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x2269FCu;
    {
        const bool branch_taken_0x2269fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x226A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269FCu;
        // 0x226a00: 0x8de9bfdc  lw          $t1, -0x4024($t7) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269fc) {
            ctx->pc = 0x226AF0u;
            goto label_226af0;
        }
    }
    ctx->pc = 0x226A04u;
    // 0x226a04: 0x260e000f  addiu       $t6, $s0, 0xF
    ctx->pc = 0x226a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x226a08: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x226a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x226a0c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x226a0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_226a10:
    // 0x226a10: 0x25c80010  addiu       $t0, $t6, 0x10
    ctx->pc = 0x226a10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x226a14: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x226a14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x226a18: 0x8ceebfc8  lw          $t6, -0x4038($a3)
    ctx->pc = 0x226a18u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFC8u));
    // 0x226a1c: 0x1c8782b  sltu        $t7, $t6, $t0
    ctx->pc = 0x226a1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x226a20: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x226A20u;
    {
        const bool branch_taken_0x226a20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A20u;
        // 0x226a24: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a20) {
            ctx->pc = 0x226AC0u;
            goto label_226ac0;
        }
    }
    ctx->pc = 0x226A28u;
    // 0x226a28: 0x8decbfd8  lw          $t4, -0x4028($t7)
    ctx->pc = 0x226a28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950872)));
    // 0x226a2c: 0x11800018  beqz        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x226A2Cu;
    {
        const bool branch_taken_0x226a2c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A2Cu;
        // 0x226a30: 0x240bfff0  addiu       $t3, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a2c) {
            ctx->pc = 0x226A90u;
            goto label_226a90;
        }
    }
    ctx->pc = 0x226A34u;
    // 0x226a34: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x226a34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_226a38:
    // 0x226a38: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x226a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x226a3c: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x226a3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x226a40: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x226a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x226a44: 0x1e87023  subu        $t6, $t7, $t0
    ctx->pc = 0x226a44u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x226a48: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x226A48u;
    {
        const bool branch_taken_0x226a48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A48u;
        // 0x226a4c: 0x2dcf0011  sltiu       $t7, $t6, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a48) {
            ctx->pc = 0x226A98u;
            goto label_226a98;
        }
    }
    ctx->pc = 0x226A50u;
    // 0x226a50: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x226a50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x226a54: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x226A54u;
    {
        const bool branch_taken_0x226a54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a54) {
            ctx->pc = 0x226A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226A54u;
            // 0x226a58: 0x8d8b0000  lw          $t3, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226A68u;
            goto label_226a68;
        }
    }
    ctx->pc = 0x226A5Cu;
    // 0x226a5c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x226a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x226a60: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x226a60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x226a64: 0x8d8b0000  lw          $t3, 0x0($t4)
    ctx->pc = 0x226a64u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_226a68:
    // 0x226a68: 0x55600001  bnel        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x226A68u;
    {
        const bool branch_taken_0x226a68 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x226a68) {
            ctx->pc = 0x226A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226A68u;
            // 0x226a6c: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226A70u;
            goto label_226a70;
        }
    }
    ctx->pc = 0x226A70u;
label_226a70:
    // 0x226a70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x226a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x226a74: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x226a74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a78: 0x8deebfd8  lw          $t6, -0x4028($t7)
    ctx->pc = 0x226a78u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFD8u));
    // 0x226a7c: 0x1cc6826  xor         $t5, $t6, $t4
    ctx->pc = 0x226a7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
    // 0x226a80: 0x16d700a  movz        $t6, $t3, $t5
    ctx->pc = 0x226a80u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 11));
    // 0x226a84: 0xadeebfd8  sw          $t6, -0x4028($t7)
    ctx->pc = 0x226a84u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294950872), GPR_U32(ctx, 14));
label_226a88:
    // 0x226a88: 0x1580ffcd  bnez        $t4, . + 4 + (-0x33 << 2)
    ctx->pc = 0x226A88u;
    {
        const bool branch_taken_0x226a88 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A88u;
        // 0x226a8c: 0x27027  nor         $t6, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a88) {
            ctx->pc = 0x2269C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2269c0;
        }
    }
    ctx->pc = 0x226A90u;
label_226a90:
    // 0x226a90: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x226A90u;
    {
        const bool branch_taken_0x226a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A90u;
        // 0x226a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a90) {
            ctx->pc = 0x2269E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2269e0;
        }
    }
    ctx->pc = 0x226A98u;
label_226a98:
    // 0x226a98: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x226A98u;
    {
        const bool branch_taken_0x226a98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x226a98) {
            ctx->pc = 0x226A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226A98u;
            // 0x226a9c: 0x1a87823  subu        $t7, $t5, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226AB4u;
            goto label_226ab4;
        }
    }
    ctx->pc = 0x226AA0u;
    // 0x226aa0: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x226aa0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x226aa4: 0x5580ffe4  bnel        $t4, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x226AA4u;
    {
        const bool branch_taken_0x226aa4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x226aa4) {
            ctx->pc = 0x226AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226AA4u;
            // 0x226aa8: 0x8d8d0008  lw          $t5, 0x8($t4) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226a38;
        }
    }
    ctx->pc = 0x226AACu;
    // 0x226aac: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x226AACu;
    {
        const bool branch_taken_0x226aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AACu;
        // 0x226ab0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226aac) {
            ctx->pc = 0x2269E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2269e0;
        }
    }
    ctx->pc = 0x226AB4u;
label_226ab4:
    // 0x226ab4: 0x18e4821  addu        $t1, $t4, $t6
    ctx->pc = 0x226ab4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x226ab8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x226AB8u;
    {
        const bool branch_taken_0x226ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AB8u;
        // 0x226abc: 0xad8f0008  sw          $t7, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ab8) {
            ctx->pc = 0x226A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226a88;
        }
    }
    ctx->pc = 0x226AC0u;
label_226ac0:
    // 0x226ac0: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x226ac0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x226ac4: 0x1c87823  subu        $t7, $t6, $t0
    ctx->pc = 0x226ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x226ac8: 0x8d4dbfc4  lw          $t5, -0x403C($t2)
    ctx->pc = 0x226ac8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294950852)));
    // 0x226acc: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x226accu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x226ad0: 0x8d6ebfdc  lw          $t6, -0x4024($t3)
    ctx->pc = 0x226ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFDCu));
    // 0x226ad4: 0x1ed602b  sltu        $t4, $t7, $t5
    ctx->pc = 0x226ad4u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x226ad8: 0xacefbfc8  sw          $t7, -0x4038($a3)
    ctx->pc = 0x226ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294950856), GPR_U32(ctx, 15));
    // 0x226adc: 0x1ec680b  movn        $t5, $t7, $t4
    ctx->pc = 0x226adcu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x226ae0: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x226ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x226ae4: 0xad6ebfdc  sw          $t6, -0x4024($t3)
    ctx->pc = 0x226ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950876), GPR_U32(ctx, 14));
    // 0x226ae8: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x226AE8u;
    {
        const bool branch_taken_0x226ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AE8u;
        // 0x226aec: 0xad4dbfc4  sw          $t5, -0x403C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4294950852), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ae8) {
            ctx->pc = 0x2269BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2269bc;
        }
    }
    ctx->pc = 0x226AF0u;
label_226af0:
    // 0x226af0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x226af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x226af4: 0x8deebf98  lw          $t6, -0x4068($t7)
    ctx->pc = 0x226af4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BF98u));
    // 0x226af8: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x226af8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x226afc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x226afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226b00: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x226b00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x226b04: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x226B04u;
    {
        const bool branch_taken_0x226b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B04u;
        // 0x226b08: 0x1cf7004  sllv        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b04) {
            ctx->pc = 0x226A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226a10;
        }
    }
    ctx->pc = 0x226B0Cu;
    // 0x226b0c: 0x0  nop
    ctx->pc = 0x226b0cu;
    // NOP
    ctx->pc = 0x226b10u;
}
