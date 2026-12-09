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

// Function: sub_00117A38
// Address: 0x117a38 - 0x117b00
void sub_00117A38_0x117a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117A38_0x117a38");
#endif

    switch (ctx->pc) {
        case 0x117a9cu: goto label_117a9c;
        case 0x117aecu: goto label_117aec;
        default: break;
    }

    ctx->pc = 0x117a38u;

    // 0x117a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x117a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x117a3c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x117a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x117a40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117a44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x117a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x117a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117a4c: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x117a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x117a50: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x117a50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117a54: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x117a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x117a58: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x117a58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x117a5c: 0x920e0509  lbu         $t6, 0x509($s0)
    ctx->pc = 0x117a5cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1289)));
    // 0x117a60: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x117A60u;
    {
        const bool branch_taken_0x117a60 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A60u;
        // 0x117a64: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117a60) {
            ctx->pc = 0x117A9Cu;
            goto label_117a9c;
        }
    }
    ctx->pc = 0x117A68u;
    // 0x117a68: 0x8e0f0500  lw          $t7, 0x500($s0)
    ctx->pc = 0x117a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1280)));
    // 0x117a6c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117a70: 0x8e0e0504  lw          $t6, 0x504($s0)
    ctx->pc = 0x117a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1284)));
    // 0x117a74: 0x248460e8  addiu       $a0, $a0, 0x60E8
    ctx->pc = 0x117a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24808));
    // 0x117a78: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x117a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x117a7c: 0xae0f0500  sw          $t7, 0x500($s0)
    ctx->pc = 0x117a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1280), GPR_U32(ctx, 15));
    // 0x117a80: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x117a80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x117a84: 0xae0e0504  sw          $t6, 0x504($s0)
    ctx->pc = 0x117a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1284), GPR_U32(ctx, 14));
    // 0x117a88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117a8c: 0xa20f0508  sb          $t7, 0x508($s0)
    ctx->pc = 0x117a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1288), (uint8_t)GPR_U32(ctx, 15));
    // 0x117a90: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x117a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x117a94: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117A94u;
    SET_GPR_U32(ctx, 31, 0x117A9Cu);
    ctx->pc = 0x117A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A94u;
    // 0x117a98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117A94u, 0x117A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A9Cu;
label_117a9c:
    // 0x117a9c: 0x920f0521  lbu         $t7, 0x521($s0)
    ctx->pc = 0x117a9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1313)));
    // 0x117aa0: 0x51e00012  beql        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x117AA0u;
    {
        const bool branch_taken_0x117aa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117aa0) {
            ctx->pc = 0x117AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117AA0u;
            // 0x117aa4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117AECu;
            goto label_117aec;
        }
    }
    ctx->pc = 0x117AA8u;
    // 0x117aa8: 0x8e0e0518  lw          $t6, 0x518($s0)
    ctx->pc = 0x117aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1304)));
    // 0x117aac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117ab0: 0x8e0d051c  lw          $t5, 0x51C($s0)
    ctx->pc = 0x117ab0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1308)));
    // 0x117ab4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117ab8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x117ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x117abc: 0xa20f0520  sb          $t7, 0x520($s0)
    ctx->pc = 0x117abcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1312), (uint8_t)GPR_U32(ctx, 15));
    // 0x117ac0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x117ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x117ac4: 0xae0e0518  sw          $t6, 0x518($s0)
    ctx->pc = 0x117ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1304), GPR_U32(ctx, 14));
    // 0x117ac8: 0xae0d051c  sw          $t5, 0x51C($s0)
    ctx->pc = 0x117ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1308), GPR_U32(ctx, 13));
    // 0x117acc: 0x24846108  addiu       $a0, $a0, 0x6108
    ctx->pc = 0x117accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24840));
    // 0x117ad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117ad4: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x117ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x117ad8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117ad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117adc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117adcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117ae0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x117ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x117ae4: 0x80594ae  j           func_1652B8
    ctx->pc = 0x117AE4u;
    ctx->pc = 0x117AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117AE4u;
    // 0x117ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x117AECu;
label_117aec:
    // 0x117aec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117aecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117af0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117af4: 0x3e00008  jr          $ra
    ctx->pc = 0x117AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117AF4u;
        // 0x117af8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117AFCu;
    // 0x117afc: 0x0  nop
    ctx->pc = 0x117afcu;
    // NOP
    ctx->pc = 0x117b00u;
}
