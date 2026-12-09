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

// Function: sub_00153E2C
// Address: 0x153e2c - 0x153f8c
void sub_00153E2C_0x153e2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153E2C_0x153e2c");
#endif

    switch (ctx->pc) {
        case 0x153e2cu: goto label_153e2c;
        case 0x153e30u: goto label_153e30;
        case 0x153e34u: goto label_153e34;
        case 0x153e38u: goto label_153e38;
        case 0x153e3cu: goto label_153e3c;
        case 0x153e40u: goto label_153e40;
        case 0x153e44u: goto label_153e44;
        case 0x153e48u: goto label_153e48;
        case 0x153e4cu: goto label_153e4c;
        case 0x153e50u: goto label_153e50;
        case 0x153e54u: goto label_153e54;
        case 0x153e58u: goto label_153e58;
        case 0x153e5cu: goto label_153e5c;
        case 0x153e60u: goto label_153e60;
        case 0x153e64u: goto label_153e64;
        case 0x153e68u: goto label_153e68;
        case 0x153e6cu: goto label_153e6c;
        case 0x153e70u: goto label_153e70;
        case 0x153e74u: goto label_153e74;
        case 0x153e78u: goto label_153e78;
        case 0x153e7cu: goto label_153e7c;
        case 0x153e80u: goto label_153e80;
        case 0x153e84u: goto label_153e84;
        case 0x153e88u: goto label_153e88;
        case 0x153e8cu: goto label_153e8c;
        case 0x153e90u: goto label_153e90;
        case 0x153e94u: goto label_153e94;
        case 0x153e98u: goto label_153e98;
        case 0x153e9cu: goto label_153e9c;
        case 0x153ea0u: goto label_153ea0;
        case 0x153ea4u: goto label_153ea4;
        case 0x153ea8u: goto label_153ea8;
        case 0x153eacu: goto label_153eac;
        case 0x153eb0u: goto label_153eb0;
        case 0x153eb4u: goto label_153eb4;
        case 0x153eb8u: goto label_153eb8;
        case 0x153ebcu: goto label_153ebc;
        case 0x153ec0u: goto label_153ec0;
        case 0x153ec4u: goto label_153ec4;
        case 0x153ec8u: goto label_153ec8;
        case 0x153eccu: goto label_153ecc;
        case 0x153ed0u: goto label_153ed0;
        case 0x153ed4u: goto label_153ed4;
        case 0x153ed8u: goto label_153ed8;
        case 0x153edcu: goto label_153edc;
        case 0x153ee0u: goto label_153ee0;
        case 0x153ee4u: goto label_153ee4;
        case 0x153ee8u: goto label_153ee8;
        case 0x153eecu: goto label_153eec;
        case 0x153ef0u: goto label_153ef0;
        case 0x153ef4u: goto label_153ef4;
        case 0x153ef8u: goto label_153ef8;
        case 0x153efcu: goto label_153efc;
        case 0x153f00u: goto label_153f00;
        case 0x153f04u: goto label_153f04;
        case 0x153f08u: goto label_153f08;
        case 0x153f0cu: goto label_153f0c;
        case 0x153f10u: goto label_153f10;
        case 0x153f14u: goto label_153f14;
        case 0x153f18u: goto label_153f18;
        case 0x153f1cu: goto label_153f1c;
        case 0x153f20u: goto label_153f20;
        case 0x153f24u: goto label_153f24;
        case 0x153f28u: goto label_153f28;
        case 0x153f2cu: goto label_153f2c;
        case 0x153f30u: goto label_153f30;
        case 0x153f34u: goto label_153f34;
        case 0x153f38u: goto label_153f38;
        case 0x153f3cu: goto label_153f3c;
        case 0x153f40u: goto label_153f40;
        case 0x153f44u: goto label_153f44;
        case 0x153f48u: goto label_153f48;
        case 0x153f4cu: goto label_153f4c;
        case 0x153f50u: goto label_153f50;
        case 0x153f54u: goto label_153f54;
        case 0x153f58u: goto label_153f58;
        case 0x153f5cu: goto label_153f5c;
        case 0x153f60u: goto label_153f60;
        case 0x153f64u: goto label_153f64;
        case 0x153f68u: goto label_153f68;
        case 0x153f6cu: goto label_153f6c;
        case 0x153f70u: goto label_153f70;
        case 0x153f74u: goto label_153f74;
        case 0x153f78u: goto label_153f78;
        case 0x153f7cu: goto label_153f7c;
        case 0x153f80u: goto label_153f80;
        case 0x153f84u: goto label_153f84;
        case 0x153f88u: goto label_153f88;
        default: break;
    }

    ctx->pc = 0x153e2cu;

label_153e2c:
    // 0x153e2c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_153e30:
    // 0x153e30: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x153e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_153e34:
    // 0x153e34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x153e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_153e38:
    // 0x153e38: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x153e38u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_153e3c:
    // 0x153e3c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x153e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_153e40:
    // 0x153e40: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x153e40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_153e44:
    // 0x153e44: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153e48:
    // 0x153e48: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_153e4c:
    if (ctx->pc == 0x153E4Cu) {
        ctx->pc = 0x153E50u;
        goto label_153e50;
    }
    ctx->pc = 0x153E48u;
    {
        const bool branch_taken_0x153e48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153e48) {
            ctx->pc = 0x153E60u;
            goto label_153e60;
        }
    }
    ctx->pc = 0x153E50u;
label_153e50:
    // 0x153e50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153e54:
    // 0x153e54: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x153e54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_153e58:
    // 0x153e58: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_153e5c:
    if (ctx->pc == 0x153E5Cu) {
        ctx->pc = 0x153E60u;
        goto label_153e60;
    }
    ctx->pc = 0x153E58u;
    {
        const bool branch_taken_0x153e58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153e58) {
            ctx->pc = 0x153E6Cu;
            goto label_153e6c;
        }
    }
    ctx->pc = 0x153E60u;
label_153e60:
    // 0x153e60: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x153e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_153e64:
    // 0x153e64: 0x10000043  b           . + 4 + (0x43 << 2)
label_153e68:
    if (ctx->pc == 0x153E68u) {
        ctx->pc = 0x153E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E64u;
        // 0x153e68: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153E6Cu;
        goto label_153e6c;
    }
    ctx->pc = 0x153E64u;
    {
        const bool branch_taken_0x153e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E64u;
        // 0x153e68: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153e64) {
            ctx->pc = 0x153F74u;
            goto label_153f74;
        }
    }
    ctx->pc = 0x153E6Cu;
label_153e6c:
    // 0x153e6c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153e70:
    // 0x153e70: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x153e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_153e74:
    // 0x153e74: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x153e74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_153e78:
    // 0x153e78: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153e78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153e7c:
    // 0x153e7c: 0x5e10006  bgez        $t7, . + 4 + (0x6 << 2)
label_153e80:
    if (ctx->pc == 0x153E80u) {
        ctx->pc = 0x153E84u;
        goto label_153e84;
    }
    ctx->pc = 0x153E7Cu;
    {
        const bool branch_taken_0x153e7c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x153e7c) {
            ctx->pc = 0x153E98u;
            goto label_153e98;
        }
    }
    ctx->pc = 0x153E84u;
label_153e84:
    // 0x153e84: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x153e84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_153e88:
    // 0x153e88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153e8c:
    // 0x153e8c: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x153e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
label_153e90:
    // 0x153e90: 0x1000000c  b           . + 4 + (0xC << 2)
label_153e94:
    if (ctx->pc == 0x153E94u) {
        ctx->pc = 0x153E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E90u;
        // 0x153e94: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153E98u;
        goto label_153e98;
    }
    ctx->pc = 0x153E90u;
    {
        const bool branch_taken_0x153e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E90u;
        // 0x153e94: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153e90) {
            ctx->pc = 0x153EC4u;
            goto label_153ec4;
        }
    }
    ctx->pc = 0x153E98u;
label_153e98:
    // 0x153e98: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153e9c:
    // 0x153e9c: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x153e9cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
label_153ea0:
    // 0x153ea0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x153ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_153ea4:
    // 0x153ea4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x153ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_153ea8:
    // 0x153ea8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153eac:
    // 0x153eac: 0x29ef0030  slti        $t7, $t7, 0x30
    ctx->pc = 0x153eacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)48) ? 1 : 0);
label_153eb0:
    // 0x153eb0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_153eb4:
    if (ctx->pc == 0x153EB4u) {
        ctx->pc = 0x153EB8u;
        goto label_153eb8;
    }
    ctx->pc = 0x153EB0u;
    {
        const bool branch_taken_0x153eb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153eb0) {
            ctx->pc = 0x153EC4u;
            goto label_153ec4;
        }
    }
    ctx->pc = 0x153EB8u;
label_153eb8:
    // 0x153eb8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153ebc:
    // 0x153ebc: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x153ebcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
label_153ec0:
    // 0x153ec0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x153ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_153ec4:
    // 0x153ec4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153ec8:
    // 0x153ec8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_153ecc:
    if (ctx->pc == 0x153ECCu) {
        ctx->pc = 0x153ED0u;
        goto label_153ed0;
    }
    ctx->pc = 0x153EC8u;
    {
        const bool branch_taken_0x153ec8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153ec8) {
            ctx->pc = 0x153F04u;
            goto label_153f04;
        }
    }
    ctx->pc = 0x153ED0u;
label_153ed0:
    // 0x153ed0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153ed4:
    // 0x153ed4: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x153ed4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
label_153ed8:
    // 0x153ed8: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_153edc:
    if (ctx->pc == 0x153EDCu) {
        ctx->pc = 0x153EE0u;
        goto label_153ee0;
    }
    ctx->pc = 0x153ED8u;
    {
        const bool branch_taken_0x153ed8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153ed8) {
            ctx->pc = 0x153EF8u;
            goto label_153ef8;
        }
    }
    ctx->pc = 0x153EE0u;
label_153ee0:
    // 0x153ee0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153ee4:
    // 0x153ee4: 0x29ef0010  slti        $t7, $t7, 0x10
    ctx->pc = 0x153ee4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16) ? 1 : 0);
label_153ee8:
    // 0x153ee8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_153eec:
    if (ctx->pc == 0x153EECu) {
        ctx->pc = 0x153EF0u;
        goto label_153ef0;
    }
    ctx->pc = 0x153EE8u;
    {
        const bool branch_taken_0x153ee8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153ee8) {
            ctx->pc = 0x153EF8u;
            goto label_153ef8;
        }
    }
    ctx->pc = 0x153EF0u;
label_153ef0:
    // 0x153ef0: 0x10000004  b           . + 4 + (0x4 << 2)
label_153ef4:
    if (ctx->pc == 0x153EF4u) {
        ctx->pc = 0x153EF8u;
        goto label_153ef8;
    }
    ctx->pc = 0x153EF0u;
    {
        const bool branch_taken_0x153ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153ef0) {
            ctx->pc = 0x153F04u;
            goto label_153f04;
        }
    }
    ctx->pc = 0x153EF8u;
label_153ef8:
    // 0x153ef8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x153ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_153efc:
    // 0x153efc: 0x1000001d  b           . + 4 + (0x1D << 2)
label_153f00:
    if (ctx->pc == 0x153F00u) {
        ctx->pc = 0x153F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153EFCu;
        // 0x153f00: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153F04u;
        goto label_153f04;
    }
    ctx->pc = 0x153EFCu;
    {
        const bool branch_taken_0x153efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153EFCu;
        // 0x153f00: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153efc) {
            ctx->pc = 0x153F74u;
            goto label_153f74;
        }
    }
    ctx->pc = 0x153F04u;
label_153f04:
    // 0x153f04: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x153f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f08:
    // 0x153f08: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x153f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_153f0c:
    // 0x153f0c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_153f10:
    if (ctx->pc == 0x153F10u) {
        ctx->pc = 0x153F14u;
        goto label_153f14;
    }
    ctx->pc = 0x153F0Cu;
    {
        const bool branch_taken_0x153f0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153f0c) {
            ctx->pc = 0x153F4Cu;
            goto label_153f4c;
        }
    }
    ctx->pc = 0x153F14u;
label_153f14:
    // 0x153f14: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x153f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f18:
    // 0x153f18: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x153f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_153f1c:
    // 0x153f1c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153f20:
    // 0x153f20: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
label_153f24:
    if (ctx->pc == 0x153F24u) {
        ctx->pc = 0x153F28u;
        goto label_153f28;
    }
    ctx->pc = 0x153F20u;
    {
        const bool branch_taken_0x153f20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x153f20) {
            ctx->pc = 0x153F4Cu;
            goto label_153f4c;
        }
    }
    ctx->pc = 0x153F28u;
label_153f28:
    // 0x153f28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153f2c:
    // 0x153f2c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x153f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_153f30:
    // 0x153f30: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x153f30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f34:
    // 0x153f34: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x153f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_153f38:
    // 0x153f38: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x153f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_153f3c:
    // 0x153f3c: 0x1e0f809  jalr        $t7
label_153f40:
    if (ctx->pc == 0x153F40u) {
        ctx->pc = 0x153F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F3Cu;
        // 0x153f40: 0x8da5003c  lw          $a1, 0x3C($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153F44u;
        goto label_153f44;
    }
    ctx->pc = 0x153F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x153F44u);
        ctx->pc = 0x153F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F3Cu;
        // 0x153f40: 0x8da5003c  lw          $a1, 0x3C($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153F3Cu, 0x153F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153F44u;
label_153f44:
    // 0x153f44: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x153f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f48:
    // 0x153f48: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x153f48u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
label_153f4c:
    // 0x153f4c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x153f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f50:
    // 0x153f50: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x153f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_153f54:
    // 0x153f54: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x153f54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
label_153f58:
    // 0x153f58: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x153f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_153f5c:
    // 0x153f5c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_153f60:
    // 0x153f60: 0xadcf002c  sw          $t7, 0x2C($t6)
    ctx->pc = 0x153f60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 15));
label_153f64:
    // 0x153f64: 0xc054f46  jal         func_153D18
label_153f68:
    if (ctx->pc == 0x153F68u) {
        ctx->pc = 0x153F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F64u;
        // 0x153f68: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153F6Cu;
        goto label_153f6c;
    }
    ctx->pc = 0x153F64u;
    SET_GPR_U32(ctx, 31, 0x153F6Cu);
    ctx->pc = 0x153F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F64u;
    // 0x153f68: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D18u, 0x153F64u, 0x153F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F6Cu;
label_153f6c:
    // 0x153f6c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x153f6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_153f70:
    // 0x153f70: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x153f70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_153f74:
    // 0x153f74: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x153f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_153f78:
    // 0x153f78: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x153f78u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_153f7c:
    // 0x153f7c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x153f7cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_153f80:
    // 0x153f80: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x153f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_153f84:
    // 0x153f84: 0x3e00008  jr          $ra
label_153f88:
    if (ctx->pc == 0x153F88u) {
        ctx->pc = 0x153F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F84u;
        // 0x153f88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153F8Cu;
        goto label_fallthrough_0x153f84;
    }
    ctx->pc = 0x153F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F84u;
        // 0x153f88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x153f84:
    ctx->pc = 0x153F8Cu;
}
