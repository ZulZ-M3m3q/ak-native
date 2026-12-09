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

// Function: sub_00171DA8
// Address: 0x171da8 - 0x171e88
void sub_00171DA8_0x171da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171DA8_0x171da8");
#endif

    switch (ctx->pc) {
        case 0x171e28u: goto label_171e28;
        default: break;
    }

    ctx->pc = 0x171da8u;

    // 0x171da8: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x171da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x171dac: 0xaf80a2dc  sw          $zero, -0x5D24($gp)
    ctx->pc = 0x171dacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943452), GPR_U32(ctx, 0));
    // 0x171db0: 0x71e07004  plzcw       $t6, $t7
    ctx->pc = 0x171db0u;
    { uint64_t v = GPR_U64(ctx, 15); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 14, out); }
    // 0x171db4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x171db4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x171db8: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x171db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x171dbc: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x171dbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x171dc0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x171dc0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x171dc4: 0x1ee782f  dsubu       $t7, $t7, $t6
    ctx->pc = 0x171dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 14));
    // 0x171dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x171dcc: 0xf703c  dsll32      $t6, $t7, 0
    ctx->pc = 0x171dccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) << (32 + 0));
    // 0x171dd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171dd4: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x171dd4u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x171dd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x171ddc: 0x29cf000a  slti        $t7, $t6, 0xA
    ctx->pc = 0x171ddcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x171de0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x171de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x171de4: 0x1cf600b  movn        $t4, $t6, $t7
    ctx->pc = 0x171de4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x171de8: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x171de8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x171dec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171decu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171df0: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x171df0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171df4: 0xadedbf9c  sw          $t5, -0x4064($t7)
    ctx->pc = 0x171df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37BF9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BF9Cu, _value); } while (0);
    // 0x171df8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x171df8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x171dfc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x171dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x171e00: 0xae24bfac  sw          $a0, -0x4054($s1)
    ctx->pc = 0x171e00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37BFACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFACu, _value); } while (0);
    // 0x171e04: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x171e04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x171e08: 0xae0abfa8  sw          $t2, -0x4058($s0)
    ctx->pc = 0x171e08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x37BFA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFA8u, _value); } while (0);
    // 0x171e0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171e10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171e14: 0xadccbf98  sw          $t4, -0x4068($t6)
    ctx->pc = 0x171e14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37BF98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BF98u, _value); } while (0);
    // 0x171e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x171e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171e1c: 0xade4bf88  sw          $a0, -0x4078($t7)
    ctx->pc = 0x171e1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37BF88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BF88u, _value); } while (0);
    // 0x171e20: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x171E20u;
    SET_GPR_U32(ctx, 31, 0x171E28u);
    ctx->pc = 0x171E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171E20u;
    // 0x171e24: 0x240600a0  addiu       $a2, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x171E20u, 0x171E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171E28u;
label_171e28:
    // 0x171e28: 0x8e2ebfac  lw          $t6, -0x4054($s1)
    ctx->pc = 0x171e28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950828)));
    // 0x171e2c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x171e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x171e30: 0x8e0cbfa8  lw          $t4, -0x4058($s0)
    ctx->pc = 0x171e30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950824)));
    // 0x171e34: 0x65cd00af  daddiu      $t5, $t6, 0xAF
    ctx->pc = 0x171e34u;
    SET_GPR_S64(ctx, 13, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)175);
    // 0x171e38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171e38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171e3c: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x171e3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x171e40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171e40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171e44: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x171e44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x171e48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x171e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171e4c: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x171e4cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x171e50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171e50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171e54: 0x1ae7023  subu        $t6, $t5, $t6
    ctx->pc = 0x171e54u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x171e58: 0xade0bfc0  sw          $zero, -0x4040($t7)
    ctx->pc = 0x171e58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294950848), GPR_U32(ctx, 0));
    // 0x171e5c: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x171e5cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x171e60: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171e60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171e64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171e64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171e68: 0xadccbfc4  sw          $t4, -0x403C($t6)
    ctx->pc = 0x171e68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37BFC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFC4u, _value); } while (0);
    // 0x171e6c: 0xadedbfdc  sw          $t5, -0x4024($t7)
    ctx->pc = 0x171e6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37BFDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFDCu, _value); } while (0);
    // 0x171e70: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x171e70u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x171e74: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171e74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x171e78: 0xadccbfc8  sw          $t4, -0x4038($t6)
    ctx->pc = 0x171e78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x37BFC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFC8u, _value); } while (0);
    // 0x171e7c: 0xade0bfd8  sw          $zero, -0x4028($t7)
    ctx->pc = 0x171e7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37BFD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37BFD8u, _value); } while (0);
    // 0x171e80: 0x3e00008  jr          $ra
    ctx->pc = 0x171E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E80u;
        // 0x171e84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171E88u;
}
