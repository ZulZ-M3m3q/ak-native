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

// Function: sub_001DEE70
// Address: 0x1dee70 - 0x1df290
void sub_001DEE70_0x1dee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEE70_0x1dee70");
#endif

    switch (ctx->pc) {
        case 0x1deeccu: goto label_1deecc;
        case 0x1def44u: goto label_1def44;
        case 0x1def80u: goto label_1def80;
        case 0x1def8cu: goto label_1def8c;
        case 0x1df08cu: goto label_1df08c;
        case 0x1df194u: goto label_1df194;
        case 0x1df1d0u: goto label_1df1d0;
        case 0x1df1dcu: goto label_1df1dc;
        case 0x1df220u: goto label_1df220;
        case 0x1df228u: goto label_1df228;
        case 0x1df230u: goto label_1df230;
        default: break;
    }

    ctx->pc = 0x1dee70u;

    // 0x1dee70: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1dee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1dee74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dee78: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x1dee78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x1dee7c: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x1dee7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
    // 0x1dee80: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1dee80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee84: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x1dee84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
    // 0x1dee88: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1dee88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee8c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x1dee8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x1dee90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1dee90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee94: 0xffb70180  sd          $s7, 0x180($sp)
    ctx->pc = 0x1dee94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 23));
    // 0x1dee98: 0xffb60170  sd          $s6, 0x170($sp)
    ctx->pc = 0x1dee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 22));
    // 0x1dee9c: 0xffb50160  sd          $s5, 0x160($sp)
    ctx->pc = 0x1dee9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 21));
    // 0x1deea0: 0xffb30140  sd          $s3, 0x140($sp)
    ctx->pc = 0x1deea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 19));
    // 0x1deea4: 0xffb10120  sd          $s1, 0x120($sp)
    ctx->pc = 0x1deea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 17));
    // 0x1deea8: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x1deea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x1deeac: 0x8e430184  lw          $v1, 0x184($s2)
    ctx->pc = 0x1deeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 388)));
    // 0x1deeb0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEEB0u;
    {
        const bool branch_taken_0x1deeb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEB0u;
        // 0x1deeb4: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deeb0) {
            ctx->pc = 0x1DEECCu;
            goto label_1deecc;
        }
    }
    ctx->pc = 0x1DEEB8u;
    // 0x1deeb8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1deeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1deebc: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1deebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deec0: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x1deec0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEEC4u;
    {
        const bool branch_taken_0x1deec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEC4u;
        // 0x1deec8: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deec4) {
            ctx->pc = 0x1DEED4u;
            goto label_1deed4;
        }
    }
    ctx->pc = 0x1DEECCu;
label_1deecc:
    // 0x1deecc: 0x3c0a82d  daddu       $s5, $fp, $zero
    ctx->pc = 0x1deeccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deed0: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1deed0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1deed4:
    // 0x1deed4: 0x8e530868  lw          $s3, 0x868($s2)
    ctx->pc = 0x1deed4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
    // 0x1deed8: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x1deed8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x1deedc: 0x26630018  addiu       $v1, $s3, 0x18
    ctx->pc = 0x1deedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x1deee0: 0x26620020  addiu       $v0, $s3, 0x20
    ctx->pc = 0x1deee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1deee4: 0x26770010  addiu       $s7, $s3, 0x10
    ctx->pc = 0x1deee4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1deee8: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x1deee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x1deeec: 0x11200024  beqz        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DEEECu;
    {
        const bool branch_taken_0x1deeec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEECu;
        // 0x1deef0: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deeec) {
            ctx->pc = 0x1DEF80u;
            goto label_1def80;
        }
    }
    ctx->pc = 0x1DEEF4u;
    // 0x1deef4: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x1deef4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1deef8: 0x4630025  bgezl       $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DEEF8u;
    {
        const bool branch_taken_0x1deef8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1deef8) {
            ctx->pc = 0x1DEEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEEF8u;
            // 0x1deefc: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEF90u;
            goto label_1def90;
        }
    }
    ctx->pc = 0x1DEF00u;
    // 0x1def00: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x1def00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x1def04: 0x4420022  bltzl       $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DEF04u;
    {
        const bool branch_taken_0x1def04 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1def04) {
            ctx->pc = 0x1DEF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEF04u;
            // 0x1def08: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEF90u;
            goto label_1def90;
        }
    }
    ctx->pc = 0x1DEF0Cu;
    // 0x1def0c: 0xde4500a0  ld          $a1, 0xA0($s2)
    ctx->pc = 0x1def0cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x1def10: 0x8e50009c  lw          $s0, 0x9C($s2)
    ctx->pc = 0x1def10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1def14: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1def14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1def18: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1def18u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1def1c: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x1def1cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1def20: 0x30b10001  andi        $s1, $a1, 0x1
    ctx->pc = 0x1def20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1def24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x1def24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1def28: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x1def28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x1def2c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1def2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1def30: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1def30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1def34: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1def34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1def38: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1def38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1def3c: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1DEF3Cu;
    SET_GPR_U32(ctx, 31, 0x1DEF44u);
    ctx->pc = 0x1DEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF3Cu;
    // 0x1def40: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1DEF3Cu, 0x1DEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF44u;
label_1def44:
    // 0x1def44: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x1def44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x1def48: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1def48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1def4c: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x1def4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x1def50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1def50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1def54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1def54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1def58: 0xfe630010  sd          $v1, 0x10($s3)
    ctx->pc = 0x1def58u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 3));
    // 0x1def5c: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x1def5cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1def60: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1def60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1def64: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DEF64u;
    {
        const bool branch_taken_0x1def64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF64u;
        // 0x1def68: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def64) {
            ctx->pc = 0x1DEF8Cu;
            goto label_1def8c;
        }
    }
    ctx->pc = 0x1DEF6Cu;
    // 0x1def6c: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1def6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1def70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1def70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1def74: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x1def74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x1def78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEF78u;
    {
        const bool branch_taken_0x1def78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF78u;
        // 0x1def7c: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def78) {
            ctx->pc = 0x1DEF90u;
            goto label_1def90;
        }
    }
    ctx->pc = 0x1DEF80u;
label_1def80:
    // 0x1def80: 0xdea30018  ld          $v1, 0x18($s5)
    ctx->pc = 0x1def80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1def84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEF84u;
    {
        const bool branch_taken_0x1def84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF84u;
        // 0x1def88: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def84) {
            ctx->pc = 0x1DEF90u;
            goto label_1def90;
        }
    }
    ctx->pc = 0x1DEF8Cu;
label_1def8c:
    // 0x1def8c: 0x8e49008c  lw          $t1, 0x8C($s2)
    ctx->pc = 0x1def8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
label_1def90:
    // 0x1def90: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x1def90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x1def94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1def94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1def98: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DEF98u;
    {
        const bool branch_taken_0x1def98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1def98) {
            ctx->pc = 0x1DEF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEF98u;
            // 0x1def9c: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEFC0u;
            goto label_1defc0;
        }
    }
    ctx->pc = 0x1DEFA0u;
    // 0x1defa0: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x1defa0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1defa4: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEFA4u;
    {
        const bool branch_taken_0x1defa4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1defa4) {
            ctx->pc = 0x1DEFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEFA4u;
            // 0x1defa8: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEFC0u;
            goto label_1defc0;
        }
    }
    ctx->pc = 0x1DEFACu;
    // 0x1defac: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x1defacu;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x1defb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1defb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1defb4: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x1defb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x1defb8: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x1defb8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x1defbc: 0x8ea60040  lw          $a2, 0x40($s5)
    ctx->pc = 0x1defbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_1defc0:
    // 0x1defc0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1defc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1defc4: 0x8ea5003c  lw          $a1, 0x3C($s5)
    ctx->pc = 0x1defc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x1defc8: 0x266a0028  addiu       $t2, $s3, 0x28
    ctx->pc = 0x1defc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x1defcc: 0x8ea40038  lw          $a0, 0x38($s5)
    ctx->pc = 0x1defccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1defd0: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x1defd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x1defd4: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x1defd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1defd8: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x1defd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x1defdc: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x1defdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x1defe0: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x1defe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1defe4: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x1defe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x1defe8: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x1defe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1defec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1defecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1deff0: 0xdea50020  ld          $a1, 0x20($s5)
    ctx->pc = 0x1deff0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1deff4: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1deff8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x1deff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x1deffc: 0x8ea7002c  lw          $a3, 0x2C($s5)
    ctx->pc = 0x1deffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x1df000: 0x266b0030  addiu       $t3, $s3, 0x30
    ctx->pc = 0x1df000u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x1df004: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x1df004u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x1df008: 0x266c0038  addiu       $t4, $s3, 0x38
    ctx->pc = 0x1df008u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x1df00c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1df00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1df010: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1df010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1df014: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1df014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1df018: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1df018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1df01c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1df01cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1df020: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1df020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1df024: 0xfe4800a0  sd          $t0, 0xA0($s2)
    ctx->pc = 0x1df024u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 8));
    // 0x1df028: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DF028u;
    {
        const bool branch_taken_0x1df028 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF028u;
        // 0x1df02c: 0xae430098  sw          $v1, 0x98($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df028) {
            ctx->pc = 0x1DF08Cu;
            goto label_1df08c;
        }
    }
    ctx->pc = 0x1DF030u;
    // 0x1df030: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x1df030u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1df034: 0x4430017  bgezl       $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DF034u;
    {
        const bool branch_taken_0x1df034 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1df034) {
            ctx->pc = 0x1DF038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF034u;
            // 0x1df038: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF094u;
            goto label_1df094;
        }
    }
    ctx->pc = 0x1DF03Cu;
    // 0x1df03c: 0x4620015  bltzl       $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DF03Cu;
    {
        const bool branch_taken_0x1df03c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1df03c) {
            ctx->pc = 0x1DF040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF03Cu;
            // 0x1df040: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF094u;
            goto label_1df094;
        }
    }
    ctx->pc = 0x1DF044u;
    // 0x1df044: 0xde440090  ld          $a0, 0x90($s2)
    ctx->pc = 0x1df044u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1df048: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1df048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1df04c: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x1df04cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1df050: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1df050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1df054: 0x427f8  dsll        $a0, $a0, 31
    ctx->pc = 0x1df054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 31);
    // 0x1df058: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1df058u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1df05c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x1df05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x1df060: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1df060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1df064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1df064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1df068: 0xfe630028  sd          $v1, 0x28($s3)
    ctx->pc = 0x1df068u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 3));
    // 0x1df06c: 0xde420090  ld          $v0, 0x90($s2)
    ctx->pc = 0x1df06cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1df070: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1df070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1df074: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DF074u;
    {
        const bool branch_taken_0x1df074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF074u;
        // 0x1df078: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df074) {
            ctx->pc = 0x1DF094u;
            goto label_1df094;
        }
    }
    ctx->pc = 0x1DF07Cu;
    // 0x1df07c: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1df07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1df080: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1df080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1df084: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF084u;
    {
        const bool branch_taken_0x1df084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF084u;
        // 0x1df088: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df084) {
            ctx->pc = 0x1DF094u;
            goto label_1df094;
        }
    }
    ctx->pc = 0x1DF08Cu;
label_1df08c:
    // 0x1df08c: 0xdec20018  ld          $v0, 0x18($s6)
    ctx->pc = 0x1df08cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1df090: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x1df090u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
label_1df094:
    // 0x1df094: 0x8e430108  lw          $v1, 0x108($s2)
    ctx->pc = 0x1df094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 264)));
    // 0x1df098: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df09c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF09Cu;
    {
        const bool branch_taken_0x1df09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df09c) {
            ctx->pc = 0x1DF0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF09Cu;
            // 0x1df0a0: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF0C4u;
            goto label_1df0c4;
        }
    }
    ctx->pc = 0x1DF0A4u;
    // 0x1df0a4: 0xde420100  ld          $v0, 0x100($s2)
    ctx->pc = 0x1df0a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1df0a8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF0A8u;
    {
        const bool branch_taken_0x1df0a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df0a8) {
            ctx->pc = 0x1DF0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF0A8u;
            // 0x1df0ac: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF0C4u;
            goto label_1df0c4;
        }
    }
    ctx->pc = 0x1DF0B0u;
    // 0x1df0b0: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x1df0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
    // 0x1df0b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1df0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1df0b8: 0xae400108  sw          $zero, 0x108($s2)
    ctx->pc = 0x1df0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 0));
    // 0x1df0bc: 0xfe420100  sd          $v0, 0x100($s2)
    ctx->pc = 0x1df0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 256), GPR_U64(ctx, 2));
    // 0x1df0c0: 0x8ec60040  lw          $a2, 0x40($s6)
    ctx->pc = 0x1df0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 64)));
label_1df0c4:
    // 0x1df0c4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1df0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df0c8: 0x8ec5003c  lw          $a1, 0x3C($s6)
    ctx->pc = 0x1df0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x1df0cc: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x1df0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x1df0d0: 0x63178  dsll        $a2, $a2, 5
    ctx->pc = 0x1df0d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 5);
    // 0x1df0d4: 0x8ec7002c  lw          $a3, 0x2C($s6)
    ctx->pc = 0x1df0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x1df0d8: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x1df0d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x1df0dc: 0x8ec40038  lw          $a0, 0x38($s6)
    ctx->pc = 0x1df0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x1df0e0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x1df0e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1df0e4: 0x8ec30030  lw          $v1, 0x30($s6)
    ctx->pc = 0x1df0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x1df0e8: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x1df0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x1df0ec: 0xdec50020  ld          $a1, 0x20($s6)
    ctx->pc = 0x1df0ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x1df0f0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1df0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1df0f4: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x1df0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
    // 0x1df0f8: 0x421f8  dsll        $a0, $a0, 7
    ctx->pc = 0x1df0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 7);
    // 0x1df0fc: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x1df0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1df100: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1df100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1df104: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1df104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1df108: 0xfd650000  sd          $a1, 0x0($t3)
    ctx->pc = 0x1df108u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 5));
    // 0x1df10c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1df10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1df110: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x1df110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x1df114: 0xfd820000  sd          $v0, 0x0($t4)
    ctx->pc = 0x1df114u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 2));
    // 0x1df118: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x1df118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x1df11c: 0xfe4900a0  sd          $t1, 0xA0($s2)
    ctx->pc = 0x1df11cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 9));
    // 0x1df120: 0xae430098  sw          $v1, 0x98($s2)
    ctx->pc = 0x1df120u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3));
    // 0x1df124: 0xde620020  ld          $v0, 0x20($s3)
    ctx->pc = 0x1df124u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1df128: 0x8ea4005c  lw          $a0, 0x5C($s5)
    ctx->pc = 0x1df128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 92)));
    // 0x1df12c: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x1df12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x1df130: 0xde630038  ld          $v1, 0x38($s3)
    ctx->pc = 0x1df130u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1df134: 0xae4400e0  sw          $a0, 0xE0($s2)
    ctx->pc = 0x1df134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 4));
    // 0x1df138: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x1df138u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
    // 0x1df13c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1df13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1df140: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x1df140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x1df144: 0xfe630038  sd          $v1, 0x38($s3)
    ctx->pc = 0x1df144u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 3));
    // 0x1df148: 0xae4400e4  sw          $a0, 0xE4($s2)
    ctx->pc = 0x1df148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 4));
    // 0x1df14c: 0x8ea20044  lw          $v0, 0x44($s5)
    ctx->pc = 0x1df14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x1df150: 0xae4200c8  sw          $v0, 0xC8($s2)
    ctx->pc = 0x1df150u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 2));
    // 0x1df154: 0x8ec30048  lw          $v1, 0x48($s6)
    ctx->pc = 0x1df154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
    // 0x1df158: 0xae4300cc  sw          $v1, 0xCC($s2)
    ctx->pc = 0x1df158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 3));
    // 0x1df15c: 0x8ea20050  lw          $v0, 0x50($s5)
    ctx->pc = 0x1df15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1df160: 0xae4200d4  sw          $v0, 0xD4($s2)
    ctx->pc = 0x1df160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    // 0x1df164: 0x8ec30054  lw          $v1, 0x54($s6)
    ctx->pc = 0x1df164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 84)));
    // 0x1df168: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DF168u;
    {
        const bool branch_taken_0x1df168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF168u;
        // 0x1df16c: 0xae4300d8  sw          $v1, 0xD8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df168) {
            ctx->pc = 0x1DF194u;
            goto label_1df194;
        }
    }
    ctx->pc = 0x1DF170u;
    // 0x1df170: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x1df170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x1df174: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x1df174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1df178: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1df178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1df17c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DF17Cu;
    {
        const bool branch_taken_0x1df17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF17Cu;
        // 0x1df180: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df17c) {
            ctx->pc = 0x1DF1ACu;
            goto label_1df1ac;
        }
    }
    ctx->pc = 0x1DF184u;
    // 0x1df184: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x1df184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1df188: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1df188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df18c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DF18Cu;
    {
        const bool branch_taken_0x1df18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF18Cu;
        // 0x1df190: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df18c) {
            ctx->pc = 0x1DF1ACu;
            goto label_1df1ac;
        }
    }
    ctx->pc = 0x1DF194u;
label_1df194:
    // 0x1df194: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x1df194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1df198: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x1df198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1df19c: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x1df19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
    // 0x1df1a0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1df1a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1df1a4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1df1a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1df1a8: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x1df1a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1df1ac:
    // 0x1df1ac: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1DF1ACu;
    {
        const bool branch_taken_0x1df1ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df1ac) {
            ctx->pc = 0x1DF1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF1ACu;
            // 0x1df1b0: 0x8e830028  lw          $v1, 0x28($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF1E8u;
            goto label_1df1e8;
        }
    }
    ctx->pc = 0x1DF1B4u;
    // 0x1df1b4: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x1df1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x1df1b8: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x1df1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1df1bc: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x1df1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1df1c0: 0x24c62e48  addiu       $a2, $a2, 0x2E48
    ctx->pc = 0x1df1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11848));
    // 0x1df1c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1df1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1c8: 0xc083386  jal         func_20CE18
    ctx->pc = 0x1DF1C8u;
    SET_GPR_U32(ctx, 31, 0x1DF1D0u);
    ctx->pc = 0x1DF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF1C8u;
    // 0x1df1cc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CE18u, 0x1DF1C8u, 0x1DF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1D0u;
label_1df1d0:
    // 0x1df1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1df1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df1d4: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DF1D4u;
    SET_GPR_U32(ctx, 31, 0x1DF1DCu);
    ctx->pc = 0x1DF1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF1D4u;
    // 0x1df1d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DF1D4u, 0x1DF1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF1DCu;
label_1df1dc:
    // 0x1df1dc: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DF1DCu;
    {
        const bool branch_taken_0x1df1dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF1DCu;
        // 0x1df1e0: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df1dc) {
            ctx->pc = 0x1DF264u;
            goto label_1df264;
        }
    }
    ctx->pc = 0x1DF1E4u;
    // 0x1df1e4: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x1df1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_1df1e8:
    // 0x1df1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df1ec: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DF1ECu;
    {
        const bool branch_taken_0x1df1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF1ECu;
        // 0x1df1f0: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df1ec) {
            ctx->pc = 0x1DF264u;
            goto label_1df264;
        }
    }
    ctx->pc = 0x1DF1F4u;
    // 0x1df1f4: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1df1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1df1f8: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DF1F8u;
    {
        const bool branch_taken_0x1df1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1df1f8) {
            ctx->pc = 0x1DF1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF1F8u;
            // 0x1df1fc: 0xdfbe0190  ld          $fp, 0x190($sp) (Delay Slot)
            SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF268u;
            goto label_1df268;
        }
    }
    ctx->pc = 0x1DF200u;
    // 0x1df200: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1df200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1df204: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1df204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1df208: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1df208u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1df20c: 0x8e4300c4  lw          $v1, 0xC4($s2)
    ctx->pc = 0x1df20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x1df210: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF210u;
    {
        const bool branch_taken_0x1df210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF210u;
        // 0x1df214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df210) {
            ctx->pc = 0x1DF228u;
            goto label_1df228;
        }
    }
    ctx->pc = 0x1DF218u;
    // 0x1df218: 0xc077d68  jal         func_1DF5A0
    ctx->pc = 0x1DF218u;
    SET_GPR_U32(ctx, 31, 0x1DF220u);
    ctx->pc = 0x1DF21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF218u;
    // 0x1df21c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5A0u, 0x1DF218u, 0x1DF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF220u;
label_1df220:
    // 0x1df220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF220u;
    {
        const bool branch_taken_0x1df220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF220u;
        // 0x1df224: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df220) {
            ctx->pc = 0x1DF234u;
            goto label_1df234;
        }
    }
    ctx->pc = 0x1DF228u;
label_1df228:
    // 0x1df228: 0xc077a48  jal         func_1DE920
    ctx->pc = 0x1DF228u;
    SET_GPR_U32(ctx, 31, 0x1DF230u);
    ctx->pc = 0x1DF22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF228u;
    // 0x1df22c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE920u, 0x1DF228u, 0x1DF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF230u;
label_1df230:
    // 0x1df230: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1df230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_1df234:
    // 0x1df234: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1df234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df238: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1df238u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1df23c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1df23cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1df240: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1df240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1df244: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF244u;
    {
        const bool branch_taken_0x1df244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1DF248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF244u;
        // 0x1df248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df244) {
            ctx->pc = 0x1DF25Cu;
            goto label_1df25c;
        }
    }
    ctx->pc = 0x1DF24Cu;
    // 0x1df24c: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x1df24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x1df250: 0xae440008  sw          $a0, 0x8($s2)
    ctx->pc = 0x1df250u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    // 0x1df254: 0xae4200c0  sw          $v0, 0xC0($s2)
    ctx->pc = 0x1df254u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
    // 0x1df258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df25c:
    // 0x1df25c: 0xae420834  sw          $v0, 0x834($s2)
    ctx->pc = 0x1df25cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2));
    // 0x1df260: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x1df260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_1df264:
    // 0x1df264: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x1df264u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
label_1df268:
    // 0x1df268: 0xdfb70180  ld          $s7, 0x180($sp)
    ctx->pc = 0x1df268u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1df26c: 0xdfb60170  ld          $s6, 0x170($sp)
    ctx->pc = 0x1df26cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1df270: 0xdfb50160  ld          $s5, 0x160($sp)
    ctx->pc = 0x1df270u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1df274: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x1df274u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1df278: 0xdfb30140  ld          $s3, 0x140($sp)
    ctx->pc = 0x1df278u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1df27c: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x1df27cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1df280: 0xdfb10120  ld          $s1, 0x120($sp)
    ctx->pc = 0x1df280u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1df284: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x1df284u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1df288: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF288u;
        // 0x1df28c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF290u;
}
