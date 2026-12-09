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

// Function: sub_001B8E18
// Address: 0x1b8e18 - 0x1b8fc8
void sub_001B8E18_0x1b8e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8E18_0x1b8e18");
#endif

    switch (ctx->pc) {
        case 0x1b8e74u: goto label_1b8e74;
        case 0x1b8e8cu: goto label_1b8e8c;
        case 0x1b8eacu: goto label_1b8eac;
        case 0x1b8f00u: goto label_1b8f00;
        case 0x1b8f20u: goto label_1b8f20;
        case 0x1b8f38u: goto label_1b8f38;
        case 0x1b8f3cu: goto label_1b8f3c;
        case 0x1b8f60u: goto label_1b8f60;
        case 0x1b8f64u: goto label_1b8f64;
        case 0x1b8f7cu: goto label_1b8f7c;
        case 0x1b8fa0u: goto label_1b8fa0;
        case 0x1b8fb4u: goto label_1b8fb4;
        case 0x1b8fbcu: goto label_1b8fbc;
        default: break;
    }

    ctx->pc = 0x1b8e18u;

label_1b8e18:
    // 0x1b8e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b8e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b8e1c: 0xc7782a  slt         $t7, $a2, $a3
    ctx->pc = 0x1b8e1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1b8e20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b8e24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b8e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b8e28: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b8e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b8e2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b8e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e30: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b8e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b8e34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b8e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e38: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b8e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1b8e3c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1b8e3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8e44: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b8e44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e48: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1b8e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1b8e4c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1b8e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1b8e50: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B8E50u;
    {
        const bool branch_taken_0x1b8e50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E50u;
        // 0x1b8e54: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e50) {
            ctx->pc = 0x1B8F38u;
            goto label_1b8f38;
        }
    }
    ctx->pc = 0x1B8E58u;
    // 0x1b8e58: 0xc77821  addu        $t7, $a2, $a3
    ctx->pc = 0x1b8e58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1b8e5c: 0xf77c2  srl         $t6, $t7, 31
    ctx->pc = 0x1b8e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x1b8e60: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b8e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b8e64: 0xf8043  sra         $s0, $t7, 1
    ctx->pc = 0x1b8e64u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 15), 1));
    // 0x1b8e68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b8e68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e6c: 0xc06e386  jal         func_1B8E18
    ctx->pc = 0x1B8E6Cu;
    SET_GPR_U32(ctx, 31, 0x1B8E74u);
    ctx->pc = 0x1B8E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E6Cu;
    // 0x1b8e70: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8E18u;
    goto label_1b8e18;
    ctx->pc = 0x1B8E74u;
label_1b8e74:
    // 0x1b8e74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b8e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1b8e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e80: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b8e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e84: 0xc06e386  jal         func_1B8E18
    ctx->pc = 0x1B8E84u;
    SET_GPR_U32(ctx, 31, 0x1B8E8Cu);
    ctx->pc = 0x1B8E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E84u;
    // 0x1b8e88: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8E18u;
    goto label_1b8e18;
    ctx->pc = 0x1B8E8Cu;
label_1b8e8c:
    // 0x1b8e8c: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x1b8e8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1b8e90: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1B8E90u;
    {
        const bool branch_taken_0x1b8e90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E90u;
        // 0x1b8e94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e90) {
            ctx->pc = 0x1B8ED0u;
            goto label_1b8ed0;
        }
    }
    ctx->pc = 0x1B8E98u;
    // 0x1b8e98: 0x1178c0  sll         $t7, $s1, 3
    ctx->pc = 0x1b8e98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1b8e9c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1b8e9cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ea0: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1b8ea0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ea4: 0x2a0602d  daddu       $t4, $s5, $zero
    ctx->pc = 0x1b8ea4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ea8: 0x1f46821  addu        $t5, $t7, $s4
    ctx->pc = 0x1b8ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_1b8eac:
    // 0x1b8eac: 0xddaf0000  ld          $t7, 0x0($t5)
    ctx->pc = 0x1b8eacu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b8eb0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b8eb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b8eb4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b8eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b8eb8: 0x20b702a  slt         $t6, $s0, $t3
    ctx->pc = 0x1b8eb8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1b8ebc: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x1b8ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
    // 0x1b8ec0: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1b8ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1b8ec4: 0x11c0fff9  beqz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B8EC4u;
    {
        const bool branch_taken_0x1b8ec4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EC4u;
        // 0x1b8ec8: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ec4) {
            ctx->pc = 0x1B8EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8eac;
        }
    }
    ctx->pc = 0x1B8ECCu;
    // 0x1b8ecc: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1b8eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1b8ed0:
    // 0x1b8ed0: 0x2c0682d  daddu       $t5, $s6, $zero
    ctx->pc = 0x1b8ed0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ed4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b8ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ed8: 0x276482a  slt         $t1, $s3, $s6
    ctx->pc = 0x1b8ed8u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1b8edc: 0x15200037  bnez        $t1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B8EDCu;
    {
        const bool branch_taken_0x1b8edc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EDCu;
        // 0x1b8ee0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8edc) {
            ctx->pc = 0x1B8FBCu;
            goto label_1b8fbc;
        }
    }
    ctx->pc = 0x1B8EE4u;
    // 0x1b8ee4: 0x18e00033  blez        $a3, . + 4 + (0x33 << 2)
    ctx->pc = 0x1B8EE4u;
    {
        const bool branch_taken_0x1b8ee4 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1B8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EE4u;
        // 0x1b8ee8: 0x1170c0  sll         $t6, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ee4) {
            ctx->pc = 0x1B8FB4u;
            goto label_1b8fb4;
        }
    }
    ctx->pc = 0x1B8EECu;
    // 0x1b8eec: 0x1678c0  sll         $t7, $s6, 3
    ctx->pc = 0x1b8eecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x1b8ef0: 0x1f45821  addu        $t3, $t7, $s4
    ctx->pc = 0x1b8ef0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1b8ef4: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x1b8ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x1b8ef8: 0x2a0602d  daddu       $t4, $s5, $zero
    ctx->pc = 0x1b8ef8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8efc: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x1b8efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b8f00:
    // 0x1b8f00: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x1b8f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8f04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b8f04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8f08: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x1B8F08u;
    {
        const bool branch_taken_0x1b8f08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8f08) {
            ctx->pc = 0x1B8F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8F08u;
            // 0x1b8f0c: 0xdd6f0000  ld          $t7, 0x0($t3) (Delay Slot)
            SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8FA0u;
            goto label_1b8fa0;
        }
    }
    ctx->pc = 0x1B8F10u;
    // 0x1b8f10: 0xdd8f0000  ld          $t7, 0x0($t4)
    ctx->pc = 0x1b8f10u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b8f14: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b8f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b8f18: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b8f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b8f1c: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x1b8f1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
label_1b8f20:
    // 0x1b8f20: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x1b8f20u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 15));
    // 0x1b8f24: 0x1520000e  bnez        $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B8F24u;
    {
        const bool branch_taken_0x1b8f24 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F24u;
        // 0x1b8f28: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f24) {
            ctx->pc = 0x1B8F60u;
            goto label_1b8f60;
        }
    }
    ctx->pc = 0x1B8F2Cu;
    // 0x1b8f2c: 0x147782a  slt         $t7, $t2, $a3
    ctx->pc = 0x1b8f2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1b8f30: 0x55e0fff3  bnel        $t7, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B8F30u;
    {
        const bool branch_taken_0x1b8f30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f30) {
            ctx->pc = 0x1B8F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8F30u;
            // 0x1b8f34: 0xc5810000  lwc1        $f1, 0x0($t4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f00;
        }
    }
    ctx->pc = 0x1B8F38u;
label_1b8f38:
    // 0x1b8f38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8f3c:
    // 0x1b8f3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8f3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8f40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b8f40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8f44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b8f44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b8f48: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b8f48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8f4c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b8f4cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b8f50: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1b8f50u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b8f54: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1b8f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b8f58: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F58u;
        // 0x1b8f5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8F60u;
label_1b8f60:
    // 0x1b8f60: 0x147782a  slt         $t7, $t2, $a3
    ctx->pc = 0x1b8f60u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_1b8f64:
    // 0x1b8f64: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B8F64u;
    {
        const bool branch_taken_0x1b8f64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F64u;
        // 0x1b8f68: 0x678c0  sll         $t7, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f64) {
            ctx->pc = 0x1B8F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f38;
        }
    }
    ctx->pc = 0x1B8F6Cu;
    // 0x1b8f6c: 0xa70c0  sll         $t6, $t2, 3
    ctx->pc = 0x1b8f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1b8f70: 0x1f42821  addu        $a1, $t7, $s4
    ctx->pc = 0x1b8f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1b8f74: 0x1d54021  addu        $t0, $t6, $s5
    ctx->pc = 0x1b8f74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x1b8f78: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x1b8f78u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
label_1b8f7c:
    // 0x1b8f7c: 0xdd0f0000  ld          $t7, 0x0($t0)
    ctx->pc = 0x1b8f7cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b8f80: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1b8f80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1b8f84: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1b8f84u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1b8f88: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1b8f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1b8f8c: 0x0  nop
    ctx->pc = 0x1b8f8cu;
    // NOP
    // 0x1b8f90: 0x1540fffa  bnez        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B8F90u;
    {
        const bool branch_taken_0x1b8f90 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F90u;
        // 0x1b8f94: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f90) {
            ctx->pc = 0x1B8F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f7c;
        }
    }
    ctx->pc = 0x1B8F98u;
    // 0x1b8f98: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B8F98u;
    {
        const bool branch_taken_0x1b8f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F98u;
        // 0x1b8f9c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f98) {
            ctx->pc = 0x1B8F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f3c;
        }
    }
    ctx->pc = 0x1B8FA0u;
label_1b8fa0:
    // 0x1b8fa0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1b8fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b8fa4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b8fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b8fa8: 0x26d482a  slt         $t1, $s3, $t5
    ctx->pc = 0x1b8fa8u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1b8fac: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1B8FACu;
    {
        const bool branch_taken_0x1b8fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FACu;
        // 0x1b8fb0: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fac) {
            ctx->pc = 0x1B8F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f20;
        }
    }
    ctx->pc = 0x1B8FB4u;
label_1b8fb4:
    // 0x1b8fb4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B8FB4u;
    {
        const bool branch_taken_0x1b8fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FB4u;
        // 0x1b8fb8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fb4) {
            ctx->pc = 0x1B8F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f64;
        }
    }
    ctx->pc = 0x1B8FBCu;
label_1b8fbc:
    // 0x1b8fbc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B8FBCu;
    {
        const bool branch_taken_0x1b8fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FBCu;
        // 0x1b8fc0: 0x7782a  slt         $t7, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fbc) {
            ctx->pc = 0x1B8F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8f64;
        }
    }
    ctx->pc = 0x1B8FC4u;
    // 0x1b8fc4: 0x0  nop
    ctx->pc = 0x1b8fc4u;
    // NOP
    ctx->pc = 0x1b8fc8u;
}
