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

// Function: sub_00141FB8
// Address: 0x141fb8 - 0x142070
void sub_00141FB8_0x141fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141FB8_0x141fb8");
#endif

    switch (ctx->pc) {
        case 0x142014u: goto label_142014;
        case 0x14202cu: goto label_14202c;
        case 0x142050u: goto label_142050;
        default: break;
    }

    ctx->pc = 0x141fb8u;

    // 0x141fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141fbc: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141fc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x141fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141fc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x141fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x141fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x141fcc: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x141FCCu;
    {
        const bool branch_taken_0x141fcc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FCCu;
        // 0x141fd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141fcc) {
            ctx->pc = 0x14203Cu;
            goto label_14203c;
        }
    }
    ctx->pc = 0x141FD4u;
    // 0x141fd4: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x141fd4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x141fd8: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141fd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141fdc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x141FDCu;
    {
        const bool branch_taken_0x141fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FDCu;
        // 0x141fe0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141fdc) {
            ctx->pc = 0x141FF4u;
            goto label_141ff4;
        }
    }
    ctx->pc = 0x141FE4u;
    // 0x141fe4: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x141fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x141fe8: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x141fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141fec: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141ff0: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x141ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141ff4:
    // 0x141ff4: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x141FF4u;
    {
        const bool branch_taken_0x141ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x141FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FF4u;
        // 0x141ff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141ff4) {
            ctx->pc = 0x14203Cu;
            goto label_14203c;
        }
    }
    ctx->pc = 0x141FFCu;
    // 0x141ffc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x141ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x142000: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x142000u;
    {
        const bool branch_taken_0x142000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x142004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142000u;
        // 0x142004: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142000) {
            ctx->pc = 0x142038u;
            goto label_142038;
        }
    }
    ctx->pc = 0x142008u;
    // 0x142008: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x142008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x14200c: 0xc053258  jal         func_14C960
    ctx->pc = 0x14200Cu;
    SET_GPR_U32(ctx, 31, 0x142014u);
    ctx->pc = 0x142010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14200Cu;
    // 0x142010: 0x24a5fbc0  addiu       $a1, $a1, -0x440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C960u, 0x14200Cu, 0x142014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142014u;
label_142014:
    // 0x142014: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x142014u;
    {
        const bool branch_taken_0x142014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x142014) {
            ctx->pc = 0x142018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142014u;
            // 0x142018: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142038u;
            goto label_142038;
        }
    }
    ctx->pc = 0x14201Cu;
    // 0x14201c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14201cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x142020: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x142020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x142024: 0xc053258  jal         func_14C960
    ctx->pc = 0x142024u;
    SET_GPR_U32(ctx, 31, 0x14202Cu);
    ctx->pc = 0x142028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142024u;
    // 0x142028: 0x24a5fbe0  addiu       $a1, $a1, -0x420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C960u, 0x142024u, 0x14202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14202Cu;
label_14202c:
    // 0x14202c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14202Cu;
    {
        const bool branch_taken_0x14202c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x142030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14202Cu;
        // 0x142030: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14202c) {
            ctx->pc = 0x14203Cu;
            goto label_14203c;
        }
    }
    ctx->pc = 0x142034u;
    // 0x142034: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x142034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_142038:
    // 0x142038: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x142038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_14203c:
    // 0x14203c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14203cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142040: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x142040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x142044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x142044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142048: 0x3e00008  jr          $ra
    ctx->pc = 0x142048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142048u;
        // 0x14204c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142050u;
label_142050:
    // 0x142050: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x142050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x142054: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x142054u;
    {
        const bool branch_taken_0x142054 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142054u;
        // 0x142058: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142054) {
            ctx->pc = 0x142068u;
            goto label_142068;
        }
    }
    ctx->pc = 0x14205Cu;
    // 0x14205c: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x14205cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x142060: 0x39ef0005  xori        $t7, $t7, 0x5
    ctx->pc = 0x142060u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)5);
    // 0x142064: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x142064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_142068:
    // 0x142068: 0x3e00008  jr          $ra
    ctx->pc = 0x142068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142070u;
}
