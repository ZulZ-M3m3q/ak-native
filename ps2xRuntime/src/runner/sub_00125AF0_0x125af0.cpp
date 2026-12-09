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

// Function: sub_00125AF0
// Address: 0x125af0 - 0x125bc0
void sub_00125AF0_0x125af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125AF0_0x125af0");
#endif

    switch (ctx->pc) {
        case 0x125b44u: goto label_125b44;
        case 0x125b68u: goto label_125b68;
        case 0x125b78u: goto label_125b78;
        default: break;
    }

    ctx->pc = 0x125af0u;

    // 0x125af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x125af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x125af4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125af4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125af8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x125af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x125afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x125afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x125b04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x125b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x125b08: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x125b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x125b0c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x125b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x125b10: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x125b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x125b14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x125b14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b18: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x125b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x125b1c: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x125b1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x125b20: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x125b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x125b24: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x125b24u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x125b28: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x125b28u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x125b2c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125b30: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x125b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125b34: 0x25f00020  addiu       $s0, $t7, 0x20
    ctx->pc = 0x125b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x125b38: 0x25f10a98  addiu       $s1, $t7, 0xA98
    ctx->pc = 0x125b38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 2712));
    // 0x125b3c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x125b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b40: 0x8e0f0338  lw          $t7, 0x338($s0)
    ctx->pc = 0x125b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
label_125b44:
    // 0x125b44: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x125b44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x125b48: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x125B48u;
    {
        const bool branch_taken_0x125b48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125b48) {
            ctx->pc = 0x125B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125B48u;
            // 0x125b4c: 0x2610053c  addiu       $s0, $s0, 0x53C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125B80u;
            goto label_125b80;
        }
    }
    ctx->pc = 0x125B50u;
    // 0x125b50: 0x8e0f0238  lw          $t7, 0x238($s0)
    ctx->pc = 0x125b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x125b54: 0x55f4000a  bnel        $t7, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x125B54u;
    {
        const bool branch_taken_0x125b54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        if (branch_taken_0x125b54) {
            ctx->pc = 0x125B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125B54u;
            // 0x125b58: 0x2610053c  addiu       $s0, $s0, 0x53C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125B80u;
            goto label_125b80;
        }
    }
    ctx->pc = 0x125B5Cu;
    // 0x125b5c: 0x16120016  bne         $s0, $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x125B5Cu;
    {
        const bool branch_taken_0x125b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x125B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125B5Cu;
        // 0x125b60: 0x8e6400b4  lw          $a0, 0xB4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125b5c) {
            ctx->pc = 0x125BB8u;
            goto label_125bb8;
        }
    }
    ctx->pc = 0x125B64u;
    // 0x125b64: 0x26c58ff0  addiu       $a1, $s6, -0x7010
    ctx->pc = 0x125b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938608));
label_125b68:
    // 0x125b68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125b70: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125B70u;
    SET_GPR_U32(ctx, 31, 0x125B78u);
    ctx->pc = 0x125B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B70u;
    // 0x125b74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125B70u, 0x125B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B78u;
label_125b78:
    // 0x125b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x125b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125b7c: 0x2610053c  addiu       $s0, $s0, 0x53C
    ctx->pc = 0x125b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1340));
label_125b80:
    // 0x125b80: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x125b80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x125b84: 0x55e0ffef  bnel        $t7, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x125B84u;
    {
        const bool branch_taken_0x125b84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125b84) {
            ctx->pc = 0x125B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125B84u;
            // 0x125b88: 0x8e0f0338  lw          $t7, 0x338($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125b44;
        }
    }
    ctx->pc = 0x125B8Cu;
    // 0x125b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125b90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125b90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125b94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125b94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125b98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x125b98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125b9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x125b9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125ba0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x125ba0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x125ba4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x125ba4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125ba8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x125ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x125bac: 0x3e00008  jr          $ra
    ctx->pc = 0x125BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BACu;
        // 0x125bb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125BB4u;
    // 0x125bb4: 0x0  nop
    ctx->pc = 0x125bb4u;
    // NOP
label_125bb8:
    // 0x125bb8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x125BB8u;
    {
        const bool branch_taken_0x125bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BB8u;
        // 0x125bbc: 0x26a58fc8  addiu       $a1, $s5, -0x7038 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294938568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125bb8) {
            ctx->pc = 0x125B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125b68;
        }
    }
    ctx->pc = 0x125BC0u;
}
