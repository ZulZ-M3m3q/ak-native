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

// Function: sub_00168DF8
// Address: 0x168df8 - 0x168fc0
void sub_00168DF8_0x168df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168DF8_0x168df8");
#endif

    switch (ctx->pc) {
        case 0x168ebcu: goto label_168ebc;
        case 0x168eccu: goto label_168ecc;
        case 0x168f2cu: goto label_168f2c;
        case 0x168f80u: goto label_168f80;
        case 0x168f88u: goto label_168f88;
        case 0x168f94u: goto label_168f94;
        case 0x168f9cu: goto label_168f9c;
        case 0x168facu: goto label_168fac;
        default: break;
    }

    ctx->pc = 0x168df8u;

    // 0x168df8: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x168df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x168dfc: 0x8f839494  lw          $v1, -0x6B6C($gp)
    ctx->pc = 0x168dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939796)));
    // 0x168e00: 0xffb00420  sd          $s0, 0x420($sp)
    ctx->pc = 0x168e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 16));
    // 0x168e04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x168e04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x168e08: 0xffbf0428  sd          $ra, 0x428($sp)
    ctx->pc = 0x168e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1064), GPR_U64(ctx, 31));
    // 0x168e0c: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x168e0cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x168e10: 0x25aca948  addiu       $t4, $t5, -0x56B8
    ctx->pc = 0x168e10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945096));
    // 0x168e14: 0xffa00040  sd          $zero, 0x40($sp)
    ctx->pc = 0x168e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 0));
    // 0x168e18: 0xddeba938  ld          $t3, -0x56C8($t7)
    ctx->pc = 0x168e18u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x36A938u));
    // 0x168e1c: 0x25eea938  addiu       $t6, $t7, -0x56C8
    ctx->pc = 0x168e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945080));
    // 0x168e20: 0xdd880008  ld          $t0, 0x8($t4)
    ctx->pc = 0x168e20u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x36A950u));
    // 0x168e24: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x168e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x168e28: 0x278f9498  addiu       $t7, $gp, -0x6B68
    ctx->pc = 0x168e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939800));
    // 0x168e2c: 0xddca0008  ld          $t2, 0x8($t6)
    ctx->pc = 0x168e2cu;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x36A940u));
    // 0x168e30: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x168e30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x168e34: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x168e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x168e38: 0x67100  sll         $t6, $a2, 4
    ctx->pc = 0x168e38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x168e3c: 0xdda9a948  ld          $t1, -0x56B8($t5)
    ctx->pc = 0x168e3cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 4294945096)));
    // 0x168e40: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x168e40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x168e44: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x168e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x168e48: 0x1c67023  subu        $t6, $t6, $a2
    ctx->pc = 0x168e48u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x168e4c: 0x9f8d9490  lwu         $t5, -0x6B70($gp)
    ctx->pc = 0x168e4cu;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 28), 4294939792)));
    // 0x168e50: 0x25ef76d1  addiu       $t7, $t7, 0x76D1
    ctx->pc = 0x168e50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30417));
    // 0x168e54: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x168e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x168e58: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x168e58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x168e5c: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x168e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x168e60: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x168e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168e64: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x168e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x168e68: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x168e68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x168e6c: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x168e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x168e70: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x168e70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x168e74: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x168e74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x168e78: 0xffaf0030  sd          $t7, 0x30($sp)
    ctx->pc = 0x168e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 15));
    // 0x168e7c: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x168e7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x168e80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e84: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x168e84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x168e88: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x168e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x168e8c: 0x35efff10  ori         $t7, $t7, 0xFF10
    ctx->pc = 0x168e8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65296);
    // 0x168e90: 0xffaf0038  sd          $t7, 0x38($sp)
    ctx->pc = 0x168e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 15));
    // 0x168e94: 0x8f8f9498  lw          $t7, -0x6B68($gp)
    ctx->pc = 0x168e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939800)));
    // 0x168e98: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x168e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x168e9c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x168e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168ea0: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x168ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x168ea4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x168ea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x168ea8: 0xffaf0050  sd          $t7, 0x50($sp)
    ctx->pc = 0x168ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
    // 0x168eac: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x168eacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x168eb0: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x168eb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x168eb4: 0x35effff5  ori         $t7, $t7, 0xFFF5
    ctx->pc = 0x168eb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65525);
    // 0x168eb8: 0xffaf0058  sd          $t7, 0x58($sp)
    ctx->pc = 0x168eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 15));
label_168ebc:
    // 0x168ebc: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x168ebcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ec0: 0x81ca0000  lb          $t2, 0x0($t6)
    ctx->pc = 0x168ec0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x168ec4: 0xf4438  dsll        $t0, $t7, 16
    ctx->pc = 0x168ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 15) << 16);
    // 0x168ec8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x168ec8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_168ecc:
    // 0x168ecc: 0x1877807  srav        $t7, $a3, $t4
    ctx->pc = 0x168eccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x168ed0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x168ed0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x168ed4: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x168ed4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x168ed8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x168ED8u;
    {
        const bool branch_taken_0x168ed8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168ED8u;
        // 0x168edc: 0x298b0008  slti        $t3, $t4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ed8) {
            ctx->pc = 0x168EFCu;
            goto label_168efc;
        }
    }
    ctx->pc = 0x168EE0u;
    // 0x168ee0: 0x887825  or          $t7, $a0, $t0
    ctx->pc = 0x168ee0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x168ee4: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x168ee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x168ee8: 0xfd2f0000  sd          $t7, 0x0($t1)
    ctx->pc = 0x168ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 15));
    // 0x168eec: 0xdfaf0050  ld          $t7, 0x50($sp)
    ctx->pc = 0x168eecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x168ef0: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x168ef0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x168ef4: 0x65ef0001  daddiu      $t7, $t7, 0x1
    ctx->pc = 0x168ef4u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)1);
    // 0x168ef8: 0xffaf0050  sd          $t7, 0x50($sp)
    ctx->pc = 0x168ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 15));
label_168efc:
    // 0x168efc: 0x1560fff3  bnez        $t3, . + 4 + (-0xD << 2)
    ctx->pc = 0x168EFCu;
    {
        const bool branch_taken_0x168efc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x168F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EFCu;
        // 0x168f00: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168efc) {
            ctx->pc = 0x168ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168ecc;
        }
    }
    ctx->pc = 0x168F04u;
    // 0x168f04: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x168f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x168f08: 0x2484ff80  addiu       $a0, $a0, -0x80
    ctx->pc = 0x168f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967168));
    // 0x168f0c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x168f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168f10: 0x28cf000f  slti        $t7, $a2, 0xF
    ctx->pc = 0x168f10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x168f14: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x168F14u;
    {
        const bool branch_taken_0x168f14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x168F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F14u;
        // 0x168f18: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168f14) {
            ctx->pc = 0x168EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168ebc;
        }
    }
    ctx->pc = 0x168F1Cu;
    // 0x168f1c: 0x312f000f  andi        $t7, $t1, 0xF
    ctx->pc = 0x168f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x168f20: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x168F20u;
    {
        const bool branch_taken_0x168f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F20u;
        // 0x168f24: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168f20) {
            ctx->pc = 0x168F4Cu;
            goto label_168f4c;
        }
    }
    ctx->pc = 0x168F28u;
    // 0x168f28: 0xfd200000  sd          $zero, 0x0($t1)
    ctx->pc = 0x168f28u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 0));
label_168f2c:
    // 0x168f2c: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x168f2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x168f30: 0x312f000f  andi        $t7, $t1, 0xF
    ctx->pc = 0x168f30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x168f34: 0x0  nop
    ctx->pc = 0x168f34u;
    // NOP
    // 0x168f38: 0x0  nop
    ctx->pc = 0x168f38u;
    // NOP
    // 0x168f3c: 0x0  nop
    ctx->pc = 0x168f3cu;
    // NOP
    // 0x168f40: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x168F40u;
    {
        const bool branch_taken_0x168f40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x168f40) {
            ctx->pc = 0x168F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168F40u;
            // 0x168f44: 0xfd200000  sd          $zero, 0x0($t1) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168f2c;
        }
    }
    ctx->pc = 0x168F48u;
    // 0x168f48: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x168f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_168f4c:
    // 0x168f4c: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x168f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x168f50: 0x1307823  subu        $t7, $t1, $s0
    ctx->pc = 0x168f50u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x168f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x168f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f58: 0x25ed000f  addiu       $t5, $t7, 0xF
    ctx->pc = 0x168f58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x168f5c: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x168f5cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x168f60: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x168f60u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x168f64: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x168f64u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
    // 0x168f68: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x168f68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x168f6c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x168f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x168f70: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x168f70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x168f74: 0x1e0782d  daddu       $t7, $t7, $zero
    ctx->pc = 0x168f74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f78: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x168F78u;
    SET_GPR_U32(ctx, 31, 0x168F80u);
    ctx->pc = 0x168F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F78u;
    // 0x168f7c: 0xffaf0020  sd          $t7, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x168F78u, 0x168F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F80u;
label_168f80:
    // 0x168f80: 0xc079a96  jal         func_1E6A58
    ctx->pc = 0x168F80u;
    SET_GPR_U32(ctx, 31, 0x168F88u);
    ctx->pc = 0x168F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F80u;
    // 0x168f84: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A58u, 0x168F80u, 0x168F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F88u;
label_168f88:
    // 0x168f88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x168f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f8c: 0xc079b62  jal         func_1E6D88
    ctx->pc = 0x168F8Cu;
    SET_GPR_U32(ctx, 31, 0x168F94u);
    ctx->pc = 0x168F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F8Cu;
    // 0x168f90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6D88u, 0x168F8Cu, 0x168F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F94u;
label_168f94:
    // 0x168f94: 0xc079a96  jal         func_1E6A58
    ctx->pc = 0x168F94u;
    SET_GPR_U32(ctx, 31, 0x168F9Cu);
    ctx->pc = 0x168F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F94u;
    // 0x168f98: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A58u, 0x168F94u, 0x168F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F9Cu;
label_168f9c:
    // 0x168f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168fa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168fa4: 0xc079c0a  jal         func_1E7028
    ctx->pc = 0x168FA4u;
    SET_GPR_U32(ctx, 31, 0x168FACu);
    ctx->pc = 0x168FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168FA4u;
    // 0x168fa8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7028u, 0x168FA4u, 0x168FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168FACu;
label_168fac:
    // 0x168fac: 0xdfb00420  ld          $s0, 0x420($sp)
    ctx->pc = 0x168facu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x168fb0: 0xdfbf0428  ld          $ra, 0x428($sp)
    ctx->pc = 0x168fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x168fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x168FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FB4u;
        // 0x168fb8: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168FBCu;
    // 0x168fbc: 0x0  nop
    ctx->pc = 0x168fbcu;
    // NOP
    ctx->pc = 0x168fc0u;
}
