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

// Function: sub_00162DA8
// Address: 0x162da8 - 0x162e60
void sub_00162DA8_0x162da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162DA8_0x162da8");
#endif

    switch (ctx->pc) {
        case 0x162ddcu: goto label_162ddc;
        case 0x162e0cu: goto label_162e0c;
        case 0x162e28u: goto label_162e28;
        case 0x162e44u: goto label_162e44;
        default: break;
    }

    ctx->pc = 0x162da8u;

    // 0x162da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162dac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162db0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162db4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x162db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x162db8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x162db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162dbc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x162dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162dc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x162dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x162dc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x162dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162dc8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x162dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162dcc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x162dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x162dd0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x162dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162dd4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x162DD4u;
    SET_GPR_U32(ctx, 31, 0x162DDCu);
    ctx->pc = 0x162DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162DD4u;
    // 0x162dd8: 0x24a5aee0  addiu       $a1, $a1, -0x5120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x162DD4u, 0x162DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162DDCu;
label_162ddc:
    // 0x162ddc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x162DDCu;
    {
        const bool branch_taken_0x162ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DDCu;
        // 0x162de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ddc) {
            ctx->pc = 0x162E0Cu;
            goto label_162e0c;
        }
    }
    ctx->pc = 0x162DE4u;
    // 0x162de4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x162de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x162de8: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x162de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x162dec: 0x55cf0008  bnel        $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x162DECu;
    {
        const bool branch_taken_0x162dec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162dec) {
            ctx->pc = 0x162DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162DECu;
            // 0x162df0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162E10u;
            goto label_162e10;
        }
    }
    ctx->pc = 0x162DF4u;
    // 0x162df4: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x162df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x162df8: 0x1f17824  and         $t7, $t7, $s1
    ctx->pc = 0x162df8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 17));
    // 0x162dfc: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x162DFCu;
    {
        const bool branch_taken_0x162dfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DFCu;
        // 0x162e00: 0x1279c0  sll         $t7, $s2, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162dfc) {
            ctx->pc = 0x162E28u;
            goto label_162e28;
        }
    }
    ctx->pc = 0x162E04u;
    // 0x162e04: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x162e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x162e08: 0x25e40080  addiu       $a0, $t7, 0x80
    ctx->pc = 0x162e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 128));
label_162e0c:
    // 0x162e0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162e0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162e10:
    // 0x162e10: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x162e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162e14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162e18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x162e18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162e1c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x162e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x162e20: 0x3e00008  jr          $ra
    ctx->pc = 0x162E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E20u;
        // 0x162e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162E28u;
label_162e28:
    // 0x162e28: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x162e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x162e2c: 0x1f17824  and         $t7, $t7, $s1
    ctx->pc = 0x162e2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 17));
    // 0x162e30: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x162E30u;
    {
        const bool branch_taken_0x162e30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E30u;
        // 0x162e34: 0x1279c0  sll         $t7, $s2, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e30) {
            ctx->pc = 0x162E44u;
            goto label_162e44;
        }
    }
    ctx->pc = 0x162E38u;
    // 0x162e38: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x162e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x162e3c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x162E3Cu;
    {
        const bool branch_taken_0x162e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E3Cu;
        // 0x162e40: 0x25e40300  addiu       $a0, $t7, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e3c) {
            ctx->pc = 0x162E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162e0c;
        }
    }
    ctx->pc = 0x162E44u;
label_162e44:
    // 0x162e44: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x162e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x162e48: 0x1f17824  and         $t7, $t7, $s1
    ctx->pc = 0x162e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 17));
    // 0x162e4c: 0x11e0ffef  beqz        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x162E4Cu;
    {
        const bool branch_taken_0x162e4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E4Cu;
        // 0x162e50: 0x1279c0  sll         $t7, $s2, 7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e4c) {
            ctx->pc = 0x162E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162e0c;
        }
    }
    ctx->pc = 0x162E54u;
    // 0x162e54: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x162e54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x162e58: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x162E58u;
    {
        const bool branch_taken_0x162e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E58u;
        // 0x162e5c: 0x25e40580  addiu       $a0, $t7, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 1408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e58) {
            ctx->pc = 0x162E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162e0c;
        }
    }
    ctx->pc = 0x162E60u;
}
