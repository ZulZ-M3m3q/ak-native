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

// Function: sub_00197948
// Address: 0x197948 - 0x1979b8
void sub_00197948_0x197948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197948_0x197948");
#endif

    switch (ctx->pc) {
        case 0x197948u: goto label_197948;
        case 0x19794cu: goto label_19794c;
        case 0x197950u: goto label_197950;
        case 0x197954u: goto label_197954;
        case 0x197958u: goto label_197958;
        case 0x19795cu: goto label_19795c;
        case 0x197960u: goto label_197960;
        case 0x197964u: goto label_197964;
        case 0x197968u: goto label_197968;
        case 0x19796cu: goto label_19796c;
        case 0x197970u: goto label_197970;
        case 0x197974u: goto label_197974;
        case 0x197978u: goto label_197978;
        case 0x19797cu: goto label_19797c;
        case 0x197980u: goto label_197980;
        case 0x197984u: goto label_197984;
        case 0x197988u: goto label_197988;
        case 0x19798cu: goto label_19798c;
        case 0x197990u: goto label_197990;
        case 0x197994u: goto label_197994;
        case 0x197998u: goto label_197998;
        case 0x19799cu: goto label_19799c;
        case 0x1979a0u: goto label_1979a0;
        case 0x1979a4u: goto label_1979a4;
        case 0x1979a8u: goto label_1979a8;
        case 0x1979acu: goto label_1979ac;
        case 0x1979b0u: goto label_1979b0;
        case 0x1979b4u: goto label_1979b4;
        default: break;
    }

    ctx->pc = 0x197948u;

label_197948:
    // 0x197948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19794c:
    // 0x19794c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19794cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_197950:
    // 0x197950: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_197954:
    // 0x197954: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_197958:
    // 0x197958: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x197958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19795c:
    // 0x19795c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19795cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_197960:
    // 0x197960: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x197960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_197964:
    // 0x197964: 0x8dc20078  lw          $v0, 0x78($t6)
    ctx->pc = 0x197964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 120)));
label_197968:
    // 0x197968: 0x40f809  jalr        $v0
label_19796c:
    if (ctx->pc == 0x19796Cu) {
        ctx->pc = 0x19796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197968u;
        // 0x19796c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197970u;
        goto label_197970;
    }
    ctx->pc = 0x197968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197970u);
        ctx->pc = 0x19796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197968u;
        // 0x19796c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197968u, 0x197970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197970u;
label_197970:
    // 0x197970: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197970u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_197974:
    // 0x197974: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
label_197978:
    if (ctx->pc == 0x197978u) {
        ctx->pc = 0x197978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197974u;
        // 0x197978: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19797Cu;
        goto label_19797c;
    }
    ctx->pc = 0x197974u;
    {
        const bool branch_taken_0x197974 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197974u;
        // 0x197978: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197974) {
            ctx->pc = 0x1979A0u;
            goto label_1979a0;
        }
    }
    ctx->pc = 0x19797Cu;
label_19797c:
    // 0x19797c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_197980:
    if (ctx->pc == 0x197980u) {
        ctx->pc = 0x197980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19797Cu;
        // 0x197980: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197984u;
        goto label_197984;
    }
    ctx->pc = 0x19797Cu;
    {
        const bool branch_taken_0x19797c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x197980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19797Cu;
        // 0x197980: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19797c) {
            ctx->pc = 0x19798Cu;
            goto label_19798c;
        }
    }
    ctx->pc = 0x197984u;
label_197984:
    // 0x197984: 0x95ee000a  lhu         $t6, 0xA($t7)
    ctx->pc = 0x197984u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
label_197988:
    // 0x197988: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x197988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_19798c:
    // 0x19798c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_197990:
    if (ctx->pc == 0x197990u) {
        ctx->pc = 0x197990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19798Cu;
        // 0x197990: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197994u;
        goto label_197994;
    }
    ctx->pc = 0x19798Cu;
    {
        const bool branch_taken_0x19798c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x197990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19798Cu;
        // 0x197990: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19798c) {
            ctx->pc = 0x19799Cu;
            goto label_19799c;
        }
    }
    ctx->pc = 0x197994u;
label_197994:
    // 0x197994: 0x95ee000c  lhu         $t6, 0xC($t7)
    ctx->pc = 0x197994u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 12)));
label_197998:
    // 0x197998: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x197998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_19799c:
    // 0x19799c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19799cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1979a0:
    // 0x1979a0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1979a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1979a4:
    // 0x1979a4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1979a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1979a8:
    // 0x1979a8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1979a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1979ac:
    // 0x1979ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1979acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1979b0:
    // 0x1979b0: 0x3e00008  jr          $ra
label_1979b4:
    if (ctx->pc == 0x1979B4u) {
        ctx->pc = 0x1979B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979B0u;
        // 0x1979b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1979B8u;
        goto label_fallthrough_0x1979b0;
    }
    ctx->pc = 0x1979B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1979B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979B0u;
        // 0x1979b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1979B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1979b0:
    ctx->pc = 0x1979B8u;
}
