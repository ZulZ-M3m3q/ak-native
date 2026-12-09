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

// Function: sub_0016F818
// Address: 0x16f818 - 0x16f980
void sub_0016F818_0x16f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F818_0x16f818");
#endif

    switch (ctx->pc) {
        case 0x16f818u: goto label_16f818;
        case 0x16f81cu: goto label_16f81c;
        case 0x16f820u: goto label_16f820;
        case 0x16f824u: goto label_16f824;
        case 0x16f828u: goto label_16f828;
        case 0x16f82cu: goto label_16f82c;
        case 0x16f830u: goto label_16f830;
        case 0x16f834u: goto label_16f834;
        case 0x16f838u: goto label_16f838;
        case 0x16f83cu: goto label_16f83c;
        case 0x16f840u: goto label_16f840;
        case 0x16f844u: goto label_16f844;
        case 0x16f848u: goto label_16f848;
        case 0x16f84cu: goto label_16f84c;
        case 0x16f850u: goto label_16f850;
        case 0x16f854u: goto label_16f854;
        case 0x16f858u: goto label_16f858;
        case 0x16f85cu: goto label_16f85c;
        case 0x16f860u: goto label_16f860;
        case 0x16f864u: goto label_16f864;
        case 0x16f868u: goto label_16f868;
        case 0x16f86cu: goto label_16f86c;
        case 0x16f870u: goto label_16f870;
        case 0x16f874u: goto label_16f874;
        case 0x16f878u: goto label_16f878;
        case 0x16f87cu: goto label_16f87c;
        case 0x16f880u: goto label_16f880;
        case 0x16f884u: goto label_16f884;
        case 0x16f888u: goto label_16f888;
        case 0x16f88cu: goto label_16f88c;
        case 0x16f890u: goto label_16f890;
        case 0x16f894u: goto label_16f894;
        case 0x16f898u: goto label_16f898;
        case 0x16f89cu: goto label_16f89c;
        case 0x16f8a0u: goto label_16f8a0;
        case 0x16f8a4u: goto label_16f8a4;
        case 0x16f8a8u: goto label_16f8a8;
        case 0x16f8acu: goto label_16f8ac;
        case 0x16f8b0u: goto label_16f8b0;
        case 0x16f8b4u: goto label_16f8b4;
        case 0x16f8b8u: goto label_16f8b8;
        case 0x16f8bcu: goto label_16f8bc;
        case 0x16f8c0u: goto label_16f8c0;
        case 0x16f8c4u: goto label_16f8c4;
        case 0x16f8c8u: goto label_16f8c8;
        case 0x16f8ccu: goto label_16f8cc;
        case 0x16f8d0u: goto label_16f8d0;
        case 0x16f8d4u: goto label_16f8d4;
        case 0x16f8d8u: goto label_16f8d8;
        case 0x16f8dcu: goto label_16f8dc;
        case 0x16f8e0u: goto label_16f8e0;
        case 0x16f8e4u: goto label_16f8e4;
        case 0x16f8e8u: goto label_16f8e8;
        case 0x16f8ecu: goto label_16f8ec;
        case 0x16f8f0u: goto label_16f8f0;
        case 0x16f8f4u: goto label_16f8f4;
        case 0x16f8f8u: goto label_16f8f8;
        case 0x16f8fcu: goto label_16f8fc;
        case 0x16f900u: goto label_16f900;
        case 0x16f904u: goto label_16f904;
        case 0x16f908u: goto label_16f908;
        case 0x16f90cu: goto label_16f90c;
        case 0x16f910u: goto label_16f910;
        case 0x16f914u: goto label_16f914;
        case 0x16f918u: goto label_16f918;
        case 0x16f91cu: goto label_16f91c;
        case 0x16f920u: goto label_16f920;
        case 0x16f924u: goto label_16f924;
        case 0x16f928u: goto label_16f928;
        case 0x16f92cu: goto label_16f92c;
        case 0x16f930u: goto label_16f930;
        case 0x16f934u: goto label_16f934;
        case 0x16f938u: goto label_16f938;
        case 0x16f93cu: goto label_16f93c;
        case 0x16f940u: goto label_16f940;
        case 0x16f944u: goto label_16f944;
        case 0x16f948u: goto label_16f948;
        case 0x16f94cu: goto label_16f94c;
        case 0x16f950u: goto label_16f950;
        case 0x16f954u: goto label_16f954;
        case 0x16f958u: goto label_16f958;
        case 0x16f95cu: goto label_16f95c;
        case 0x16f960u: goto label_16f960;
        case 0x16f964u: goto label_16f964;
        case 0x16f968u: goto label_16f968;
        case 0x16f96cu: goto label_16f96c;
        case 0x16f970u: goto label_16f970;
        case 0x16f974u: goto label_16f974;
        case 0x16f978u: goto label_16f978;
        case 0x16f97cu: goto label_16f97c;
        default: break;
    }

    ctx->pc = 0x16f818u;

label_16f818:
    // 0x16f818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16f81c:
    // 0x16f81c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f820:
    // 0x16f820: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16f824:
    // 0x16f824: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16f828:
    // 0x16f828: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16f82c:
    // 0x16f82c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16f82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_16f830:
    // 0x16f830: 0x908f00d7  lbu         $t7, 0xD7($a0)
    ctx->pc = 0x16f830u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 215)));
label_16f834:
    // 0x16f834: 0x11e00048  beqz        $t7, . + 4 + (0x48 << 2)
label_16f838:
    if (ctx->pc == 0x16F838u) {
        ctx->pc = 0x16F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F834u;
        // 0x16f838: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F83Cu;
        goto label_16f83c;
    }
    ctx->pc = 0x16F834u;
    {
        const bool branch_taken_0x16f834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F834u;
        // 0x16f838: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f834) {
            ctx->pc = 0x16F958u;
            goto label_16f958;
        }
    }
    ctx->pc = 0x16F83Cu;
label_16f83c:
    // 0x16f83c: 0x8c8e00dc  lw          $t6, 0xDC($a0)
    ctx->pc = 0x16f83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16f840:
    // 0x16f840: 0x5c20046  bltzl       $t6, . + 4 + (0x46 << 2)
label_16f844:
    if (ctx->pc == 0x16F844u) {
        ctx->pc = 0x16F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F840u;
        // 0x16f844: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F848u;
        goto label_16f848;
    }
    ctx->pc = 0x16F840u;
    {
        const bool branch_taken_0x16f840 = (GPR_S64(ctx, 14) < 0);
        if (branch_taken_0x16f840) {
            ctx->pc = 0x16F844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F840u;
            // 0x16f844: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F95Cu;
            goto label_16f95c;
        }
    }
    ctx->pc = 0x16F848u;
label_16f848:
    // 0x16f848: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x16f848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_16f84c:
    // 0x16f84c: 0x8c8c0028  lw          $t4, 0x28($a0)
    ctx->pc = 0x16f84cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_16f850:
    // 0x16f850: 0x1ec7823  subu        $t7, $t7, $t4
    ctx->pc = 0x16f850u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_16f854:
    // 0x16f854: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x16f854u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
label_16f858:
    // 0x16f858: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x16f858u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_16f85c:
    // 0x16f85c: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
label_16f860:
    if (ctx->pc == 0x16F860u) {
        ctx->pc = 0x16F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F85Cu;
        // 0x16f860: 0xe70c0  sll         $t6, $t6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F864u;
        goto label_16f864;
    }
    ctx->pc = 0x16F85Cu;
    {
        const bool branch_taken_0x16f85c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F85Cu;
        // 0x16f860: 0xe70c0  sll         $t6, $t6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f85c) {
            ctx->pc = 0x16F958u;
            goto label_16f958;
        }
    }
    ctx->pc = 0x16F864u;
label_16f864:
    // 0x16f864: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16f864u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16f868:
    // 0x16f868: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x16f868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
label_16f86c:
    // 0x16f86c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x16f86cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16f870:
    // 0x16f870: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16f870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16f874:
    // 0x16f874: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x16f874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16f878:
    // 0x16f878: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x16f878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_16f87c:
    // 0x16f87c: 0x19c00022  blez        $t6, . + 4 + (0x22 << 2)
label_16f880:
    if (ctx->pc == 0x16F880u) {
        ctx->pc = 0x16F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F87Cu;
        // 0x16f880: 0xac8f00fc  sw          $t7, 0xFC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F884u;
        goto label_16f884;
    }
    ctx->pc = 0x16F87Cu;
    {
        const bool branch_taken_0x16f87c = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x16F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F87Cu;
        // 0x16f880: 0xac8f00fc  sw          $t7, 0xFC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f87c) {
            ctx->pc = 0x16F908u;
            goto label_16f908;
        }
    }
    ctx->pc = 0x16F884u;
label_16f884:
    // 0x16f884: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16f884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16f888:
    // 0x16f888: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16f888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16f88c:
    // 0x16f88c: 0x25f23430  addiu       $s2, $t7, 0x3430
    ctx->pc = 0x16f88cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 13360));
label_16f890:
    // 0x16f890: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x16f890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_16f894:
    // 0x16f894: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x16f894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16f898:
    // 0x16f898: 0x8e2e00fc  lw          $t6, 0xFC($s1)
    ctx->pc = 0x16f898u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_16f89c:
    // 0x16f89c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16f89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16f8a0:
    // 0x16f8a0: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x16f8a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
label_16f8a4:
    // 0x16f8a4: 0xf60c0  sll         $t4, $t7, 3
    ctx->pc = 0x16f8a4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16f8a8:
    // 0x16f8a8: 0x1927821  addu        $t7, $t4, $s2
    ctx->pc = 0x16f8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
label_16f8ac:
    // 0x16f8ac: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16f8acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16f8b0:
    // 0x16f8b0: 0x51a00012  beql        $t5, $zero, . + 4 + (0x12 << 2)
label_16f8b4:
    if (ctx->pc == 0x16F8B4u) {
        ctx->pc = 0x16F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8B0u;
        // 0x16f8b4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8B8u;
        goto label_16f8b8;
    }
    ctx->pc = 0x16F8B0u;
    {
        const bool branch_taken_0x16f8b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f8b0) {
            ctx->pc = 0x16F8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F8B0u;
            // 0x16f8b4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F8FCu;
            goto label_16f8fc;
        }
    }
    ctx->pc = 0x16F8B8u;
label_16f8b8:
    // 0x16f8b8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x16f8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16f8bc:
    // 0x16f8bc: 0xf7043  sra         $t6, $t7, 1
    ctx->pc = 0x16f8bcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 1));
label_16f8c0:
    // 0x16f8c0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16f8c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_16f8c4:
    // 0x16f8c4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16f8c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16f8c8:
    // 0x16f8c8: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_16f8cc:
    if (ctx->pc == 0x16F8CCu) {
        ctx->pc = 0x16F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8C8u;
        // 0x16f8cc: 0x22e7021  addu        $t6, $s1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8D0u;
        goto label_16f8d0;
    }
    ctx->pc = 0x16F8C8u;
    {
        const bool branch_taken_0x16f8c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8C8u;
        // 0x16f8cc: 0x22e7021  addu        $t6, $s1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f8c8) {
            ctx->pc = 0x16F974u;
            goto label_16f974;
        }
    }
    ctx->pc = 0x16F8D0u;
label_16f8d0:
    // 0x16f8d0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16f8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16f8d4:
    // 0x16f8d4: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x16f8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_16f8d8:
    // 0x16f8d8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16f8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16f8dc:
    // 0x16f8dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16f8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16f8e0:
    // 0x16f8e0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16f8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16f8e4:
    // 0x16f8e4: 0x1937821  addu        $t7, $t4, $s3
    ctx->pc = 0x16f8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
label_16f8e8:
    // 0x16f8e8: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x16f8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_16f8ec:
    // 0x16f8ec: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16f8ecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16f8f0:
    // 0x16f8f0: 0x1c0f809  jalr        $t6
label_16f8f4:
    if (ctx->pc == 0x16F8F4u) {
        ctx->pc = 0x16F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8F0u;
        // 0x16f8f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8F8u;
        goto label_16f8f8;
    }
    ctx->pc = 0x16F8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16F8F8u);
        ctx->pc = 0x16F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8F0u;
        // 0x16f8f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F8F0u, 0x16F8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F8F8u;
label_16f8f8:
    // 0x16f8f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x16f8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_16f8fc:
    // 0x16f8fc: 0x5600ffe7  bnel        $s0, $zero, . + 4 + (-0x19 << 2)
label_16f900:
    if (ctx->pc == 0x16F900u) {
        ctx->pc = 0x16F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8FCu;
        // 0x16f900: 0x8e2e00fc  lw          $t6, 0xFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F904u;
        goto label_16f904;
    }
    ctx->pc = 0x16F8FCu;
    {
        const bool branch_taken_0x16f8fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f8fc) {
            ctx->pc = 0x16F900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F8FCu;
            // 0x16f900: 0x8e2e00fc  lw          $t6, 0xFC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f89c;
        }
    }
    ctx->pc = 0x16F904u;
label_16f904:
    // 0x16f904: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x16f904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16f908:
    // 0x16f908: 0x8e0401a8  lw          $a0, 0x1A8($s0)
    ctx->pc = 0x16f908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 424)));
label_16f90c:
    // 0x16f90c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_16f910:
    if (ctx->pc == 0x16F910u) {
        ctx->pc = 0x16F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F90Cu;
        // 0x16f910: 0x8e0401ac  lw          $a0, 0x1AC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F914u;
        goto label_16f914;
    }
    ctx->pc = 0x16F90Cu;
    {
        const bool branch_taken_0x16f90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f90c) {
            ctx->pc = 0x16F910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F90Cu;
            // 0x16f910: 0x8e0401ac  lw          $a0, 0x1AC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F928u;
            goto label_16f928;
        }
    }
    ctx->pc = 0x16F914u;
label_16f914:
    // 0x16f914: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16f914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f918:
    // 0x16f918: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x16f918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_16f91c:
    // 0x16f91c: 0x1e0f809  jalr        $t7
label_16f920:
    if (ctx->pc == 0x16F920u) {
        ctx->pc = 0x16F924u;
        goto label_16f924;
    }
    ctx->pc = 0x16F91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16F924u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F91Cu, 0x16F924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F924u;
label_16f924:
    // 0x16f924: 0x8e0401ac  lw          $a0, 0x1AC($s0)
    ctx->pc = 0x16f924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_16f928:
    // 0x16f928: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_16f92c:
    if (ctx->pc == 0x16F92Cu) {
        ctx->pc = 0x16F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F928u;
        // 0x16f92c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F930u;
        goto label_16f930;
    }
    ctx->pc = 0x16F928u;
    {
        const bool branch_taken_0x16f928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f928) {
            ctx->pc = 0x16F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F928u;
            // 0x16f92c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F95Cu;
            goto label_16f95c;
        }
    }
    ctx->pc = 0x16F930u;
label_16f930:
    // 0x16f930: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x16f930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16f934:
    // 0x16f934: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f934u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f938:
    // 0x16f938: 0x8de5011c  lw          $a1, 0x11C($t7)
    ctx->pc = 0x16f938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 284)));
label_16f93c:
    // 0x16f93c: 0x8de60120  lw          $a2, 0x120($t7)
    ctx->pc = 0x16f93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 288)));
label_16f940:
    // 0x16f940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f944:
    // 0x16f944: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f948:
    // 0x16f948: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f948u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f94c:
    // 0x16f94c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16f950:
    // 0x16f950: 0x805aeb8  j           func_16BAE0
label_16f954:
    if (ctx->pc == 0x16F954u) {
        ctx->pc = 0x16F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F950u;
        // 0x16f954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F958u;
        goto label_16f958;
    }
    ctx->pc = 0x16F950u;
    ctx->pc = 0x16F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F950u;
    // 0x16f954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BAE0u, 0x16F950u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16F958u;
label_16f958:
    // 0x16f958: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f958u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16f95c:
    // 0x16f95c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f95cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16f960:
    // 0x16f960: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f960u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f964:
    // 0x16f964: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f964u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16f968:
    // 0x16f968: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16f96c:
    // 0x16f96c: 0x3e00008  jr          $ra
label_16f970:
    if (ctx->pc == 0x16F970u) {
        ctx->pc = 0x16F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F96Cu;
        // 0x16f970: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F974u;
        goto label_16f974;
    }
    ctx->pc = 0x16F96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F96Cu;
        // 0x16f970: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F974u;
label_16f974:
    // 0x16f974: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_16f978:
    if (ctx->pc == 0x16F978u) {
        ctx->pc = 0x16F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F974u;
        // 0x16f978: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F97Cu;
        goto label_16f97c;
    }
    ctx->pc = 0x16F974u;
    {
        const bool branch_taken_0x16f974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F974u;
        // 0x16f978: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f974) {
            ctx->pc = 0x16F8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f8e4;
        }
    }
    ctx->pc = 0x16F97Cu;
label_16f97c:
    // 0x16f97c: 0x0  nop
    ctx->pc = 0x16f97cu;
    // NOP
    ctx->pc = 0x16f980u;
}
