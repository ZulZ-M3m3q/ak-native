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

// Function: sub_001B53F0
// Address: 0x1b53f0 - 0x1b5530
void sub_001B53F0_0x1b53f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B53F0_0x1b53f0");
#endif

    switch (ctx->pc) {
        case 0x1b5410u: goto label_1b5410;
        default: break;
    }

    ctx->pc = 0x1b53f0u;

    // 0x1b53f0: 0x24890014  addiu       $t1, $a0, 0x14
    ctx->pc = 0x1b53f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1b53f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b53f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b53f8: 0x8d2c0004  lw          $t4, 0x4($t1)
    ctx->pc = 0x1b53f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1b53fc: 0x248a0018  addiu       $t2, $a0, 0x18
    ctx->pc = 0x1b53fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b5400: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x1b5400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x1b5404: 0x118a000a  beq         $t4, $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5404u;
    {
        const bool branch_taken_0x1b5404 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 10));
        ctx->pc = 0x1B5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5404u;
        // 0x1b5408: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5404) {
            ctx->pc = 0x1B5430u;
            goto label_1b5430;
        }
    }
    ctx->pc = 0x1B540Cu;
    // 0x1b540c: 0x94ad0008  lhu         $t5, 0x8($a1)
    ctx->pc = 0x1b540cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_1b5410:
    // 0x1b5410: 0x95cf0008  lhu         $t7, 0x8($t6)
    ctx->pc = 0x1b5410u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1b5414: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x1b5414u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b5418: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5418u;
    {
        const bool branch_taken_0x1b5418 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5418) {
            ctx->pc = 0x1B541Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5418u;
            // 0x1b541c: 0x8d8f0004  lw          $t7, 0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5434u;
            goto label_1b5434;
        }
    }
    ctx->pc = 0x1B5420u;
    // 0x1b5420: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1b5420u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b5424: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x1b5424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x1b5428: 0x158afff9  bne         $t4, $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B5428u;
    {
        const bool branch_taken_0x1b5428 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 10));
        ctx->pc = 0x1B542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5428u;
        // 0x1b542c: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5428) {
            ctx->pc = 0x1B5410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5410;
        }
    }
    ctx->pc = 0x1B5430u;
label_1b5430:
    // 0x1b5430: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1b5430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_1b5434:
    // 0x1b5434: 0xacac0000  sw          $t4, 0x0($a1)
    ctx->pc = 0x1b5434u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
    // 0x1b5438: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x1b5438u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x1b543c: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1b543cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b5440: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x1b5440u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x1b5444: 0xadc50000  sw          $a1, 0x0($t6)
    ctx->pc = 0x1b5444u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 5));
    // 0x1b5448: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1b5448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x1b544c: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x1b544cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5450: 0x116a0019  beq         $t3, $t2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B5450u;
    {
        const bool branch_taken_0x1b5450 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 10));
        ctx->pc = 0x1B5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5450u;
        // 0x1b5454: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5450) {
            ctx->pc = 0x1B54B8u;
            goto label_1b54b8;
        }
    }
    ctx->pc = 0x1B5458u;
    // 0x1b5458: 0x24aa0008  addiu       $t2, $a1, 0x8
    ctx->pc = 0x1b5458u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1b545c: 0x94af0008  lhu         $t7, 0x8($a1)
    ctx->pc = 0x1b545cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b5460: 0x954e0002  lhu         $t6, 0x2($t2)
    ctx->pc = 0x1b5460u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1b5464: 0x956d0008  lhu         $t5, 0x8($t3)
    ctx->pc = 0x1b5464u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1b5468: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b5468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b546c: 0x55ed0013  bnel        $t7, $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B546Cu;
    {
        const bool branch_taken_0x1b546c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x1b546c) {
            ctx->pc = 0x1B5470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B546Cu;
            // 0x1b5470: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B54BCu;
            goto label_1b54bc;
        }
    }
    ctx->pc = 0x1B5474u;
    // 0x1b5474: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x1b5474u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1b5478: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1b5478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b547c: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1b547cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1b5480: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x1b5480u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b5484: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x1b5484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1b5488: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x1b5488u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x1b548c: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1b548cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1b5490: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1b5490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b5494: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x1b5494u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x1b5498: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1b5498u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b549c: 0xadcb0004  sw          $t3, 0x4($t6)
    ctx->pc = 0x1b549cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 11));
    // 0x1b54a0: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x1b54a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x1b54a4: 0x956e000a  lhu         $t6, 0xA($t3)
    ctx->pc = 0x1b54a4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 10)));
    // 0x1b54a8: 0x954f0002  lhu         $t7, 0x2($t2)
    ctx->pc = 0x1b54a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1b54ac: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x1b54acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b54b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b54b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b54b4: 0xa54f0002  sh          $t7, 0x2($t2)
    ctx->pc = 0x1b54b4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 15));
label_1b54b8:
    // 0x1b54b8: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x1b54b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1b54bc:
    // 0x1b54bc: 0x8d2f0004  lw          $t7, 0x4($t1)
    ctx->pc = 0x1b54bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1b54c0: 0x8d8c0004  lw          $t4, 0x4($t4)
    ctx->pc = 0x1b54c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b54c4: 0x116f0018  beq         $t3, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B54C4u;
    {
        const bool branch_taken_0x1b54c4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54C4u;
        // 0x1b54c8: 0xafac0000  sw          $t4, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b54c4) {
            ctx->pc = 0x1B5528u;
            goto label_1b5528;
        }
    }
    ctx->pc = 0x1B54CCu;
    // 0x1b54cc: 0x258a0008  addiu       $t2, $t4, 0x8
    ctx->pc = 0x1b54ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1b54d0: 0x958f0008  lhu         $t7, 0x8($t4)
    ctx->pc = 0x1b54d0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1b54d4: 0x954e0002  lhu         $t6, 0x2($t2)
    ctx->pc = 0x1b54d4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1b54d8: 0x956d0008  lhu         $t5, 0x8($t3)
    ctx->pc = 0x1b54d8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1b54dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b54dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b54e0: 0x15ed0011  bne         $t7, $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B54E0u;
    {
        const bool branch_taken_0x1b54e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x1b54e0) {
            ctx->pc = 0x1B5528u;
            goto label_1b5528;
        }
    }
    ctx->pc = 0x1B54E8u;
    // 0x1b54e8: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x1b54e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1b54ec: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1b54ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b54f0: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1b54f0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1b54f4: 0x8d6d0000  lw          $t5, 0x0($t3)
    ctx->pc = 0x1b54f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1b54f8: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x1b54f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1b54fc: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x1b54fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x1b5500: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1b5500u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1b5504: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1b5504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b5508: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x1b5508u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x1b550c: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1b550cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b5510: 0xadcb0004  sw          $t3, 0x4($t6)
    ctx->pc = 0x1b5510u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 11));
    // 0x1b5514: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x1b5514u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x1b5518: 0x956e000a  lhu         $t6, 0xA($t3)
    ctx->pc = 0x1b5518u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 10)));
    // 0x1b551c: 0x954f0002  lhu         $t7, 0x2($t2)
    ctx->pc = 0x1b551cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1b5520: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b5520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b5524: 0xa54f0002  sh          $t7, 0x2($t2)
    ctx->pc = 0x1b5524u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 15));
label_1b5528:
    // 0x1b5528: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5528u;
        // 0x1b552c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5530u;
}
