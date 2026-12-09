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

// Function: sub_0019AB50
// Address: 0x19ab50 - 0x19ad38
void sub_0019AB50_0x19ab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AB50_0x19ab50");
#endif

    switch (ctx->pc) {
        case 0x19ab68u: goto label_19ab68;
        case 0x19ab8cu: goto label_19ab8c;
        case 0x19ab98u: goto label_19ab98;
        case 0x19abbcu: goto label_19abbc;
        case 0x19abd0u: goto label_19abd0;
        case 0x19abd8u: goto label_19abd8;
        case 0x19abfcu: goto label_19abfc;
        case 0x19ac08u: goto label_19ac08;
        case 0x19ac38u: goto label_19ac38;
        case 0x19ac54u: goto label_19ac54;
        case 0x19ac88u: goto label_19ac88;
        case 0x19acb4u: goto label_19acb4;
        case 0x19acc8u: goto label_19acc8;
        case 0x19acfcu: goto label_19acfc;
        case 0x19ad20u: goto label_19ad20;
        default: break;
    }

    ctx->pc = 0x19ab50u;

    // 0x19ab50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ab54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19ab54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19ab58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19ab5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ab60: 0xc092d32  jal         func_24B4C8
    ctx->pc = 0x19AB60u;
    SET_GPR_U32(ctx, 31, 0x19AB68u);
    ctx->pc = 0x19AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB60u;
    // 0x19ab64: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4C8u, 0x19AB60u, 0x19AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB68u;
label_19ab68:
    // 0x19ab68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19ab68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19ab6c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19ab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19ab70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ab70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab74: 0x2484bf00  addiu       $a0, $a0, -0x4100
    ctx->pc = 0x19ab74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950656));
    // 0x19ab78: 0x24a5bf10  addiu       $a1, $a1, -0x40F0
    ctx->pc = 0x19ab78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950672));
    // 0x19ab7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19AB7Cu;
    {
        const bool branch_taken_0x19ab7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB7Cu;
        // 0x19ab80: 0x24060049  addiu       $a2, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab7c) {
            ctx->pc = 0x19ABA0u;
            goto label_19aba0;
        }
    }
    ctx->pc = 0x19AB84u;
    // 0x19ab84: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19AB84u;
    SET_GPR_U32(ctx, 31, 0x19AB8Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19AB84u, 0x19AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB8Cu;
label_19ab8c:
    // 0x19ab8c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19ab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19ab90: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19AB90u;
    SET_GPR_U32(ctx, 31, 0x19AB98u);
    ctx->pc = 0x19AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB90u;
    // 0x19ab94: 0x2484bf30  addiu       $a0, $a0, -0x40D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19AB90u, 0x19AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB98u;
label_19ab98:
    // 0x19ab98: 0x0  nop
    ctx->pc = 0x19ab98u;
    // NOP
    // 0x19ab9c: 0xd  break       0
    ctx->pc = 0x19ab9cu;
    runtime->handleBreak(rdram, ctx);
label_19aba0:
    // 0x19aba0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19aba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19aba4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19aba8: 0xadf0ba88  sw          $s0, -0x4578($t7)
    ctx->pc = 0x19aba8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x37BA88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BA88u, _value); } while (0);
    // 0x19abac: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x19abacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19abb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19abb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abb4: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x19ABB4u;
    SET_GPR_U32(ctx, 31, 0x19ABBCu);
    ctx->pc = 0x19ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABB4u;
    // 0x19abb8: 0x248447c0  addiu       $a0, $a0, 0x47C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x19ABB4u, 0x19ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABBCu;
label_19abbc:
    // 0x19abbc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19abbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19abc0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19abc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19abc4: 0x25f14780  addiu       $s1, $t7, 0x4780
    ctx->pc = 0x19abc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 18304));
    // 0x19abc8: 0xc092d9e  jal         func_24B678
    ctx->pc = 0x19ABC8u;
    SET_GPR_U32(ctx, 31, 0x19ABD0u);
    ctx->pc = 0x19ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABC8u;
    // 0x19abcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B678u, 0x19ABC8u, 0x19ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABD0u;
label_19abd0:
    // 0x19abd0: 0xc092d32  jal         func_24B4C8
    ctx->pc = 0x19ABD0u;
    SET_GPR_U32(ctx, 31, 0x19ABD8u);
    ctx->pc = 0x19ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABD0u;
    // 0x19abd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B4C8u, 0x19ABD0u, 0x19ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABD8u;
label_19abd8:
    // 0x19abd8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19abd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19abdc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19abdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x19abe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19abe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19abe4: 0x2484bf00  addiu       $a0, $a0, -0x4100
    ctx->pc = 0x19abe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950656));
    // 0x19abe8: 0x24a5bf10  addiu       $a1, $a1, -0x40F0
    ctx->pc = 0x19abe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950672));
    // 0x19abec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19ABECu;
    {
        const bool branch_taken_0x19abec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABECu;
        // 0x19abf0: 0x24060049  addiu       $a2, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abec) {
            ctx->pc = 0x19AC10u;
            goto label_19ac10;
        }
    }
    ctx->pc = 0x19ABF4u;
    // 0x19abf4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19ABF4u;
    SET_GPR_U32(ctx, 31, 0x19ABFCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19ABF4u, 0x19ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ABFCu;
label_19abfc:
    // 0x19abfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19abfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x19ac00: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19AC00u;
    SET_GPR_U32(ctx, 31, 0x19AC08u);
    ctx->pc = 0x19AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC00u;
    // 0x19ac04: 0x2484bf30  addiu       $a0, $a0, -0x40D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19AC00u, 0x19AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC08u;
label_19ac08:
    // 0x19ac08: 0x0  nop
    ctx->pc = 0x19ac08u;
    // NOP
    // 0x19ac0c: 0xd  break       0
    ctx->pc = 0x19ac0cu;
    runtime->handleBreak(rdram, ctx);
label_19ac10:
    // 0x19ac10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ac10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19ac14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ac14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ac18: 0xadf0ba84  sw          $s0, -0x457C($t7)
    ctx->pc = 0x19ac18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x37BA84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BA84u, _value); } while (0);
    // 0x19ac1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19ac20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19ac24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19ac28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19ac28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ac2c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19ac30: 0x8092da8  j           func_24B6A0
    ctx->pc = 0x19AC30u;
    ctx->pc = 0x19AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC30u;
    // 0x19ac34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B6A0u, 0x19AC30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19AC38u;
label_19ac38:
    // 0x19ac38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ac3c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ac40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ac40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ac44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ac44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19ac48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac4c: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x19AC4Cu;
    SET_GPR_U32(ctx, 31, 0x19AC54u);
    ctx->pc = 0x19AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC4Cu;
    // 0x19ac50: 0x248447c0  addiu       $a0, $a0, 0x47C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x19AC4Cu, 0x19AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC54u;
label_19ac54:
    // 0x19ac54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ac54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19ac58: 0x8deeba84  lw          $t6, -0x457C($t7)
    ctx->pc = 0x19ac58u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA84u));
    // 0x19ac5c: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x19AC5Cu;
    {
        const bool branch_taken_0x19ac5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC5Cu;
        // 0x19ac60: 0x25cbffc0  addiu       $t3, $t6, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac5c) {
            ctx->pc = 0x19ACB4u;
            goto label_19acb4;
        }
    }
    ctx->pc = 0x19AC64u;
    // 0x19ac64: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x19ac64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x19ac68: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x19ac68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x19ac6c: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x19ac6cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFECu));
    // 0x19ac70: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x19ac70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x19ac74: 0x15e0002a  bnez        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x19AC74u;
    {
        const bool branch_taken_0x19ac74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC74u;
        // 0x19ac78: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac74) {
            ctx->pc = 0x19AD20u;
            goto label_19ad20;
        }
    }
    ctx->pc = 0x19AC7Cu;
    // 0x19ac7c: 0x25af003f  addiu       $t7, $t5, 0x3F
    ctx->pc = 0x19ac7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
    // 0x19ac80: 0x240effc0  addiu       $t6, $zero, -0x40
    ctx->pc = 0x19ac80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x19ac84: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x19ac84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_19ac88:
    // 0x19ac88: 0x25ec0040  addiu       $t4, $t7, 0x40
    ctx->pc = 0x19ac88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x19ac8c: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x19ac8cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x19ac90: 0x8d4fbfe8  lw          $t7, -0x4018($t2)
    ctx->pc = 0x19ac90u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE8u));
    // 0x19ac94: 0x16c7021  addu        $t6, $t3, $t4
    ctx->pc = 0x19ac94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x19ac98: 0x15ee000b  bne         $t7, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x19AC98u;
    {
        const bool branch_taken_0x19ac98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x19AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC98u;
        // 0x19ac9c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac98) {
            ctx->pc = 0x19ACC8u;
            goto label_19acc8;
        }
    }
    ctx->pc = 0x19ACA0u;
    // 0x19aca0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x19aca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x19aca4: 0xad4bbfe8  sw          $t3, -0x4018($t2)
    ctx->pc = 0x19aca4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294950888), GPR_U32(ctx, 11));
    // 0x19aca8: 0x8dcfbfe0  lw          $t7, -0x4020($t6)
    ctx->pc = 0x19aca8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE0u));
    // 0x19acac: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x19acacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x19acb0: 0xadcfbfe0  sw          $t7, -0x4020($t6)
    ctx->pc = 0x19acb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x37BFE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFE0u, _value); } while (0);
label_19acb4:
    // 0x19acb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19acb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19acb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19acb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19acbc: 0x8de4ba88  lw          $a0, -0x4578($t7)
    ctx->pc = 0x19acbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37BA88u));
    // 0x19acc0: 0x8092dee  j           func_24B7B8
    ctx->pc = 0x19ACC0u;
    ctx->pc = 0x19ACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACC0u;
    // 0x19acc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7B8u;
    sub_0024B7B8_0x24b7b8(rdram, ctx, runtime); return;
    ctx->pc = 0x19ACC8u;
label_19acc8:
    // 0x19acc8: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x19acc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950892)));
    // 0x19accc: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x19acccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x19acd0: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x19ACD0u;
    {
        const bool branch_taken_0x19acd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACD0u;
        // 0x19acd4: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19acd0) {
            ctx->pc = 0x19ACFCu;
            goto label_19acfc;
        }
    }
    ctx->pc = 0x19ACD8u;
    // 0x19acd8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x19acd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x19acdc: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x19acdcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE4u));
    // 0x19ace0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19ACE0u;
    {
        const bool branch_taken_0x19ace0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ace0) {
            ctx->pc = 0x19ACE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ACE0u;
            // 0x19ace4: 0xadeb0004  sw          $t3, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ACE8u;
            goto label_19ace8;
        }
    }
    ctx->pc = 0x19ACE8u;
label_19ace8:
    // 0x19ace8: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x19ace8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x19acec: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x19acecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950884)));
    // 0x19acf0: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x19acf0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x19acf4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x19ACF4u;
    {
        const bool branch_taken_0x19acf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACF4u;
        // 0x19acf8: 0xadcbbfe4  sw          $t3, -0x401C($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950884), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19acf4) {
            ctx->pc = 0x19ACB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19acb4;
        }
    }
    ctx->pc = 0x19ACFCu;
label_19acfc:
    // 0x19acfc: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x19acfcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x19ad00: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x19ad00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x19ad04: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x19ad04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x19ad08: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19ad08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19ad0c: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x19ad0cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x19ad10: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x19ad10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x19ad14: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x19ad14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x19ad18: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x19AD18u;
    {
        const bool branch_taken_0x19ad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD18u;
        // 0x19ad1c: 0xadab0000  sw          $t3, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad18) {
            ctx->pc = 0x19ACB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19acb4;
        }
    }
    ctx->pc = 0x19AD20u;
label_19ad20:
    // 0x19ad20: 0x8deebff0  lw          $t6, -0x4010($t7)
    ctx->pc = 0x19ad20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950896)));
    // 0x19ad24: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x19ad24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x19ad28: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19ad28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ad2c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x19ad2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19ad30: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x19AD30u;
    {
        const bool branch_taken_0x19ad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD30u;
        // 0x19ad34: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad30) {
            ctx->pc = 0x19AC88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ac88;
        }
    }
    ctx->pc = 0x19AD38u;
}
