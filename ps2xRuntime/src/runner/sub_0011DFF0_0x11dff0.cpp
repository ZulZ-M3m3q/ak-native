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

// Function: sub_0011DFF0
// Address: 0x11dff0 - 0x11e150
void sub_0011DFF0_0x11dff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DFF0_0x11dff0");
#endif

    switch (ctx->pc) {
        case 0x11e074u: goto label_11e074;
        case 0x11e094u: goto label_11e094;
        case 0x11e0bcu: goto label_11e0bc;
        case 0x11e0fcu: goto label_11e0fc;
        case 0x11e120u: goto label_11e120;
        case 0x11e12cu: goto label_11e12c;
        case 0x11e148u: goto label_11e148;
        default: break;
    }

    ctx->pc = 0x11dff0u;

    // 0x11dff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11dff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11dff4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11dff4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11dff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11dff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11dffc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11dffcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11e000: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11e000u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11e004: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x11e004u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x11e008: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x11e008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11e00c: 0x8deb0004  lw          $t3, 0x4($t7)
    ctx->pc = 0x11e00cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11e010: 0x11600008  beqz        $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x11E010u;
    {
        const bool branch_taken_0x11e010 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E010u;
        // 0x11e014: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e010) {
            ctx->pc = 0x11E034u;
            goto label_11e034;
        }
    }
    ctx->pc = 0x11E018u;
    // 0x11e018: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x11e018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11e01c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11e01cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11e020: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E020u;
    {
        const bool branch_taken_0x11e020 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e020) {
            ctx->pc = 0x11E034u;
            goto label_11e034;
        }
    }
    ctx->pc = 0x11E028u;
    // 0x11e028: 0x8d6e010c  lw          $t6, 0x10C($t3)
    ctx->pc = 0x11e028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 268)));
    // 0x11e02c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x11e02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x11e030: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11e030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11e034:
    // 0x11e034: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x11E034u;
    {
        const bool branch_taken_0x11e034 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E034u;
        // 0x11e038: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e034) {
            ctx->pc = 0x11E040u;
            goto label_11e040;
        }
    }
    ctx->pc = 0x11E03Cu;
    // 0x11e03c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x11e03cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11e040:
    // 0x11e040: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x11e040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11e044: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11E044u;
    {
        const bool branch_taken_0x11e044 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e044) {
            ctx->pc = 0x11E048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E044u;
            // 0x11e048: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E04Cu;
            goto label_11e04c;
        }
    }
    ctx->pc = 0x11E04Cu;
label_11e04c:
    // 0x11e04c: 0x1ec001a  div         $zero, $t7, $t4
    ctx->pc = 0x11e04cu;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11e050: 0x1160003d  beqz        $t3, . + 4 + (0x3D << 2)
    ctx->pc = 0x11E050u;
    {
        const bool branch_taken_0x11e050 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E050u;
        // 0x11e054: 0x6010  mfhi        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e050) {
            ctx->pc = 0x11E148u;
            goto label_11e148;
        }
    }
    ctx->pc = 0x11E058u;
    // 0x11e058: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x11e058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11e05c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11e05cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11e060: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E060u;
    {
        const bool branch_taken_0x11e060 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E060u;
        // 0x11e064: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e060) {
            ctx->pc = 0x11E074u;
            goto label_11e074;
        }
    }
    ctx->pc = 0x11E068u;
    // 0x11e068: 0x8d6e010c  lw          $t6, 0x10C($t3)
    ctx->pc = 0x11e068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 268)));
    // 0x11e06c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x11e06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x11e070: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11e070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11e074:
    // 0x11e074: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E074u;
    {
        const bool branch_taken_0x11e074 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E074u;
        // 0x11e078: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e074) {
            ctx->pc = 0x11E088u;
            goto label_11e088;
        }
    }
    ctx->pc = 0x11E07Cu;
    // 0x11e07c: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x11e07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11e080: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11e080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11e084: 0x25e80004  addiu       $t0, $t7, 0x4
    ctx->pc = 0x11e084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11e088:
    // 0x11e088: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x11e088u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e08c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11e08cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e090: 0x76080  sll         $t4, $a3, 2
    ctx->pc = 0x11e090u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_11e094:
    // 0x11e094: 0x19d7021  addu        $t6, $t4, $sp
    ctx->pc = 0x11e094u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x11e098: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x11e098u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x11e09c: 0x8dab0020  lw          $t3, 0x20($t5)
    ctx->pc = 0x11e09cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x11e0a0: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x11e0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11e0a4: 0x19e00014  blez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x11E0A4u;
    {
        const bool branch_taken_0x11e0a4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x11E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E0A4u;
        // 0x11e0a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e0a4) {
            ctx->pc = 0x11E0F8u;
            goto label_11e0f8;
        }
    }
    ctx->pc = 0x11E0ACu;
    // 0x11e0ac: 0x1884821  addu        $t1, $t4, $t0
    ctx->pc = 0x11e0acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x11e0b0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x11e0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e0b4: 0x256c0008  addiu       $t4, $t3, 0x8
    ctx->pc = 0x11e0b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x11e0b8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x11e0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_11e0bc:
    // 0x11e0bc: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x11e0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x11e0c0: 0x15ee001a  bne         $t7, $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x11E0C0u;
    {
        const bool branch_taken_0x11e0c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x11E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E0C0u;
        // 0x11e0c4: 0x258c0130  addiu       $t4, $t4, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e0c0) {
            ctx->pc = 0x11E12Cu;
            goto label_11e12c;
        }
    }
    ctx->pc = 0x11E0C8u;
    // 0x11e0c8: 0x240f36b1  addiu       $t7, $zero, 0x36B1
    ctx->pc = 0x11e0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14001));
    // 0x11e0cc: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E0CCu;
    {
        const bool branch_taken_0x11e0cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E0CCu;
        // 0x11e0d0: 0x240f36b3  addiu       $t7, $zero, 0x36B3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14003));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e0cc) {
            ctx->pc = 0x11E0E4u;
            goto label_11e0e4;
        }
    }
    ctx->pc = 0x11E0D4u;
    // 0x11e0d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11e0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e0d8: 0xa08f000e  sb          $t7, 0xE($a0)
    ctx->pc = 0x11e0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 15));
    // 0x11e0dc: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x11e0dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x11e0e0: 0x240f36b3  addiu       $t7, $zero, 0x36B3
    ctx->pc = 0x11e0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14003));
label_11e0e4:
    // 0x11e0e4: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11E0E4u;
    {
        const bool branch_taken_0x11e0e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11e0e4) {
            ctx->pc = 0x11E0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E0E4u;
            // 0x11e0e8: 0xacca0000  sw          $t2, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E0F8u;
            goto label_11e0f8;
        }
    }
    ctx->pc = 0x11E0ECu;
    // 0x11e0ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11e0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e0f0: 0xa08f000e  sb          $t7, 0xE($a0)
    ctx->pc = 0x11e0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 15));
    // 0x11e0f4: 0xacca0000  sw          $t2, 0x0($a2)
    ctx->pc = 0x11e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
label_11e0f8:
    // 0x11e0f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11e0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_11e0fc:
    // 0x11e0fc: 0x28ef0004  slti        $t7, $a3, 0x4
    ctx->pc = 0x11e0fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11e100: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x11E100u;
    {
        const bool branch_taken_0x11e100 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E100u;
        // 0x11e104: 0x76080  sll         $t4, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e100) {
            ctx->pc = 0x11E094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e094;
        }
    }
    ctx->pc = 0x11E108u;
    // 0x11e108: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x11e108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11e10c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11e10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e110: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x11e110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11e114: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x11e114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11e118: 0xc0506a0  jal         func_141A80
    ctx->pc = 0x11E118u;
    SET_GPR_U32(ctx, 31, 0x11E120u);
    ctx->pc = 0x11E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E118u;
    // 0x11e11c: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A80u, 0x11E118u, 0x11E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E120u;
label_11e120:
    // 0x11e120: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11e120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e124: 0x3e00008  jr          $ra
    ctx->pc = 0x11E124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E124u;
        // 0x11e128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E12Cu;
label_11e12c:
    // 0x11e12c: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x11e12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x11e130: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x11e130u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x11e134: 0x14f782a  slt         $t7, $t2, $t7
    ctx->pc = 0x11e134u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11e138: 0x55e0ffe0  bnel        $t7, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x11E138u;
    {
        const bool branch_taken_0x11e138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e138) {
            ctx->pc = 0x11E13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E138u;
            // 0x11e13c: 0x8d8f0000  lw          $t7, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e0bc;
        }
    }
    ctx->pc = 0x11E140u;
    // 0x11e140: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x11E140u;
    {
        const bool branch_taken_0x11e140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E140u;
        // 0x11e144: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e140) {
            ctx->pc = 0x11E0FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e0fc;
        }
    }
    ctx->pc = 0x11E148u;
label_11e148:
    // 0x11e148: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x11E148u;
    {
        const bool branch_taken_0x11e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E148u;
        // 0x11e14c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e148) {
            ctx->pc = 0x11E074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e074;
        }
    }
    ctx->pc = 0x11E150u;
}
