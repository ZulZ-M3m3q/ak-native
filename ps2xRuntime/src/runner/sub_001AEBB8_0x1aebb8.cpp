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

// Function: sub_001AEBB8
// Address: 0x1aebb8 - 0x1aed98
void sub_001AEBB8_0x1aebb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEBB8_0x1aebb8");
#endif

    switch (ctx->pc) {
        case 0x1aebe8u: goto label_1aebe8;
        case 0x1aec20u: goto label_1aec20;
        case 0x1aec68u: goto label_1aec68;
        case 0x1aecacu: goto label_1aecac;
        case 0x1aed00u: goto label_1aed00;
        case 0x1aed44u: goto label_1aed44;
        case 0x1aed54u: goto label_1aed54;
        case 0x1aed64u: goto label_1aed64;
        case 0x1aed74u: goto label_1aed74;
        case 0x1aed84u: goto label_1aed84;
        default: break;
    }

    ctx->pc = 0x1aebb8u;

    // 0x1aebb8: 0x8c8c0014  lw          $t4, 0x14($a0)
    ctx->pc = 0x1aebb8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1aebbc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1aebbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1aebc0: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x1aebc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x1aebc4: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x1aebc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1aebc8: 0xac8c001c  sw          $t4, 0x1C($a0)
    ctx->pc = 0x1aebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 12));
    // 0x1aebcc: 0x18e5825  or          $t3, $t4, $t6
    ctx->pc = 0x1aebccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1aebd0: 0xac8c0024  sw          $t4, 0x24($a0)
    ctx->pc = 0x1aebd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 12));
    // 0x1aebd4: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x1aebd4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1aebd8: 0x15cf006a  bne         $t6, $t7, . + 4 + (0x6A << 2)
    ctx->pc = 0x1AEBD8u;
    {
        const bool branch_taken_0x1aebd8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEBD8u;
        // 0x1aebdc: 0xac8d0028  sw          $t5, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aebd8) {
            ctx->pc = 0x1AED84u;
            goto label_1aed84;
        }
    }
    ctx->pc = 0x1AEBE0u;
    // 0x1aebe0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aebe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aebe4: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1aebe4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1aebe8:
    // 0x1aebe8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aebe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aebec: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aebecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aebf0: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aebf0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aebf4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1aebf4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aebf8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aebf8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aebfc: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1aebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x1aec00: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1aec00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1aec04: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1aec04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1aec08: 0x25ed53c0  addiu       $t5, $t7, 0x53C0
    ctx->pc = 0x1aec08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 21440));
    // 0x1aec0c: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1aec0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1aec10: 0x15ee0058  bne         $t7, $t6, . + 4 + (0x58 << 2)
    ctx->pc = 0x1AEC10u;
    {
        const bool branch_taken_0x1aec10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC10u;
        // 0x1aec14: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec10) {
            ctx->pc = 0x1AED74u;
            goto label_1aed74;
        }
    }
    ctx->pc = 0x1AEC18u;
    // 0x1aec18: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aec18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aec1c: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1aec1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1aec20:
    // 0x1aec20: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1aec20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1aec24: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aec24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aec28: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1aec28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1aec2c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aec2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aec30: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1aec30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec34: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aec34u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aec38: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1aec38u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1aec3c: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1aec3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1aec40: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1aec40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1aec44: 0x258b0010  addiu       $t3, $t4, 0x10
    ctx->pc = 0x1aec44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1aec48: 0xac8c002c  sw          $t4, 0x2C($a0)
    ctx->pc = 0x1aec48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 12));
    // 0x1aec4c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1aec4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1aec50: 0xac8b0030  sw          $t3, 0x30($a0)
    ctx->pc = 0x1aec50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 11));
    // 0x1aec54: 0x16d7024  and         $t6, $t3, $t5
    ctx->pc = 0x1aec54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
    // 0x1aec58: 0x15cd0042  bne         $t6, $t5, . + 4 + (0x42 << 2)
    ctx->pc = 0x1AEC58u;
    {
        const bool branch_taken_0x1aec58 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1AEC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC58u;
        // 0x1aec5c: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec58) {
            ctx->pc = 0x1AED64u;
            goto label_1aed64;
        }
    }
    ctx->pc = 0x1AEC60u;
    // 0x1aec60: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aec60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aec64: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1aec64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1aec68:
    // 0x1aec68: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aec68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aec6c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aec6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aec70: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aec70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aec74: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1aec74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec78: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aec78u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aec7c: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1aec7cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1aec80: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x1aec80u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aec84: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1aec84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1aec88: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x1aec88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x1aec8c: 0xac8c0034  sw          $t4, 0x34($a0)
    ctx->pc = 0x1aec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 12));
    // 0x1aec90: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1aec90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1aec94: 0xac8b0038  sw          $t3, 0x38($a0)
    ctx->pc = 0x1aec94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 11));
    // 0x1aec98: 0x16d7024  and         $t6, $t3, $t5
    ctx->pc = 0x1aec98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
    // 0x1aec9c: 0x15cd002d  bne         $t6, $t5, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AEC9Cu;
    {
        const bool branch_taken_0x1aec9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1AECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEC9Cu;
        // 0x1aeca0: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aec9c) {
            ctx->pc = 0x1AED54u;
            goto label_1aed54;
        }
    }
    ctx->pc = 0x1AECA4u;
    // 0x1aeca4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aeca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aeca8: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1aeca8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1aecac:
    // 0x1aecac: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aecacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aecb0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aecb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aecb4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1aecb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aecb8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1aecb8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aecbc: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1aecbcu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x1aecc0: 0x7d8f0000  sq          $t7, 0x0($t4)
    ctx->pc = 0x1aecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 15));
    // 0x1aecc4: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x1aecc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x1aecc8: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1aecc8u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x1aeccc: 0x7d6f0000  sq          $t7, 0x0($t3)
    ctx->pc = 0x1aecccu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 15));
    // 0x1aecd0: 0x256c0010  addiu       $t4, $t3, 0x10
    ctx->pc = 0x1aecd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x1aecd4: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1aecd4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1aecd8: 0x258b0010  addiu       $t3, $t4, 0x10
    ctx->pc = 0x1aecd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1aecdc: 0xac8c0020  sw          $t4, 0x20($a0)
    ctx->pc = 0x1aecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 12));
    // 0x1aece0: 0xac8c003c  sw          $t4, 0x3C($a0)
    ctx->pc = 0x1aece0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 12));
    // 0x1aece4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1aece4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1aece8: 0xac8b0040  sw          $t3, 0x40($a0)
    ctx->pc = 0x1aece8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 11));
    // 0x1aecec: 0x16d7024  and         $t6, $t3, $t5
    ctx->pc = 0x1aececu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
    // 0x1aecf0: 0x15cd0014  bne         $t6, $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AECF0u;
    {
        const bool branch_taken_0x1aecf0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1AECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AECF0u;
        // 0x1aecf4: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aecf0) {
            ctx->pc = 0x1AED44u;
            goto label_1aed44;
        }
    }
    ctx->pc = 0x1AECF8u;
    // 0x1aecf8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aecf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aecfc: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1aecfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1aed00:
    // 0x1aed00: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aed00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aed04: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aed04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aed08: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aed08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aed0c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1aed0cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed10: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aed10u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aed14: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1aed14u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1aed18: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x1aed18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1aed1c: 0xe7738  dsll        $t6, $t6, 28
    ctx->pc = 0x1aed1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 28);
    // 0x1aed20: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aed20u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aed24: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1aed24u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x1aed28: 0x256c0010  addiu       $t4, $t3, 0x10
    ctx->pc = 0x1aed28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x1aed2c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1aed2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1aed30: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aed30u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aed34: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1aed34u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1aed38: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1aed38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1aed3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AED3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED3Cu;
        // 0x1aed40: 0xac8c0014  sw          $t4, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AED3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AED44u;
label_1aed44:
    // 0x1aed44: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aed44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aed48: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aed48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aed4c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1AED4Cu;
    {
        const bool branch_taken_0x1aed4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED4Cu;
        // 0x1aed50: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed4c) {
            ctx->pc = 0x1AED00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aed00;
        }
    }
    ctx->pc = 0x1AED54u;
label_1aed54:
    // 0x1aed54: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aed54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aed58: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aed58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aed5c: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1AED5Cu;
    {
        const bool branch_taken_0x1aed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED5Cu;
        // 0x1aed60: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed5c) {
            ctx->pc = 0x1AECACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aecac;
        }
    }
    ctx->pc = 0x1AED64u;
label_1aed64:
    // 0x1aed64: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aed64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aed68: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aed68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aed6c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1AED6Cu;
    {
        const bool branch_taken_0x1aed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED6Cu;
        // 0x1aed70: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed6c) {
            ctx->pc = 0x1AEC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aec68;
        }
    }
    ctx->pc = 0x1AED74u;
label_1aed74:
    // 0x1aed74: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aed74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aed78: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aed78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aed7c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1AED7Cu;
    {
        const bool branch_taken_0x1aed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED7Cu;
        // 0x1aed80: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed7c) {
            ctx->pc = 0x1AEC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aec20;
        }
    }
    ctx->pc = 0x1AED84u;
label_1aed84:
    // 0x1aed84: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aed84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aed88: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aed88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aed8c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1AED8Cu;
    {
        const bool branch_taken_0x1aed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED8Cu;
        // 0x1aed90: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed8c) {
            ctx->pc = 0x1AEBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aebe8;
        }
    }
    ctx->pc = 0x1AED94u;
    // 0x1aed94: 0x0  nop
    ctx->pc = 0x1aed94u;
    // NOP
    ctx->pc = 0x1aed98u;
}
