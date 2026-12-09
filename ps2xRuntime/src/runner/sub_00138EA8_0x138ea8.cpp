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

// Function: sub_00138EA8
// Address: 0x138ea8 - 0x138f60
void sub_00138EA8_0x138ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138EA8_0x138ea8");
#endif

    switch (ctx->pc) {
        case 0x138ea8u: goto label_138ea8;
        case 0x138eacu: goto label_138eac;
        case 0x138eb0u: goto label_138eb0;
        case 0x138eb4u: goto label_138eb4;
        case 0x138eb8u: goto label_138eb8;
        case 0x138ebcu: goto label_138ebc;
        case 0x138ec0u: goto label_138ec0;
        case 0x138ec4u: goto label_138ec4;
        case 0x138ec8u: goto label_138ec8;
        case 0x138eccu: goto label_138ecc;
        case 0x138ed0u: goto label_138ed0;
        case 0x138ed4u: goto label_138ed4;
        case 0x138ed8u: goto label_138ed8;
        case 0x138edcu: goto label_138edc;
        case 0x138ee0u: goto label_138ee0;
        case 0x138ee4u: goto label_138ee4;
        case 0x138ee8u: goto label_138ee8;
        case 0x138eecu: goto label_138eec;
        case 0x138ef0u: goto label_138ef0;
        case 0x138ef4u: goto label_138ef4;
        case 0x138ef8u: goto label_138ef8;
        case 0x138efcu: goto label_138efc;
        case 0x138f00u: goto label_138f00;
        case 0x138f04u: goto label_138f04;
        case 0x138f08u: goto label_138f08;
        case 0x138f0cu: goto label_138f0c;
        case 0x138f10u: goto label_138f10;
        case 0x138f14u: goto label_138f14;
        case 0x138f18u: goto label_138f18;
        case 0x138f1cu: goto label_138f1c;
        case 0x138f20u: goto label_138f20;
        case 0x138f24u: goto label_138f24;
        case 0x138f28u: goto label_138f28;
        case 0x138f2cu: goto label_138f2c;
        case 0x138f30u: goto label_138f30;
        case 0x138f34u: goto label_138f34;
        case 0x138f38u: goto label_138f38;
        case 0x138f3cu: goto label_138f3c;
        case 0x138f40u: goto label_138f40;
        case 0x138f44u: goto label_138f44;
        case 0x138f48u: goto label_138f48;
        case 0x138f4cu: goto label_138f4c;
        case 0x138f50u: goto label_138f50;
        case 0x138f54u: goto label_138f54;
        case 0x138f58u: goto label_138f58;
        case 0x138f5cu: goto label_138f5c;
        default: break;
    }

    ctx->pc = 0x138ea8u;

label_138ea8:
    // 0x138ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_138eac:
    // 0x138eac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x138eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_138eb0:
    // 0x138eb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138eb4:
    // 0x138eb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_138eb8:
    // 0x138eb8: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
label_138ebc:
    if (ctx->pc == 0x138EBCu) {
        ctx->pc = 0x138EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EB8u;
        // 0x138ebc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138EC0u;
        goto label_138ec0;
    }
    ctx->pc = 0x138EB8u;
    {
        const bool branch_taken_0x138eb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x138EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EB8u;
        // 0x138ebc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138eb8) {
            ctx->pc = 0x138F14u;
            goto label_138f14;
        }
    }
    ctx->pc = 0x138EC0u;
label_138ec0:
    // 0x138ec0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x138ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_138ec4:
    // 0x138ec4: 0x10af0007  beq         $a1, $t7, . + 4 + (0x7 << 2)
label_138ec8:
    if (ctx->pc == 0x138EC8u) {
        ctx->pc = 0x138ECCu;
        goto label_138ecc;
    }
    ctx->pc = 0x138EC4u;
    {
        const bool branch_taken_0x138ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x138ec4) {
            ctx->pc = 0x138EE4u;
            goto label_138ee4;
        }
    }
    ctx->pc = 0x138ECCu;
label_138ecc:
    // 0x138ecc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x138eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138ed0:
    // 0x138ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138ed4:
    // 0x138ed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x138ed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138ed8:
    // 0x138ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_138edc:
    // 0x138edc: 0x3e00008  jr          $ra
label_138ee0:
    if (ctx->pc == 0x138EE0u) {
        ctx->pc = 0x138EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EDCu;
        // 0x138ee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138EE4u;
        goto label_138ee4;
    }
    ctx->pc = 0x138EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EDCu;
        // 0x138ee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138EE4u;
label_138ee4:
    // 0x138ee4: 0xc04e254  jal         func_138950
label_138ee8:
    if (ctx->pc == 0x138EE8u) {
        ctx->pc = 0x138EECu;
        goto label_138eec;
    }
    ctx->pc = 0x138EE4u;
    SET_GPR_U32(ctx, 31, 0x138EECu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x138EE4u, 0x138EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EECu;
label_138eec:
    // 0x138eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138ef0:
    // 0x138ef0: 0xc04e392  jal         func_138E48
label_138ef4:
    if (ctx->pc == 0x138EF4u) {
        ctx->pc = 0x138EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EF0u;
        // 0x138ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138EF8u;
        goto label_138ef8;
    }
    ctx->pc = 0x138EF0u;
    SET_GPR_U32(ctx, 31, 0x138EF8u);
    ctx->pc = 0x138EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138EF0u;
    // 0x138ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x138EF0u, 0x138EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EF8u;
label_138ef8:
    // 0x138ef8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x138ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_138efc:
    // 0x138efc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x138efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138f00:
    // 0x138f00: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x138f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_138f04:
    // 0x138f04: 0x40f809  jalr        $v0
label_138f08:
    if (ctx->pc == 0x138F08u) {
        ctx->pc = 0x138F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F04u;
        // 0x138f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F0Cu;
        goto label_138f0c;
    }
    ctx->pc = 0x138F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138F0Cu);
        ctx->pc = 0x138F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F04u;
        // 0x138f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138F04u, 0x138F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138F0Cu;
label_138f0c:
    // 0x138f0c: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_138f10:
    if (ctx->pc == 0x138F10u) {
        ctx->pc = 0x138F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F0Cu;
        // 0x138f10: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F14u;
        goto label_138f14;
    }
    ctx->pc = 0x138F0Cu;
    {
        const bool branch_taken_0x138f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F0Cu;
        // 0x138f10: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138f0c) {
            ctx->pc = 0x138ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138ed4;
        }
    }
    ctx->pc = 0x138F14u;
label_138f14:
    // 0x138f14: 0xc04e254  jal         func_138950
label_138f18:
    if (ctx->pc == 0x138F18u) {
        ctx->pc = 0x138F1Cu;
        goto label_138f1c;
    }
    ctx->pc = 0x138F14u;
    SET_GPR_U32(ctx, 31, 0x138F1Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x138F14u, 0x138F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F1Cu;
label_138f1c:
    // 0x138f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138f20:
    // 0x138f20: 0xc04e37c  jal         func_138DF0
label_138f24:
    if (ctx->pc == 0x138F24u) {
        ctx->pc = 0x138F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F20u;
        // 0x138f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F28u;
        goto label_138f28;
    }
    ctx->pc = 0x138F20u;
    SET_GPR_U32(ctx, 31, 0x138F28u);
    ctx->pc = 0x138F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F20u;
    // 0x138f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x138F20u, 0x138F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F28u;
label_138f28:
    // 0x138f28: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_138f2c:
    if (ctx->pc == 0x138F2Cu) {
        ctx->pc = 0x138F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F28u;
        // 0x138f2c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F30u;
        goto label_138f30;
    }
    ctx->pc = 0x138F28u;
    {
        const bool branch_taken_0x138f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F28u;
        // 0x138f2c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138f28) {
            ctx->pc = 0x138EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138efc;
        }
    }
    ctx->pc = 0x138F30u;
label_138f30:
    // 0x138f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138f34:
    // 0x138f34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138f38:
    // 0x138f38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138f3c:
    // 0x138f3c: 0xc04e1e6  jal         func_138798
label_138f40:
    if (ctx->pc == 0x138F40u) {
        ctx->pc = 0x138F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F3Cu;
        // 0x138f40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F44u;
        goto label_138f44;
    }
    ctx->pc = 0x138F3Cu;
    SET_GPR_U32(ctx, 31, 0x138F44u);
    ctx->pc = 0x138F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F3Cu;
    // 0x138f40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x138F3Cu, 0x138F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F44u;
label_138f44:
    // 0x138f44: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x138f44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_138f48:
    // 0x138f48: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138f4c:
    // 0x138f4c: 0x25ef65b0  addiu       $t7, $t7, 0x65B0
    ctx->pc = 0x138f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26032));
label_138f50:
    // 0x138f50: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x138f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_138f54:
    // 0x138f54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138f54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138f58:
    // 0x138f58: 0x3e00008  jr          $ra
label_138f5c:
    if (ctx->pc == 0x138F5Cu) {
        ctx->pc = 0x138F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F58u;
        // 0x138f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F60u;
        goto label_fallthrough_0x138f58;
    }
    ctx->pc = 0x138F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F58u;
        // 0x138f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138f58:
    ctx->pc = 0x138F60u;
}
