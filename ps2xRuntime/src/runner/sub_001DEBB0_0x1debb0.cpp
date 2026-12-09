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

// Function: sub_001DEBB0
// Address: 0x1debb0 - 0x1dee70
void sub_001DEBB0_0x1debb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEBB0_0x1debb0");
#endif

    switch (ctx->pc) {
        case 0x1dec48u: goto label_1dec48;
        case 0x1dec80u: goto label_1dec80;
        case 0x1ded9cu: goto label_1ded9c;
        case 0x1dedd8u: goto label_1dedd8;
        case 0x1dede4u: goto label_1dede4;
        case 0x1dee10u: goto label_1dee10;
        case 0x1dee18u: goto label_1dee18;
        case 0x1dee20u: goto label_1dee20;
        default: break;
    }

    ctx->pc = 0x1debb0u;

    // 0x1debb0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1debb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1debb4: 0xffb70170  sd          $s7, 0x170($sp)
    ctx->pc = 0x1debb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 23));
    // 0x1debb8: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x1debb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
    // 0x1debbc: 0xffb50150  sd          $s5, 0x150($sp)
    ctx->pc = 0x1debbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 21));
    // 0x1debc0: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x1debc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x1debc4: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x1debc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x1debc8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1debc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1debcc: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x1debccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x1debd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1debd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1debd4: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x1debd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x1debd8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1debd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1debdc: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x1debdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x1debe0: 0x8e540868  lw          $s4, 0x868($s2)
    ctx->pc = 0x1debe0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x1debe4: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x1debe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x1debe8: 0x26950010  addiu       $s5, $s4, 0x10
    ctx->pc = 0x1debe8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1debec: 0x26960018  addiu       $s6, $s4, 0x18
    ctx->pc = 0x1debecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x1debf0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DEBF0u;
    {
        const bool branch_taken_0x1debf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBF0u;
        // 0x1debf4: 0x26970020  addiu       $s7, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debf0) {
            ctx->pc = 0x1DEC80u;
            goto label_1dec80;
        }
    }
    ctx->pc = 0x1DEBF8u;
    // 0x1debf8: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x1debf8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1debfc: 0x4630022  bgezl       $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DEBFCu;
    {
        const bool branch_taken_0x1debfc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1debfc) {
            ctx->pc = 0x1DEC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEBFCu;
            // 0x1dec00: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEC88u;
            goto label_1dec88;
        }
    }
    ctx->pc = 0x1DEC04u;
    // 0x1dec04: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x1dec04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x1dec08: 0x442001f  bltzl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1DEC08u;
    {
        const bool branch_taken_0x1dec08 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1dec08) {
            ctx->pc = 0x1DEC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC08u;
            // 0x1dec0c: 0xfea30000  sd          $v1, 0x0($s5) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEC88u;
            goto label_1dec88;
        }
    }
    ctx->pc = 0x1DEC10u;
    // 0x1dec10: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x1dec10u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x1dec14: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x1dec14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1dec18: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1dec18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1dec1c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1dec1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1dec20: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x1dec20u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1dec24: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x1dec24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1dec28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x1dec28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1dec2c: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x1dec2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x1dec30: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1dec30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1dec34: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1dec34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1dec38: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1dec38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1dec3c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1dec3cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1dec40: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1DEC40u;
    SET_GPR_U32(ctx, 31, 0x1DEC48u);
    ctx->pc = 0x1DEC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC40u;
    // 0x1dec44: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1DEC40u, 0x1DEC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC48u;
label_1dec48:
    // 0x1dec48: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x1dec48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x1dec4c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1dec4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1dec50: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x1dec50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x1dec54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1dec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1dec58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dec58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dec5c: 0xfe830010  sd          $v1, 0x10($s4)
    ctx->pc = 0x1dec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 16), GPR_U64(ctx, 3));
    // 0x1dec60: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x1dec60u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1dec64: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1dec64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1dec68: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DEC68u;
    {
        const bool branch_taken_0x1dec68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC68u;
        // 0x1dec6c: 0x8e540868  lw          $s4, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec68) {
            ctx->pc = 0x1DEC88u;
            goto label_1dec88;
        }
    }
    ctx->pc = 0x1DEC70u;
    // 0x1dec70: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1dec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1dec74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dec74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dec78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEC78u;
    {
        const bool branch_taken_0x1dec78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC78u;
        // 0x1dec7c: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec78) {
            ctx->pc = 0x1DEC88u;
            goto label_1dec88;
        }
    }
    ctx->pc = 0x1DEC80u;
label_1dec80:
    // 0x1dec80: 0xde630018  ld          $v1, 0x18($s3)
    ctx->pc = 0x1dec80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1dec84: 0xfea30000  sd          $v1, 0x0($s5)
    ctx->pc = 0x1dec84u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
label_1dec88:
    // 0x1dec88: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x1dec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x1dec8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dec90: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DEC90u;
    {
        const bool branch_taken_0x1dec90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dec90) {
            ctx->pc = 0x1DEC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC90u;
            // 0x1dec94: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DECB8u;
            goto label_1decb8;
        }
    }
    ctx->pc = 0x1DEC98u;
    // 0x1dec98: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x1dec98u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1dec9c: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEC9Cu;
    {
        const bool branch_taken_0x1dec9c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1dec9c) {
            ctx->pc = 0x1DECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEC9Cu;
            // 0x1deca0: 0x8e660040  lw          $a2, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DECB8u;
            goto label_1decb8;
        }
    }
    ctx->pc = 0x1DECA4u;
    // 0x1deca4: 0xfea20000  sd          $v0, 0x0($s5)
    ctx->pc = 0x1deca4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 2));
    // 0x1deca8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1deca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1decac: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x1decacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x1decb0: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x1decb0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x1decb4: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x1decb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_1decb8:
    // 0x1decb8: 0x3c080034  lui         $t0, 0x34
    ctx->pc = 0x1decb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)52 << 16));
    // 0x1decbc: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x1decbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1decc0: 0x250810b8  addiu       $t0, $t0, 0x10B8
    ctx->pc = 0x1decc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4280));
    // 0x1decc4: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x1decc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1decc8: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x1decc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x1deccc: 0x8e67002c  lw          $a3, 0x2C($s3)
    ctx->pc = 0x1decccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1decd0: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x1decd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x1decd4: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x1decd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1decd8: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x1decd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1decdc: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x1decdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1dece0: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x1dece0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x1dece4: 0xde650020  ld          $a1, 0x20($s3)
    ctx->pc = 0x1dece4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1dece8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1dece8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1decec: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x1dececu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x1decf0: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x1decf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x1decf4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1decf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1decf8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1decf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1decfc: 0xfec50000  sd          $a1, 0x0($s6)
    ctx->pc = 0x1decfcu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 5));
    // 0x1ded00: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1ded00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1ded04: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x1ded04u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x1ded08: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x1ded08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x1ded0c: 0xde820020  ld          $v0, 0x20($s4)
    ctx->pc = 0x1ded0cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1ded10: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1ded10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ded14: 0x216f8  dsll        $v0, $v0, 27
    ctx->pc = 0x1ded14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 27);
    // 0x1ded18: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1ded18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1ded1c: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x1ded1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x1ded20: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1ded20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1ded24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ded24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ded28: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x1ded28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x1ded2c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ded2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ded30: 0x9c440000  lwu         $a0, 0x0($v0)
    ctx->pc = 0x1ded30u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ded34: 0xae4300e0  sw          $v1, 0xE0($s2)
    ctx->pc = 0x1ded34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 3));
    // 0x1ded38: 0xfe4400a0  sd          $a0, 0xA0($s2)
    ctx->pc = 0x1ded38u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 4));
    // 0x1ded3c: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x1ded3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1ded40: 0xae4200e4  sw          $v0, 0xE4($s2)
    ctx->pc = 0x1ded40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 2));
    // 0x1ded44: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x1ded44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1ded48: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x1ded48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x1ded4c: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x1ded4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1ded50: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x1ded50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x1ded54: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x1ded54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ded58: 0xae4300d0  sw          $v1, 0xD0($s2)
    ctx->pc = 0x1ded58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 3));
    // 0x1ded5c: 0x8e620050  lw          $v0, 0x50($s3)
    ctx->pc = 0x1ded5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1ded60: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x1ded60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x1ded64: 0x8e630054  lw          $v1, 0x54($s3)
    ctx->pc = 0x1ded64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x1ded68: 0xae4300d8  sw          $v1, 0xD8($s2)
    ctx->pc = 0x1ded68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
    // 0x1ded6c: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x1ded6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ded70: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DED70u;
    {
        const bool branch_taken_0x1ded70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED70u;
        // 0x1ded74: 0xae4200dc  sw          $v0, 0xDC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded70) {
            ctx->pc = 0x1DED9Cu;
            goto label_1ded9c;
        }
    }
    ctx->pc = 0x1DED78u;
    // 0x1ded78: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x1ded78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x1ded7c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x1ded7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ded80: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ded80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ded84: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DED84u;
    {
        const bool branch_taken_0x1ded84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED84u;
        // 0x1ded88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded84) {
            ctx->pc = 0x1DEDB4u;
            goto label_1dedb4;
        }
    }
    ctx->pc = 0x1DED8Cu;
    // 0x1ded8c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1ded8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1ded90: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1ded90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ded94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DED94u;
    {
        const bool branch_taken_0x1ded94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED94u;
        // 0x1ded98: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded94) {
            ctx->pc = 0x1DEDB4u;
            goto label_1dedb4;
        }
    }
    ctx->pc = 0x1DED9Cu;
label_1ded9c:
    // 0x1ded9c: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1ded9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1deda0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1deda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1deda4: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x1deda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x1deda8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1deda8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dedac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1dedacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dedb0: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x1dedb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1dedb4:
    // 0x1dedb4: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1DEDB4u;
    {
        const bool branch_taken_0x1dedb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dedb4) {
            ctx->pc = 0x1DEDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEDB4u;
            // 0x1dedb8: 0x8e630028  lw          $v1, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEDF0u;
            goto label_1dedf0;
        }
    }
    ctx->pc = 0x1DEDBCu;
    // 0x1dedbc: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x1dedbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x1dedc0: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1dedc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1dedc4: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x1dedc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1dedc8: 0x24c62e48  addiu       $a2, $a2, 0x2E48
    ctx->pc = 0x1dedc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11848));
    // 0x1dedcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1dedccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dedd0: 0xc083386  jal         func_20CE18
    ctx->pc = 0x1DEDD0u;
    SET_GPR_U32(ctx, 31, 0x1DEDD8u);
    ctx->pc = 0x1DEDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDD0u;
    // 0x1dedd4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CE18u, 0x1DEDD0u, 0x1DEDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDD8u;
label_1dedd8:
    // 0x1dedd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dedd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deddc: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DEDDCu;
    SET_GPR_U32(ctx, 31, 0x1DEDE4u);
    ctx->pc = 0x1DEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEDDCu;
    // 0x1dede0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DEDDCu, 0x1DEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDE4u;
label_1dede4:
    // 0x1dede4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DEDE4u;
    {
        const bool branch_taken_0x1dede4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDE4u;
        // 0x1dede8: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dede4) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEDECu;
    // 0x1dedec: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x1dedecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_1dedf0:
    // 0x1dedf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dedf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dedf4: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DEDF4u;
    {
        const bool branch_taken_0x1dedf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDF4u;
        // 0x1dedf8: 0xdfbf0180  ld          $ra, 0x180($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedf4) {
            ctx->pc = 0x1DEE48u;
            goto label_1dee48;
        }
    }
    ctx->pc = 0x1DEDFCu;
    // 0x1dedfc: 0x8e4200c4  lw          $v0, 0xC4($s2)
    ctx->pc = 0x1dedfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x1dee00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEE00u;
    {
        const bool branch_taken_0x1dee00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE00u;
        // 0x1dee04: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee00) {
            ctx->pc = 0x1DEE18u;
            goto label_1dee18;
        }
    }
    ctx->pc = 0x1DEE08u;
    // 0x1dee08: 0xc077d68  jal         func_1DF5A0
    ctx->pc = 0x1DEE08u;
    SET_GPR_U32(ctx, 31, 0x1DEE10u);
    ctx->pc = 0x1DEE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE08u;
    // 0x1dee0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5A0u, 0x1DEE08u, 0x1DEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE10u;
label_1dee10:
    // 0x1dee10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEE10u;
    {
        const bool branch_taken_0x1dee10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE10u;
        // 0x1dee14: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee10) {
            ctx->pc = 0x1DEE24u;
            goto label_1dee24;
        }
    }
    ctx->pc = 0x1DEE18u;
label_1dee18:
    // 0x1dee18: 0xc077a48  jal         func_1DE920
    ctx->pc = 0x1DEE18u;
    SET_GPR_U32(ctx, 31, 0x1DEE20u);
    ctx->pc = 0x1DEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE18u;
    // 0x1dee1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE920u, 0x1DEE18u, 0x1DEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE20u;
label_1dee20:
    // 0x1dee20: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1dee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1dee24:
    // 0x1dee24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dee28: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEE28u;
    {
        const bool branch_taken_0x1dee28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE28u;
        // 0x1dee2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee28) {
            ctx->pc = 0x1DEE40u;
            goto label_1dee40;
        }
    }
    ctx->pc = 0x1DEE30u;
    // 0x1dee30: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x1dee30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x1dee34: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x1dee34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x1dee38: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x1dee38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x1dee3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dee40:
    // 0x1dee40: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x1dee40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x1dee44: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x1dee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_1dee48:
    // 0x1dee48: 0xdfb70170  ld          $s7, 0x170($sp)
    ctx->pc = 0x1dee48u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1dee4c: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x1dee4cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1dee50: 0xdfb50150  ld          $s5, 0x150($sp)
    ctx->pc = 0x1dee50u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1dee54: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x1dee54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1dee58: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x1dee58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1dee5c: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x1dee5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1dee60: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x1dee60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1dee64: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1dee64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1dee68: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE68u;
        // 0x1dee6c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEE70u;
}
