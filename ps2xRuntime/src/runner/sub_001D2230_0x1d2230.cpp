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

// Function: sub_001D2230
// Address: 0x1d2230 - 0x1d22d0
void sub_001D2230_0x1d2230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2230_0x1d2230");
#endif

    ctx->pc = 0x1d2230u;

    // 0x1d2230: 0x3c060041  lui         $a2, 0x41
    ctx->pc = 0x1d2230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65 << 16));
    // 0x1d2234: 0x240f3333  addiu       $t7, $zero, 0x3333
    ctx->pc = 0x1d2234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13107));
    // 0x1d2238: 0x24cd4800  addiu       $t5, $a2, 0x4800
    ctx->pc = 0x1d2238u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 18432));
    // 0x1d223c: 0xacc04800  sw          $zero, 0x4800($a2)
    ctx->pc = 0x1d223cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x414800u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x414800u, _value); } while (0);
    // 0x1d2240: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1d2240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41480Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x41480Cu, _value); } while (0);
    // 0x1d2244: 0x3c0b0034  lui         $t3, 0x34
    ctx->pc = 0x1d2244u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)52 << 16));
    // 0x1d2248: 0x256c0b48  addiu       $t4, $t3, 0xB48
    ctx->pc = 0x1d2248u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 2888));
    // 0x1d224c: 0x240e4444  addiu       $t6, $zero, 0x4444
    ctx->pc = 0x1d224cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17476));
    // 0x1d2250: 0x240f7777  addiu       $t7, $zero, 0x7777
    ctx->pc = 0x1d2250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30583));
    // 0x1d2254: 0xad6e0b48  sw          $t6, 0xB48($t3)
    ctx->pc = 0x1d2254u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340B48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B48u, _value); } while (0);
    // 0x1d2258: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x1d2258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340B54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B54u, _value); } while (0);
    // 0x1d225c: 0x3c080043  lui         $t0, 0x43
    ctx->pc = 0x1d225cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)67 << 16));
    // 0x1d2260: 0x250a0cd8  addiu       $t2, $t0, 0xCD8
    ctx->pc = 0x1d2260u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 3288));
    // 0x1d2264: 0x340e8888  ori         $t6, $zero, 0x8888
    ctx->pc = 0x1d2264u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34952);
    // 0x1d2268: 0x340fbbbb  ori         $t7, $zero, 0xBBBB
    ctx->pc = 0x1d2268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48059);
    // 0x1d226c: 0xad0e0cd8  sw          $t6, 0xCD8($t0)
    ctx->pc = 0x1d226cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CD8u, _value); } while (0);
    // 0x1d2270: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x1d2270u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x430CE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CE4u, _value); } while (0);
    // 0x1d2274: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x1d2274u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x1d2278: 0x24e90de8  addiu       $t1, $a3, 0xDE8
    ctx->pc = 0x1d2278u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 3560));
    // 0x1d227c: 0x340ecccc  ori         $t6, $zero, 0xCCCC
    ctx->pc = 0x1d227cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52428);
    // 0x1d2280: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d2280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d2284: 0xacee0de8  sw          $t6, 0xDE8($a3)
    ctx->pc = 0x1d2284u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340DE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340DE8u, _value); } while (0);
    // 0x1d2288: 0xad2f000c  sw          $t7, 0xC($t1)
    ctx->pc = 0x1d2288u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340DF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340DF4u, _value); } while (0);
    // 0x1d228c: 0x240e2222  addiu       $t6, $zero, 0x2222
    ctx->pc = 0x1d228cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8738));
    // 0x1d2290: 0x240f1111  addiu       $t7, $zero, 0x1111
    ctx->pc = 0x1d2290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4369));
    // 0x1d2294: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1d2294u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x414808u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x414808u, _value); } while (0);
    // 0x1d2298: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1d2298u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x414804u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x414804u, _value); } while (0);
    // 0x1d229c: 0x240e6666  addiu       $t6, $zero, 0x6666
    ctx->pc = 0x1d229cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 26214));
    // 0x1d22a0: 0x240f5555  addiu       $t7, $zero, 0x5555
    ctx->pc = 0x1d22a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21845));
    // 0x1d22a4: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1d22a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340B50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B50u, _value); } while (0);
    // 0x1d22a8: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x1d22a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340B4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B4Cu, _value); } while (0);
    // 0x1d22ac: 0x340eaaaa  ori         $t6, $zero, 0xAAAA
    ctx->pc = 0x1d22acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43690);
    // 0x1d22b0: 0x340f9999  ori         $t7, $zero, 0x9999
    ctx->pc = 0x1d22b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d22b4: 0xad4e0008  sw          $t6, 0x8($t2)
    ctx->pc = 0x1d22b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CE0u, _value); } while (0);
    // 0x1d22b8: 0xad4f0004  sw          $t7, 0x4($t2)
    ctx->pc = 0x1d22b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x430CDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CDCu, _value); } while (0);
    // 0x1d22bc: 0x340eeeee  ori         $t6, $zero, 0xEEEE
    ctx->pc = 0x1d22bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61166);
    // 0x1d22c0: 0x340fdddd  ori         $t7, $zero, 0xDDDD
    ctx->pc = 0x1d22c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56797);
    // 0x1d22c4: 0xad2e0008  sw          $t6, 0x8($t1)
    ctx->pc = 0x1d22c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340DF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340DF0u, _value); } while (0);
    // 0x1d22c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D22C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D22CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D22C8u;
        // 0x1d22cc: 0xad2f0004  sw          $t7, 0x4($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D22C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D22D0u;
}
