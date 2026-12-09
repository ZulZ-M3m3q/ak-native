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

// Function: sub_0011CD98
// Address: 0x11cd98 - 0x11d058
void sub_0011CD98_0x11cd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CD98_0x11cd98");
#endif

    switch (ctx->pc) {
        case 0x11ce04u: goto label_11ce04;
        case 0x11ce6cu: goto label_11ce6c;
        case 0x11ce90u: goto label_11ce90;
        case 0x11ceb8u: goto label_11ceb8;
        case 0x11cef0u: goto label_11cef0;
        case 0x11cf10u: goto label_11cf10;
        case 0x11cf3cu: goto label_11cf3c;
        case 0x11cf50u: goto label_11cf50;
        case 0x11cf58u: goto label_11cf58;
        case 0x11cf68u: goto label_11cf68;
        case 0x11cf78u: goto label_11cf78;
        case 0x11cf88u: goto label_11cf88;
        case 0x11cf98u: goto label_11cf98;
        case 0x11cfa8u: goto label_11cfa8;
        case 0x11cfb8u: goto label_11cfb8;
        case 0x11cfc8u: goto label_11cfc8;
        case 0x11cffcu: goto label_11cffc;
        case 0x11d004u: goto label_11d004;
        case 0x11d00cu: goto label_11d00c;
        case 0x11d020u: goto label_11d020;
        case 0x11d028u: goto label_11d028;
        case 0x11d044u: goto label_11d044;
        case 0x11d04cu: goto label_11d04c;
        default: break;
    }

    ctx->pc = 0x11cd98u;

    // 0x11cd98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11cd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11cd9c: 0xa08005bc  sb          $zero, 0x5BC($a0)
    ctx->pc = 0x11cd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1468), (uint8_t)GPR_U32(ctx, 0));
    // 0x11cda0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11cda4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11cda8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11cda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11cdac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11cdb0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11cdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11cdb4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11cdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11cdb8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11cdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11cdbc: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x11cdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x11cdc0: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x11cdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x11cdc4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x11cdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x11cdc8: 0xa0800af8  sb          $zero, 0xAF8($a0)
    ctx->pc = 0x11cdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2808), (uint8_t)GPR_U32(ctx, 0));
    // 0x11cdcc: 0x8c8d05b0  lw          $t5, 0x5B0($a0)
    ctx->pc = 0x11cdccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1456)));
    // 0x11cdd0: 0x8c8e0aec  lw          $t6, 0xAEC($a0)
    ctx->pc = 0x11cdd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2796)));
    // 0x11cdd4: 0x1ae782a  slt         $t7, $t5, $t6
    ctx->pc = 0x11cdd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11cdd8: 0x15e00097  bnez        $t7, . + 4 + (0x97 << 2)
    ctx->pc = 0x11CDD8u;
    {
        const bool branch_taken_0x11cdd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDD8u;
        // 0x11cddc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cdd8) {
            ctx->pc = 0x11D038u;
            goto label_11d038;
        }
    }
    ctx->pc = 0x11CDE0u;
    // 0x11cde0: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x11cde0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x11cde4: 0x15e00099  bnez        $t7, . + 4 + (0x99 << 2)
    ctx->pc = 0x11CDE4u;
    {
        const bool branch_taken_0x11cde4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDE4u;
        // 0x11cde8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cde4) {
            ctx->pc = 0x11D04Cu;
            goto label_11d04c;
        }
    }
    ctx->pc = 0x11CDECu;
    // 0x11cdec: 0x8c8b05a8  lw          $t3, 0x5A8($a0)
    ctx->pc = 0x11cdecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1448)));
    // 0x11cdf0: 0x8c8c0ae4  lw          $t4, 0xAE4($a0)
    ctx->pc = 0x11cdf0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2788)));
    // 0x11cdf4: 0x16c782a  slt         $t7, $t3, $t4
    ctx->pc = 0x11cdf4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x11cdf8: 0x11e00084  beqz        $t7, . + 4 + (0x84 << 2)
    ctx->pc = 0x11CDF8u;
    {
        const bool branch_taken_0x11cdf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDF8u;
        // 0x11cdfc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cdf8) {
            ctx->pc = 0x11D00Cu;
            goto label_11d00c;
        }
    }
    ctx->pc = 0x11CE00u;
    // 0x11ce00: 0xa08f05bc  sb          $t7, 0x5BC($a0)
    ctx->pc = 0x11ce00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1468), (uint8_t)GPR_U32(ctx, 15));
label_11ce04:
    // 0x11ce04: 0x16c7023  subu        $t6, $t3, $t4
    ctx->pc = 0x11ce04u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x11ce08: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CE08u;
    {
        const bool branch_taken_0x11ce08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE08u;
        // 0x11ce0c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce08) {
            ctx->pc = 0x11CE20u;
            goto label_11ce20;
        }
    }
    ctx->pc = 0x11CE10u;
    // 0x11ce10: 0xe702a  slt         $t6, $zero, $t6
    ctx->pc = 0x11ce10u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11ce14: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11ce14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ce18: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ce18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ce1c: 0x1ee680a  movz        $t5, $t7, $t6
    ctx->pc = 0x11ce1cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
label_11ce20:
    // 0x11ce20: 0xae2d05ac  sw          $t5, 0x5AC($s1)
    ctx->pc = 0x11ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1452), GPR_U32(ctx, 13));
    // 0x11ce24: 0x18b7023  subu        $t6, $t4, $t3
    ctx->pc = 0x11ce24u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x11ce28: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CE28u;
    {
        const bool branch_taken_0x11ce28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE28u;
        // 0x11ce2c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce28) {
            ctx->pc = 0x11CE40u;
            goto label_11ce40;
        }
    }
    ctx->pc = 0x11CE30u;
    // 0x11ce30: 0xe702a  slt         $t6, $zero, $t6
    ctx->pc = 0x11ce30u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11ce34: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x11ce34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ce38: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11ce38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ce3c: 0x1ee680a  movz        $t5, $t7, $t6
    ctx->pc = 0x11ce3cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
label_11ce40:
    // 0x11ce40: 0xae2d0ae8  sw          $t5, 0xAE8($s1)
    ctx->pc = 0x11ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2792), GPR_U32(ctx, 13));
    // 0x11ce44: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x11ce44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce48: 0x8e3505b8  lw          $s5, 0x5B8($s1)
    ctx->pc = 0x11ce48u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1464)));
    // 0x11ce4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11ce4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce50: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x11ce50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11ce54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11ce54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11ce58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce5c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11ce5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11ce60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce64: 0x3c160035  lui         $s6, 0x35
    ctx->pc = 0x11ce64u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
    // 0x11ce68: 0x1580c0  sll         $s0, $s5, 3
    ctx->pc = 0x11ce68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_11ce6c:
    // 0x11ce6c: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x11ce6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x11ce70: 0x8dcf09b4  lw          $t7, 0x9B4($t6)
    ctx->pc = 0x11ce70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2484)));
    // 0x11ce74: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x11CE74u;
    {
        const bool branch_taken_0x11ce74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE74u;
        // 0x11ce78: 0x1e0382d  daddu       $a3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce74) {
            ctx->pc = 0x11CEA0u;
            goto label_11cea0;
        }
    }
    ctx->pc = 0x11CE7Cu;
    // 0x11ce7c: 0x8dc609b0  lw          $a2, 0x9B0($t6)
    ctx->pc = 0x11ce7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2480)));
    // 0x11ce80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11ce80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ce84: 0x26c46ef0  addiu       $a0, $s6, 0x6EF0
    ctx->pc = 0x11ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 28400));
    // 0x11ce88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CE88u;
    SET_GPR_U32(ctx, 31, 0x11CE90u);
    ctx->pc = 0x11CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CE88u;
    // 0x11ce8c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CE88u, 0x11CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CE90u;
label_11ce90:
    // 0x11ce90: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x11ce90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x11ce94: 0x20d7821  addu        $t7, $s0, $t5
    ctx->pc = 0x11ce94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x11ce98: 0x8dee09b4  lw          $t6, 0x9B4($t7)
    ctx->pc = 0x11ce98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2484)));
    // 0x11ce9c: 0x24e9021  addu        $s2, $s2, $t6
    ctx->pc = 0x11ce9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
label_11cea0:
    // 0x11cea0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11cea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11cea4: 0x2a2f0008  slti        $t7, $s1, 0x8
    ctx->pc = 0x11cea4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11cea8: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x11CEA8u;
    {
        const bool branch_taken_0x11cea8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEA8u;
        // 0x11ceac: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cea8) {
            ctx->pc = 0x11CE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce6c;
        }
    }
    ctx->pc = 0x11CEB0u;
    // 0x11ceb0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11CEB0u;
    SET_GPR_U32(ctx, 31, 0x11CEB8u);
    ctx->pc = 0x11CEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CEB0u;
    // 0x11ceb4: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11CEB0u, 0x11CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CEB8u;
label_11ceb8:
    // 0x11ceb8: 0x264f0001  addiu       $t7, $s2, 0x1
    ctx->pc = 0x11ceb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11cebc: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x11cebcu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11cec0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11CEC0u;
    {
        const bool branch_taken_0x11cec0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cec0) {
            ctx->pc = 0x11CEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CEC0u;
            // 0x11cec4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CEC8u;
            goto label_11cec8;
        }
    }
    ctx->pc = 0x11CEC8u;
label_11cec8:
    // 0x11cec8: 0x5810  mfhi        $t3
    ctx->pc = 0x11cec8u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x11cecc: 0x51600010  beql        $t3, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x11CECCu;
    {
        const bool branch_taken_0x11cecc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cecc) {
            ctx->pc = 0x11CED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CECCu;
            // 0x11ced0: 0x8e2d0010  lw          $t5, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CF10u;
            goto label_11cf10;
        }
    }
    ctx->pc = 0x11CED4u;
    // 0x11ced4: 0x1a60004b  blez        $s3, . + 4 + (0x4B << 2)
    ctx->pc = 0x11CED4u;
    {
        const bool branch_taken_0x11ced4 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x11CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CED4u;
        // 0x11ced8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ced4) {
            ctx->pc = 0x11D004u;
            goto label_11d004;
        }
    }
    ctx->pc = 0x11CEDCu;
    // 0x11cedc: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x11cedcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x11cee0: 0x1578c0  sll         $t7, $s5, 3
    ctx->pc = 0x11cee0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x11cee4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11cee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11cee8: 0x25ee09b4  addiu       $t6, $t7, 0x9B4
    ctx->pc = 0x11cee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 2484));
    // 0x11ceec: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11ceecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11cef0:
    // 0x11cef0: 0x28fa021  addu        $s4, $s4, $t7
    ctx->pc = 0x11cef0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x11cef4: 0x28b782a  slt         $t7, $s4, $t3
    ctx->pc = 0x11cef4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x11cef8: 0x11e00040  beqz        $t7, . + 4 + (0x40 << 2)
    ctx->pc = 0x11CEF8u;
    {
        const bool branch_taken_0x11cef8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEF8u;
        // 0x11cefc: 0x25ce0018  addiu       $t6, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cef8) {
            ctx->pc = 0x11CFFCu;
            goto label_11cffc;
        }
    }
    ctx->pc = 0x11CF00u;
    // 0x11cf00: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11cf00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x11cf04: 0x193782a  slt         $t7, $t4, $s3
    ctx->pc = 0x11cf04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x11cf08: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11CF08u;
    {
        const bool branch_taken_0x11cf08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cf08) {
            ctx->pc = 0x11CF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CF08u;
            // 0x11cf0c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cef0;
        }
    }
    ctx->pc = 0x11CF10u;
label_11cf10:
    // 0x11cf10: 0x177840  sll         $t7, $s7, 1
    ctx->pc = 0x11cf10u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x11cf14: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x11cf14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x11cf18: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x11cf18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x11cf1c: 0x26106c30  addiu       $s0, $s0, 0x6C30
    ctx->pc = 0x11cf1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27696));
    // 0x11cf20: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x11cf20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x11cf24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11cf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cf28: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x11cf28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x11cf2c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11cf2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11cf30: 0x8dee09b0  lw          $t6, 0x9B0($t7)
    ctx->pc = 0x11cf30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2480)));
    // 0x11cf34: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF34u;
    SET_GPR_U32(ctx, 31, 0x11CF3Cu);
    ctx->pc = 0x11CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF34u;
    // 0x11cf38: 0xae2e1098  sw          $t6, 0x1098($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4248), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF34u, 0x11CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF3Cu;
label_11cf3c:
    // 0x11cf3c: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x11cf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x11cf40: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cf44: 0x24846f08  addiu       $a0, $a0, 0x6F08
    ctx->pc = 0x11cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28424));
    // 0x11cf48: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF48u;
    SET_GPR_U32(ctx, 31, 0x11CF50u);
    ctx->pc = 0x11CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF48u;
    // 0x11cf4c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF48u, 0x11CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF50u;
label_11cf50:
    // 0x11cf50: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF50u;
    SET_GPR_U32(ctx, 31, 0x11CF58u);
    ctx->pc = 0x11CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF50u;
    // 0x11cf54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF50u, 0x11CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF58u;
label_11cf58:
    // 0x11cf58: 0x8e2505a8  lw          $a1, 0x5A8($s1)
    ctx->pc = 0x11cf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1448)));
    // 0x11cf5c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cf60: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF60u;
    SET_GPR_U32(ctx, 31, 0x11CF68u);
    ctx->pc = 0x11CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF60u;
    // 0x11cf64: 0x24846f28  addiu       $a0, $a0, 0x6F28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF60u, 0x11CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF68u;
label_11cf68:
    // 0x11cf68: 0x8e2505ac  lw          $a1, 0x5AC($s1)
    ctx->pc = 0x11cf68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1452)));
    // 0x11cf6c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cf70: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF70u;
    SET_GPR_U32(ctx, 31, 0x11CF78u);
    ctx->pc = 0x11CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF70u;
    // 0x11cf74: 0x24846f40  addiu       $a0, $a0, 0x6F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF70u, 0x11CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF78u;
label_11cf78:
    // 0x11cf78: 0x922505bc  lbu         $a1, 0x5BC($s1)
    ctx->pc = 0x11cf78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1468)));
    // 0x11cf7c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cf80: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF80u;
    SET_GPR_U32(ctx, 31, 0x11CF88u);
    ctx->pc = 0x11CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF80u;
    // 0x11cf84: 0x24846f58  addiu       $a0, $a0, 0x6F58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF80u, 0x11CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF88u;
label_11cf88:
    // 0x11cf88: 0x8e250ae4  lw          $a1, 0xAE4($s1)
    ctx->pc = 0x11cf88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2788)));
    // 0x11cf8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cf90: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CF90u;
    SET_GPR_U32(ctx, 31, 0x11CF98u);
    ctx->pc = 0x11CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF90u;
    // 0x11cf94: 0x24846f70  addiu       $a0, $a0, 0x6F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CF90u, 0x11CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF98u;
label_11cf98:
    // 0x11cf98: 0x8e250ae8  lw          $a1, 0xAE8($s1)
    ctx->pc = 0x11cf98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2792)));
    // 0x11cf9c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cfa0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CFA0u;
    SET_GPR_U32(ctx, 31, 0x11CFA8u);
    ctx->pc = 0x11CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CFA0u;
    // 0x11cfa4: 0x24846f88  addiu       $a0, $a0, 0x6F88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CFA0u, 0x11CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CFA8u;
label_11cfa8:
    // 0x11cfa8: 0x92250af8  lbu         $a1, 0xAF8($s1)
    ctx->pc = 0x11cfa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2808)));
    // 0x11cfac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cfb0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CFB0u;
    SET_GPR_U32(ctx, 31, 0x11CFB8u);
    ctx->pc = 0x11CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CFB0u;
    // 0x11cfb4: 0x24846fa0  addiu       $a0, $a0, 0x6FA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CFB0u, 0x11CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CFB8u;
label_11cfb8:
    // 0x11cfb8: 0x8e251098  lw          $a1, 0x1098($s1)
    ctx->pc = 0x11cfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4248)));
    // 0x11cfbc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11cfc0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11CFC0u;
    SET_GPR_U32(ctx, 31, 0x11CFC8u);
    ctx->pc = 0x11CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CFC0u;
    // 0x11cfc4: 0x24846fb8  addiu       $a0, $a0, 0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11CFC0u, 0x11CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CFC8u;
label_11cfc8:
    // 0x11cfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11cfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cfcc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11cfccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11cfd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11cfd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cfd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11cfd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cfd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11cfd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11cfdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11cfdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11cfe0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11cfe0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11cfe4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11cfe4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11cfe8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11cfe8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11cfec: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x11cfecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cff0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x11cff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11cff4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11CFF4u;
    ctx->pc = 0x11CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CFF4u;
    // 0x11cff8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11CFFCu;
label_11cffc:
    // 0x11cffc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x11CFFCu;
    {
        const bool branch_taken_0x11cffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFFCu;
        // 0x11d000: 0x180b82d  daddu       $s7, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cffc) {
            ctx->pc = 0x11CF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cf10;
        }
    }
    ctx->pc = 0x11D004u;
label_11d004:
    // 0x11d004: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x11D004u;
    {
        const bool branch_taken_0x11d004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D004u;
        // 0x11d008: 0x8e2d0010  lw          $t5, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d004) {
            ctx->pc = 0x11CF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cf10;
        }
    }
    ctx->pc = 0x11D00Cu;
label_11d00c:
    // 0x11d00c: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x11d00cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x11d010: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D010u;
    {
        const bool branch_taken_0x11d010 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D010u;
        // 0x11d014: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d010) {
            ctx->pc = 0x11D020u;
            goto label_11d020;
        }
    }
    ctx->pc = 0x11D018u;
    // 0x11d018: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x11D018u;
    {
        const bool branch_taken_0x11d018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D018u;
        // 0x11d01c: 0xa08f0af8  sb          $t7, 0xAF8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2808), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d018) {
            ctx->pc = 0x11CE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce04;
        }
    }
    ctx->pc = 0x11D020u;
label_11d020:
    // 0x11d020: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11D020u;
    SET_GPR_U32(ctx, 31, 0x11D028u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11D020u, 0x11D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D028u;
label_11d028:
    // 0x11d028: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11d028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11d02c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11d02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11d030: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D030u;
    {
        const bool branch_taken_0x11d030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D030u;
        // 0x11d034: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d030) {
            ctx->pc = 0x11D04Cu;
            goto label_11d04c;
        }
    }
    ctx->pc = 0x11D038u;
label_11d038:
    // 0x11d038: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d03c: 0x8e2b05a8  lw          $t3, 0x5A8($s1)
    ctx->pc = 0x11d03cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1448)));
    // 0x11d040: 0xa22f05bc  sb          $t7, 0x5BC($s1)
    ctx->pc = 0x11d040u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1468), (uint8_t)GPR_U32(ctx, 15));
label_11d044:
    // 0x11d044: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x11D044u;
    {
        const bool branch_taken_0x11d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D044u;
        // 0x11d048: 0x8e2c0ae4  lw          $t4, 0xAE4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d044) {
            ctx->pc = 0x11CE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ce04;
        }
    }
    ctx->pc = 0x11D04Cu;
label_11d04c:
    // 0x11d04c: 0x8e2b05a8  lw          $t3, 0x5A8($s1)
    ctx->pc = 0x11d04cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1448)));
    // 0x11d050: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x11D050u;
    {
        const bool branch_taken_0x11d050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D050u;
        // 0x11d054: 0xa22f0af8  sb          $t7, 0xAF8($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2808), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d050) {
            ctx->pc = 0x11D044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d044;
        }
    }
    ctx->pc = 0x11D058u;
}
