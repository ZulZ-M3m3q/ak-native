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

// Function: sub_00269F38
// Address: 0x269f38 - 0x26a1d0
void sub_00269F38_0x269f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269F38_0x269f38");
#endif

    switch (ctx->pc) {
        case 0x269f78u: goto label_269f78;
        case 0x269fa4u: goto label_269fa4;
        case 0x269fb8u: goto label_269fb8;
        case 0x269fc8u: goto label_269fc8;
        case 0x269fe8u: goto label_269fe8;
        case 0x26a00cu: goto label_26a00c;
        case 0x26a018u: goto label_26a018;
        case 0x26a024u: goto label_26a024;
        case 0x26a02cu: goto label_26a02c;
        case 0x26a038u: goto label_26a038;
        case 0x26a064u: goto label_26a064;
        case 0x26a088u: goto label_26a088;
        case 0x26a0b8u: goto label_26a0b8;
        case 0x26a0ccu: goto label_26a0cc;
        case 0x26a0dcu: goto label_26a0dc;
        case 0x26a0f8u: goto label_26a0f8;
        case 0x26a104u: goto label_26a104;
        case 0x26a118u: goto label_26a118;
        case 0x26a120u: goto label_26a120;
        case 0x26a144u: goto label_26a144;
        case 0x26a14cu: goto label_26a14c;
        case 0x26a194u: goto label_26a194;
        case 0x26a1a0u: goto label_26a1a0;
        case 0x26a1b8u: goto label_26a1b8;
        case 0x26a1c8u: goto label_26a1c8;
        default: break;
    }

    ctx->pc = 0x269f38u;

    // 0x269f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x269f3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269f40: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x269f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x269f44: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x269f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x269f48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269f50: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x269f50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x269f54: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x269f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x269f58: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x269f58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269f60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x269f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x269f68: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x269f68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x269f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f70: 0xc09a324  jal         func_268C90
    ctx->pc = 0x269F70u;
    SET_GPR_U32(ctx, 31, 0x269F78u);
    ctx->pc = 0x269F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F70u;
    // 0x269f74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x269F70u, 0x269F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269F78u;
label_269f78:
    // 0x269f78: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x269f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269f7c: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x269f7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x269f80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x269f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269f84: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x269f84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x269f88: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x269f8c: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x269f8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x269f90: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x269f94: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x269f94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x269f98: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x269f98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x269f9c: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x269F9Cu;
    SET_GPR_U32(ctx, 31, 0x269FA4u);
    ctx->pc = 0x269FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269F9Cu;
    // 0x269fa0: 0xae2e0008  sw          $t6, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x269F9Cu, 0x269FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FA4u;
label_269fa4:
    // 0x269fa4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x269fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269fa8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x269fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fac: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269fb0: 0xc098d50  jal         func_263540
    ctx->pc = 0x269FB0u;
    SET_GPR_U32(ctx, 31, 0x269FB8u);
    ctx->pc = 0x269FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FB0u;
    // 0x269fb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269FB0u, 0x269FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FB8u;
label_269fb8:
    // 0x269fb8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x269fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fbc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x269fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fc0: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x269FC0u;
    SET_GPR_U32(ctx, 31, 0x269FC8u);
    ctx->pc = 0x269FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FC0u;
    // 0x269fc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x269FC0u, 0x269FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FC8u;
label_269fc8:
    // 0x269fc8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x269FC8u;
    {
        const bool branch_taken_0x269fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269fc8) {
            ctx->pc = 0x269FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269FC8u;
            // 0x269fcc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269FECu;
            goto label_269fec;
        }
    }
    ctx->pc = 0x269FD0u;
    // 0x269fd0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x269fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269fd4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269fd8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x269fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x269fdc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x269fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269fe0: 0xc098b96  jal         func_262E58
    ctx->pc = 0x269FE0u;
    SET_GPR_U32(ctx, 31, 0x269FE8u);
    ctx->pc = 0x269FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FE0u;
    // 0x269fe4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x269FE0u, 0x269FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FE8u;
label_269fe8:
    // 0x269fe8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269fe8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_269fec:
    // 0x269fec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269fecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269ff0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269ff0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269ff4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x269ff4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269ff8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x269ff8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269ffc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x269ffcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26a000: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26a000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a004: 0x3e00008  jr          $ra
    ctx->pc = 0x26A004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A004u;
        // 0x26a008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A00Cu;
label_26a00c:
    // 0x26a00c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a010: 0xc098682  jal         func_261A08
    ctx->pc = 0x26A010u;
    SET_GPR_U32(ctx, 31, 0x26A018u);
    ctx->pc = 0x26A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A010u;
    // 0x26a014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26A010u, 0x26A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A018u;
label_26a018:
    // 0x26a018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a01c: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A01Cu;
    SET_GPR_U32(ctx, 31, 0x26A024u);
    ctx->pc = 0x26A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A01Cu;
    // 0x26a020: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A01Cu, 0x26A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A024u;
label_26a024:
    // 0x26a024: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26A024u;
    {
        const bool branch_taken_0x26a024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a024) {
            ctx->pc = 0x26A030u;
            goto label_26a030;
        }
    }
    ctx->pc = 0x26A02Cu;
label_26a02c:
    // 0x26a02c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a030:
    // 0x26a030: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A030u;
    SET_GPR_U32(ctx, 31, 0x26A038u);
    ctx->pc = 0x26A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A030u;
    // 0x26a034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A030u, 0x26A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A038u;
label_26a038:
    // 0x26a038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26a03c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a040: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a044: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26a044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26a048: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a04c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a050: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x26a050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x26a054: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26a058: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26a058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a05c: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26A05Cu;
    SET_GPR_U32(ctx, 31, 0x26A064u);
    ctx->pc = 0x26A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A05Cu;
    // 0x26a060: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26A05Cu, 0x26A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A064u;
label_26a064:
    // 0x26a064: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a068: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a06c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a070: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a074: 0xae0f0098  sw          $t7, 0x98($s0)
    ctx->pc = 0x26a074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 15));
    // 0x26a078: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26a078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a07c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a080: 0xc09a324  jal         func_268C90
    ctx->pc = 0x26A080u;
    SET_GPR_U32(ctx, 31, 0x26A088u);
    ctx->pc = 0x26A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A080u;
    // 0x26a084: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268C90u, 0x26A080u, 0x26A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A088u;
label_26a088:
    // 0x26a088: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26a088u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26a08c: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x26a08cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x26a090: 0x25cea3cc  addiu       $t6, $t6, -0x5C34
    ctx->pc = 0x26a090u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943692));
    // 0x26a094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a098: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26a098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26a09c: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x26a09cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x26a0a0: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x26a0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26a0a4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A3C0u));
    // 0x26a0a8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26a0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26a0ac: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26a0acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26a0b0: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x26A0B0u;
    SET_GPR_U32(ctx, 31, 0x26A0B8u);
    ctx->pc = 0x26A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0B0u;
    // 0x26a0b4: 0xae0c0008  sw          $t4, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x26A0B0u, 0x26A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0B8u;
label_26a0b8:
    // 0x26a0b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a0bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26a0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0c0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a0c4: 0xc098d50  jal         func_263540
    ctx->pc = 0x26A0C4u;
    SET_GPR_U32(ctx, 31, 0x26A0CCu);
    ctx->pc = 0x26A0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0C4u;
    // 0x26a0c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26A0C4u, 0x26A0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0CCu;
label_26a0cc:
    // 0x26a0cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26a0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0d4: 0xc09a7ba  jal         func_269EE8
    ctx->pc = 0x26A0D4u;
    SET_GPR_U32(ctx, 31, 0x26A0DCu);
    ctx->pc = 0x26A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0D4u;
    // 0x26a0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269EE8u, 0x26A0D4u, 0x26A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0DCu;
label_26a0dc:
    // 0x26a0dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a0dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a0e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a0e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a0e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a0e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a0e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26a0e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a0ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26a0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x26A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0F0u;
        // 0x26a0f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A0F8u;
label_26a0f8:
    // 0x26a0f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a0f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a0fc: 0xc098682  jal         func_261A08
    ctx->pc = 0x26A0FCu;
    SET_GPR_U32(ctx, 31, 0x26A104u);
    ctx->pc = 0x26A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0FCu;
    // 0x26a100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26A0FCu, 0x26A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A104u;
label_26a104:
    // 0x26a104: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a10c: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a110: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A110u;
    SET_GPR_U32(ctx, 31, 0x26A118u);
    ctx->pc = 0x26A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A110u;
    // 0x26a114: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A110u, 0x26A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A118u;
label_26a118:
    // 0x26a118: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26A118u;
    {
        const bool branch_taken_0x26a118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A118u;
        // 0x26a11c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a118) {
            ctx->pc = 0x26A128u;
            goto label_26a128;
        }
    }
    ctx->pc = 0x26A120u;
label_26a120:
    // 0x26a120: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a124: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a128:
    // 0x26a128: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a12c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a12cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a130: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26a130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26a134: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a138: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26a138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26a13c: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A13Cu;
    SET_GPR_U32(ctx, 31, 0x26A144u);
    ctx->pc = 0x26A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A13Cu;
    // 0x26a140: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A13Cu, 0x26A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A144u;
label_26a144:
    // 0x26a144: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A144u;
    SET_GPR_U32(ctx, 31, 0x26A14Cu);
    ctx->pc = 0x26A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A144u;
    // 0x26a148: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A144u, 0x26A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A14Cu;
label_26a14c:
    // 0x26a14c: 0x0  nop
    ctx->pc = 0x26a14cu;
    // NOP
    // 0x26a150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a154: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a158: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a15c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a164: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26a164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26a168: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26a168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a16c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x26a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x26a170: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x26a170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26a174: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26a174u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26a178: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26a17c: 0x8cad0020  lw          $t5, 0x20($a1)
    ctx->pc = 0x26a17cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x26a180: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26a180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26a184: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26a184u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26a188: 0x8cae0024  lw          $t6, 0x24($a1)
    ctx->pc = 0x26a188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x26a18c: 0xc098682  jal         func_261A08
    ctx->pc = 0x26A18Cu;
    SET_GPR_U32(ctx, 31, 0x26A194u);
    ctx->pc = 0x26A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A18Cu;
    // 0x26a190: 0xae2e0008  sw          $t6, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26A18Cu, 0x26A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A194u;
label_26a194:
    // 0x26a194: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x26a194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x26a198: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A198u;
    SET_GPR_U32(ctx, 31, 0x26A1A0u);
    ctx->pc = 0x26A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A198u;
    // 0x26a19c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A198u, 0x26A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1A0u;
label_26a1a0:
    // 0x26a1a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a1a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a1a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a1a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a1a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a1a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a1ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x26A1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1B0u;
        // 0x26a1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A1B8u;
label_26a1b8:
    // 0x26a1b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1bc: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x26a1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x26a1c0: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A1C0u;
    SET_GPR_U32(ctx, 31, 0x26A1C8u);
    ctx->pc = 0x26A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1C0u;
    // 0x26a1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A1C0u, 0x26A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1C8u;
label_26a1c8:
    // 0x26a1c8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A1C8u;
    SET_GPR_U32(ctx, 31, 0x26A1D0u);
    ctx->pc = 0x26A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1C8u;
    // 0x26a1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A1C8u, 0x26A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1D0u;
}
