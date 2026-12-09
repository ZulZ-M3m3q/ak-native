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

// Function: sub_0022AAD0
// Address: 0x22aad0 - 0x22ac98
void sub_0022AAD0_0x22aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AAD0_0x22aad0");
#endif

    switch (ctx->pc) {
        case 0x22aad0u: goto label_22aad0;
        case 0x22aad4u: goto label_22aad4;
        case 0x22aad8u: goto label_22aad8;
        case 0x22aadcu: goto label_22aadc;
        case 0x22aae0u: goto label_22aae0;
        case 0x22aae4u: goto label_22aae4;
        case 0x22aae8u: goto label_22aae8;
        case 0x22aaecu: goto label_22aaec;
        case 0x22aaf0u: goto label_22aaf0;
        case 0x22aaf4u: goto label_22aaf4;
        case 0x22aaf8u: goto label_22aaf8;
        case 0x22aafcu: goto label_22aafc;
        case 0x22ab00u: goto label_22ab00;
        case 0x22ab04u: goto label_22ab04;
        case 0x22ab08u: goto label_22ab08;
        case 0x22ab0cu: goto label_22ab0c;
        case 0x22ab10u: goto label_22ab10;
        case 0x22ab14u: goto label_22ab14;
        case 0x22ab18u: goto label_22ab18;
        case 0x22ab1cu: goto label_22ab1c;
        case 0x22ab20u: goto label_22ab20;
        case 0x22ab24u: goto label_22ab24;
        case 0x22ab28u: goto label_22ab28;
        case 0x22ab2cu: goto label_22ab2c;
        case 0x22ab30u: goto label_22ab30;
        case 0x22ab34u: goto label_22ab34;
        case 0x22ab38u: goto label_22ab38;
        case 0x22ab3cu: goto label_22ab3c;
        case 0x22ab40u: goto label_22ab40;
        case 0x22ab44u: goto label_22ab44;
        case 0x22ab48u: goto label_22ab48;
        case 0x22ab4cu: goto label_22ab4c;
        case 0x22ab50u: goto label_22ab50;
        case 0x22ab54u: goto label_22ab54;
        case 0x22ab58u: goto label_22ab58;
        case 0x22ab5cu: goto label_22ab5c;
        case 0x22ab60u: goto label_22ab60;
        case 0x22ab64u: goto label_22ab64;
        case 0x22ab68u: goto label_22ab68;
        case 0x22ab6cu: goto label_22ab6c;
        case 0x22ab70u: goto label_22ab70;
        case 0x22ab74u: goto label_22ab74;
        case 0x22ab78u: goto label_22ab78;
        case 0x22ab7cu: goto label_22ab7c;
        case 0x22ab80u: goto label_22ab80;
        case 0x22ab84u: goto label_22ab84;
        case 0x22ab88u: goto label_22ab88;
        case 0x22ab8cu: goto label_22ab8c;
        case 0x22ab90u: goto label_22ab90;
        case 0x22ab94u: goto label_22ab94;
        case 0x22ab98u: goto label_22ab98;
        case 0x22ab9cu: goto label_22ab9c;
        case 0x22aba0u: goto label_22aba0;
        case 0x22aba4u: goto label_22aba4;
        case 0x22aba8u: goto label_22aba8;
        case 0x22abacu: goto label_22abac;
        case 0x22abb0u: goto label_22abb0;
        case 0x22abb4u: goto label_22abb4;
        case 0x22abb8u: goto label_22abb8;
        case 0x22abbcu: goto label_22abbc;
        case 0x22abc0u: goto label_22abc0;
        case 0x22abc4u: goto label_22abc4;
        case 0x22abc8u: goto label_22abc8;
        case 0x22abccu: goto label_22abcc;
        case 0x22abd0u: goto label_22abd0;
        case 0x22abd4u: goto label_22abd4;
        case 0x22abd8u: goto label_22abd8;
        case 0x22abdcu: goto label_22abdc;
        case 0x22abe0u: goto label_22abe0;
        case 0x22abe4u: goto label_22abe4;
        case 0x22abe8u: goto label_22abe8;
        case 0x22abecu: goto label_22abec;
        case 0x22abf0u: goto label_22abf0;
        case 0x22abf4u: goto label_22abf4;
        case 0x22abf8u: goto label_22abf8;
        case 0x22abfcu: goto label_22abfc;
        case 0x22ac00u: goto label_22ac00;
        case 0x22ac04u: goto label_22ac04;
        case 0x22ac08u: goto label_22ac08;
        case 0x22ac0cu: goto label_22ac0c;
        case 0x22ac10u: goto label_22ac10;
        case 0x22ac14u: goto label_22ac14;
        case 0x22ac18u: goto label_22ac18;
        case 0x22ac1cu: goto label_22ac1c;
        case 0x22ac20u: goto label_22ac20;
        case 0x22ac24u: goto label_22ac24;
        case 0x22ac28u: goto label_22ac28;
        case 0x22ac2cu: goto label_22ac2c;
        case 0x22ac30u: goto label_22ac30;
        case 0x22ac34u: goto label_22ac34;
        case 0x22ac38u: goto label_22ac38;
        case 0x22ac3cu: goto label_22ac3c;
        case 0x22ac40u: goto label_22ac40;
        case 0x22ac44u: goto label_22ac44;
        case 0x22ac48u: goto label_22ac48;
        case 0x22ac4cu: goto label_22ac4c;
        case 0x22ac50u: goto label_22ac50;
        case 0x22ac54u: goto label_22ac54;
        case 0x22ac58u: goto label_22ac58;
        case 0x22ac5cu: goto label_22ac5c;
        case 0x22ac60u: goto label_22ac60;
        case 0x22ac64u: goto label_22ac64;
        case 0x22ac68u: goto label_22ac68;
        case 0x22ac6cu: goto label_22ac6c;
        case 0x22ac70u: goto label_22ac70;
        case 0x22ac74u: goto label_22ac74;
        case 0x22ac78u: goto label_22ac78;
        case 0x22ac7cu: goto label_22ac7c;
        case 0x22ac80u: goto label_22ac80;
        case 0x22ac84u: goto label_22ac84;
        case 0x22ac88u: goto label_22ac88;
        case 0x22ac8cu: goto label_22ac8c;
        case 0x22ac90u: goto label_22ac90;
        case 0x22ac94u: goto label_22ac94;
        default: break;
    }

    ctx->pc = 0x22aad0u;

label_22aad0:
    // 0x22aad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22aad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22aad4:
    // 0x22aad4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22aad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22aad8:
    // 0x22aad8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22aad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22aadc:
    // 0x22aadc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x22aadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_22aae0:
    // 0x22aae0: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22aae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22aae4:
    // 0x22aae4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x22aae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_22aae8:
    // 0x22aae8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22aae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22aaec:
    // 0x22aaec: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22aaecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22aaf0:
    // 0x22aaf0: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22aaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22aaf4:
    // 0x22aaf4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22aaf8:
    if (ctx->pc == 0x22AAF8u) {
        ctx->pc = 0x22AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAF4u;
        // 0x22aaf8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AAFCu;
        goto label_22aafc;
    }
    ctx->pc = 0x22AAF4u;
    {
        const bool branch_taken_0x22aaf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AAF4u;
        // 0x22aaf8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aaf4) {
            ctx->pc = 0x22AB0Cu;
            goto label_22ab0c;
        }
    }
    ctx->pc = 0x22AAFCu;
label_22aafc:
    // 0x22aafc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22aafcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ab00:
    // 0x22ab00: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ab00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ab04:
    // 0x22ab04: 0x1e0f809  jalr        $t7
label_22ab08:
    if (ctx->pc == 0x22AB08u) {
        ctx->pc = 0x22AB0Cu;
        goto label_22ab0c;
    }
    ctx->pc = 0x22AB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AB0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AB04u, 0x22AB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AB0Cu;
label_22ab0c:
    // 0x22ab0c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab10:
    // 0x22ab10: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ab10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ab14:
    // 0x22ab14: 0xc08eed0  jal         func_23BB40
label_22ab18:
    if (ctx->pc == 0x22AB18u) {
        ctx->pc = 0x22AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB14u;
        // 0x22ab18: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB1Cu;
        goto label_22ab1c;
    }
    ctx->pc = 0x22AB14u;
    SET_GPR_U32(ctx, 31, 0x22AB1Cu);
    ctx->pc = 0x22AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB14u;
    // 0x22ab18: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22AB14u, 0x22AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB1Cu;
label_22ab1c:
    // 0x22ab1c: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22ab1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22ab20:
    // 0x22ab20: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22ab20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ab24:
    // 0x22ab24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ab28:
    if (ctx->pc == 0x22AB28u) {
        ctx->pc = 0x22AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB24u;
        // 0x22ab28: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB2Cu;
        goto label_22ab2c;
    }
    ctx->pc = 0x22AB24u;
    {
        const bool branch_taken_0x22ab24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB24u;
        // 0x22ab28: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab24) {
            ctx->pc = 0x22AB3Cu;
            goto label_22ab3c;
        }
    }
    ctx->pc = 0x22AB2Cu;
label_22ab2c:
    // 0x22ab2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ab2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ab30:
    // 0x22ab30: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ab30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ab34:
    // 0x22ab34: 0x1e0f809  jalr        $t7
label_22ab38:
    if (ctx->pc == 0x22AB38u) {
        ctx->pc = 0x22AB3Cu;
        goto label_22ab3c;
    }
    ctx->pc = 0x22AB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AB3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AB34u, 0x22AB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AB3Cu;
label_22ab3c:
    // 0x22ab3c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab40:
    // 0x22ab40: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ab44:
    // 0x22ab44: 0xc08eed0  jal         func_23BB40
label_22ab48:
    if (ctx->pc == 0x22AB48u) {
        ctx->pc = 0x22AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB44u;
        // 0x22ab48: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB4Cu;
        goto label_22ab4c;
    }
    ctx->pc = 0x22AB44u;
    SET_GPR_U32(ctx, 31, 0x22AB4Cu);
    ctx->pc = 0x22AB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB44u;
    // 0x22ab48: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22AB44u, 0x22AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB4Cu;
label_22ab4c:
    // 0x22ab4c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab50:
    // 0x22ab50: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22ab50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22ab54:
    // 0x22ab54: 0x508f004b  beql        $a0, $t7, . + 4 + (0x4B << 2)
label_22ab58:
    if (ctx->pc == 0x22AB58u) {
        ctx->pc = 0x22AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB54u;
        // 0x22ab58: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB5Cu;
        goto label_22ab5c;
    }
    ctx->pc = 0x22AB54u;
    {
        const bool branch_taken_0x22ab54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22ab54) {
            ctx->pc = 0x22AB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AB54u;
            // 0x22ab58: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AC84u;
            goto label_22ac84;
        }
    }
    ctx->pc = 0x22AB5Cu;
label_22ab5c:
    // 0x22ab5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_22ab60:
    if (ctx->pc == 0x22AB60u) {
        ctx->pc = 0x22AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB5Cu;
        // 0x22ab60: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB64u;
        goto label_22ab64;
    }
    ctx->pc = 0x22AB5Cu;
    {
        const bool branch_taken_0x22ab5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ab5c) {
            ctx->pc = 0x22AB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AB5Cu;
            // 0x22ab60: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AB70u;
            goto label_22ab70;
        }
    }
    ctx->pc = 0x22AB64u;
label_22ab64:
    // 0x22ab64: 0xc089e34  jal         func_2278D0
label_22ab68:
    if (ctx->pc == 0x22AB68u) {
        ctx->pc = 0x22AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB64u;
        // 0x22ab68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB6Cu;
        goto label_22ab6c;
    }
    ctx->pc = 0x22AB64u;
    SET_GPR_U32(ctx, 31, 0x22AB6Cu);
    ctx->pc = 0x22AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB64u;
    // 0x22ab68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22AB64u, 0x22AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB6Cu;
label_22ab6c:
    // 0x22ab6c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x22ab6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab70:
    // 0x22ab70: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x22ab70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_22ab74:
    // 0x22ab74: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22ab74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22ab78:
    // 0x22ab78: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ab78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab7c:
    // 0x22ab7c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22ab7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22ab80:
    // 0x22ab80: 0x108f003a  beq         $a0, $t7, . + 4 + (0x3A << 2)
label_22ab84:
    if (ctx->pc == 0x22AB84u) {
        ctx->pc = 0x22AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB80u;
        // 0x22ab84: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB88u;
        goto label_22ab88;
    }
    ctx->pc = 0x22AB80u;
    {
        const bool branch_taken_0x22ab80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x22AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB80u;
        // 0x22ab84: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab80) {
            ctx->pc = 0x22AC6Cu;
            goto label_22ac6c;
        }
    }
    ctx->pc = 0x22AB88u;
label_22ab88:
    // 0x22ab88: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ab8c:
    if (ctx->pc == 0x22AB8Cu) {
        ctx->pc = 0x22AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB88u;
        // 0x22ab8c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB90u;
        goto label_22ab90;
    }
    ctx->pc = 0x22AB88u;
    {
        const bool branch_taken_0x22ab88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB88u;
        // 0x22ab8c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ab88) {
            ctx->pc = 0x22ABA0u;
            goto label_22aba0;
        }
    }
    ctx->pc = 0x22AB90u;
label_22ab90:
    // 0x22ab90: 0xc089e34  jal         func_2278D0
label_22ab94:
    if (ctx->pc == 0x22AB94u) {
        ctx->pc = 0x22AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AB90u;
        // 0x22ab94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AB98u;
        goto label_22ab98;
    }
    ctx->pc = 0x22AB90u;
    SET_GPR_U32(ctx, 31, 0x22AB98u);
    ctx->pc = 0x22AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AB90u;
    // 0x22ab94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22AB90u, 0x22AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AB98u;
label_22ab98:
    // 0x22ab98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ab9c:
    // 0x22ab9c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22ab9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22aba0:
    // 0x22aba0: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22aba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22aba4:
    // 0x22aba4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22aba8:
    // 0x22aba8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22abac:
    if (ctx->pc == 0x22ABACu) {
        ctx->pc = 0x22ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABA8u;
        // 0x22abac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ABB0u;
        goto label_22abb0;
    }
    ctx->pc = 0x22ABA8u;
    {
        const bool branch_taken_0x22aba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aba8) {
            ctx->pc = 0x22ABACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ABA8u;
            // 0x22abac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AC00u;
            goto label_22ac00;
        }
    }
    ctx->pc = 0x22ABB0u;
label_22abb0:
    // 0x22abb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22abb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22abb4:
    // 0x22abb4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22abb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22abb8:
    // 0x22abb8: 0x1e0f809  jalr        $t7
label_22abbc:
    if (ctx->pc == 0x22ABBCu) {
        ctx->pc = 0x22ABC0u;
        goto label_22abc0;
    }
    ctx->pc = 0x22ABB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ABC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ABB8u, 0x22ABC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ABC0u;
label_22abc0:
    // 0x22abc0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22abc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22abc4:
    // 0x22abc4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22abc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22abc8:
    // 0x22abc8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22abcc:
    // 0x22abcc: 0x40f809  jalr        $v0
label_22abd0:
    if (ctx->pc == 0x22ABD0u) {
        ctx->pc = 0x22ABD4u;
        goto label_22abd4;
    }
    ctx->pc = 0x22ABCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22ABD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ABCCu, 0x22ABD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ABD4u;
label_22abd4:
    // 0x22abd4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22abd8:
    if (ctx->pc == 0x22ABD8u) {
        ctx->pc = 0x22ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABD4u;
        // 0x22abd8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ABDCu;
        goto label_22abdc;
    }
    ctx->pc = 0x22ABD4u;
    {
        const bool branch_taken_0x22abd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22abd4) {
            ctx->pc = 0x22ABD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ABD4u;
            // 0x22abd8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ABFCu;
            goto label_22abfc;
        }
    }
    ctx->pc = 0x22ABDCu;
label_22abdc:
    // 0x22abdc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22abe0:
    // 0x22abe0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22abe4:
    if (ctx->pc == 0x22ABE4u) {
        ctx->pc = 0x22ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ABE0u;
        // 0x22abe4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ABE8u;
        goto label_22abe8;
    }
    ctx->pc = 0x22ABE0u;
    {
        const bool branch_taken_0x22abe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22abe0) {
            ctx->pc = 0x22ABE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ABE0u;
            // 0x22abe4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ABFCu;
            goto label_22abfc;
        }
    }
    ctx->pc = 0x22ABE8u;
label_22abe8:
    // 0x22abe8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22abe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22abec:
    // 0x22abec: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22abecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22abf0:
    // 0x22abf0: 0x1e0f809  jalr        $t7
label_22abf4:
    if (ctx->pc == 0x22ABF4u) {
        ctx->pc = 0x22ABF8u;
        goto label_22abf8;
    }
    ctx->pc = 0x22ABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ABF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ABF0u, 0x22ABF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ABF8u;
label_22abf8:
    // 0x22abf8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x22abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_22abfc:
    // 0x22abfc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22abfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ac00:
    // 0x22ac00: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22ac04:
    if (ctx->pc == 0x22AC04u) {
        ctx->pc = 0x22AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC00u;
        // 0x22ac04: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC08u;
        goto label_22ac08;
    }
    ctx->pc = 0x22AC00u;
    {
        const bool branch_taken_0x22ac00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC00u;
        // 0x22ac04: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac00) {
            ctx->pc = 0x22AC58u;
            goto label_22ac58;
        }
    }
    ctx->pc = 0x22AC08u;
label_22ac08:
    // 0x22ac08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ac08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ac0c:
    // 0x22ac0c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ac0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ac10:
    // 0x22ac10: 0x1e0f809  jalr        $t7
label_22ac14:
    if (ctx->pc == 0x22AC14u) {
        ctx->pc = 0x22AC18u;
        goto label_22ac18;
    }
    ctx->pc = 0x22AC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AC18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AC10u, 0x22AC18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AC18u;
label_22ac18:
    // 0x22ac18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ac18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ac1c:
    // 0x22ac1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ac1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ac20:
    // 0x22ac20: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22ac24:
    // 0x22ac24: 0x40f809  jalr        $v0
label_22ac28:
    if (ctx->pc == 0x22AC28u) {
        ctx->pc = 0x22AC2Cu;
        goto label_22ac2c;
    }
    ctx->pc = 0x22AC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22AC2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AC24u, 0x22AC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AC2Cu;
label_22ac2c:
    // 0x22ac2c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ac30:
    if (ctx->pc == 0x22AC30u) {
        ctx->pc = 0x22AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC2Cu;
        // 0x22ac30: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC34u;
        goto label_22ac34;
    }
    ctx->pc = 0x22AC2Cu;
    {
        const bool branch_taken_0x22ac2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ac2c) {
            ctx->pc = 0x22AC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AC2Cu;
            // 0x22ac30: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AC54u;
            goto label_22ac54;
        }
    }
    ctx->pc = 0x22AC34u;
label_22ac34:
    // 0x22ac34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ac34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ac38:
    // 0x22ac38: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ac3c:
    if (ctx->pc == 0x22AC3Cu) {
        ctx->pc = 0x22AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC38u;
        // 0x22ac3c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC40u;
        goto label_22ac40;
    }
    ctx->pc = 0x22AC38u;
    {
        const bool branch_taken_0x22ac38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ac38) {
            ctx->pc = 0x22AC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AC38u;
            // 0x22ac3c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AC54u;
            goto label_22ac54;
        }
    }
    ctx->pc = 0x22AC40u;
label_22ac40:
    // 0x22ac40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ac40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ac44:
    // 0x22ac44: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ac44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ac48:
    // 0x22ac48: 0x1e0f809  jalr        $t7
label_22ac4c:
    if (ctx->pc == 0x22AC4Cu) {
        ctx->pc = 0x22AC50u;
        goto label_22ac50;
    }
    ctx->pc = 0x22AC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AC50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AC48u, 0x22AC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AC50u;
label_22ac50:
    // 0x22ac50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22ac50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22ac54:
    // 0x22ac54: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x22ac54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22ac58:
    // 0x22ac58: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x22ac58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_22ac5c:
    // 0x22ac5c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x22ac5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22ac60:
    // 0x22ac60: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x22ac60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22ac64:
    // 0x22ac64: 0x3e00008  jr          $ra
label_22ac68:
    if (ctx->pc == 0x22AC68u) {
        ctx->pc = 0x22AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC64u;
        // 0x22ac68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC6Cu;
        goto label_22ac6c;
    }
    ctx->pc = 0x22AC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC64u;
        // 0x22ac68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AC6Cu;
label_22ac6c:
    // 0x22ac6c: 0x8e250140  lw          $a1, 0x140($s1)
    ctx->pc = 0x22ac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22ac70:
    // 0x22ac70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ac70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22ac74:
    // 0x22ac74: 0xc08d52c  jal         func_2354B0
label_22ac78:
    if (ctx->pc == 0x22AC78u) {
        ctx->pc = 0x22AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC74u;
        // 0x22ac78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC7Cu;
        goto label_22ac7c;
    }
    ctx->pc = 0x22AC74u;
    SET_GPR_U32(ctx, 31, 0x22AC7Cu);
    ctx->pc = 0x22AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC74u;
    // 0x22ac78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22AC74u, 0x22AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC7Cu;
label_22ac7c:
    // 0x22ac7c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_22ac80:
    if (ctx->pc == 0x22AC80u) {
        ctx->pc = 0x22AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC7Cu;
        // 0x22ac80: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC84u;
        goto label_22ac84;
    }
    ctx->pc = 0x22AC7Cu;
    {
        const bool branch_taken_0x22ac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC7Cu;
        // 0x22ac80: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac7c) {
            ctx->pc = 0x22ABA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22aba8;
        }
    }
    ctx->pc = 0x22AC84u;
label_22ac84:
    // 0x22ac84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ac84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22ac88:
    // 0x22ac88: 0xc08d52c  jal         func_2354B0
label_22ac8c:
    if (ctx->pc == 0x22AC8Cu) {
        ctx->pc = 0x22AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC88u;
        // 0x22ac8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC90u;
        goto label_22ac90;
    }
    ctx->pc = 0x22AC88u;
    SET_GPR_U32(ctx, 31, 0x22AC90u);
    ctx->pc = 0x22AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AC88u;
    // 0x22ac8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22AC88u, 0x22AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AC90u;
label_22ac90:
    // 0x22ac90: 0x1000ffba  b           . + 4 + (-0x46 << 2)
label_22ac94:
    if (ctx->pc == 0x22AC94u) {
        ctx->pc = 0x22AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC90u;
        // 0x22ac94: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AC98u;
        goto label_fallthrough_0x22ac90;
    }
    ctx->pc = 0x22AC90u;
    {
        const bool branch_taken_0x22ac90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AC90u;
        // 0x22ac94: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ac90) {
            ctx->pc = 0x22AB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ab7c;
        }
    }
label_fallthrough_0x22ac90:
    ctx->pc = 0x22AC98u;
}
