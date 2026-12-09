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

// Function: sub_00247920
// Address: 0x247920 - 0x2479a0
void sub_00247920_0x247920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247920_0x247920");
#endif

    switch (ctx->pc) {
        case 0x247920u: goto label_247920;
        case 0x247924u: goto label_247924;
        case 0x247928u: goto label_247928;
        case 0x24792cu: goto label_24792c;
        case 0x247930u: goto label_247930;
        case 0x247934u: goto label_247934;
        case 0x247938u: goto label_247938;
        case 0x24793cu: goto label_24793c;
        case 0x247940u: goto label_247940;
        case 0x247944u: goto label_247944;
        case 0x247948u: goto label_247948;
        case 0x24794cu: goto label_24794c;
        case 0x247950u: goto label_247950;
        case 0x247954u: goto label_247954;
        case 0x247958u: goto label_247958;
        case 0x24795cu: goto label_24795c;
        case 0x247960u: goto label_247960;
        case 0x247964u: goto label_247964;
        case 0x247968u: goto label_247968;
        case 0x24796cu: goto label_24796c;
        case 0x247970u: goto label_247970;
        case 0x247974u: goto label_247974;
        case 0x247978u: goto label_247978;
        case 0x24797cu: goto label_24797c;
        case 0x247980u: goto label_247980;
        case 0x247984u: goto label_247984;
        case 0x247988u: goto label_247988;
        case 0x24798cu: goto label_24798c;
        case 0x247990u: goto label_247990;
        case 0x247994u: goto label_247994;
        case 0x247998u: goto label_247998;
        case 0x24799cu: goto label_24799c;
        default: break;
    }

    ctx->pc = 0x247920u;

label_247920:
    // 0x247920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247924:
    // 0x247924: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247928:
    // 0x247928: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_24792c:
    // 0x24792c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24792cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_247930:
    // 0x247930: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x247930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247934:
    // 0x247934: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x247934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247938:
    // 0x247938: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x247938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_24793c:
    // 0x24793c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x24793cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247940:
    // 0x247940: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247944:
    // 0x247944: 0x8dc200ac  lw          $v0, 0xAC($t6)
    ctx->pc = 0x247944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 172)));
label_247948:
    // 0x247948: 0x40f809  jalr        $v0
label_24794c:
    if (ctx->pc == 0x24794Cu) {
        ctx->pc = 0x24794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247948u;
        // 0x24794c: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247950u;
        goto label_247950;
    }
    ctx->pc = 0x247948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247950u);
        ctx->pc = 0x24794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247948u;
        // 0x24794c: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247948u, 0x247950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247950u;
label_247950:
    // 0x247950: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_247954:
    if (ctx->pc == 0x247954u) {
        ctx->pc = 0x247954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247950u;
        // 0x247954: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247958u;
        goto label_247958;
    }
    ctx->pc = 0x247950u;
    {
        const bool branch_taken_0x247950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247950) {
            ctx->pc = 0x247954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247950u;
            // 0x247954: 0x8e0f003c  lw          $t7, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247994u;
            goto label_247994;
        }
    }
    ctx->pc = 0x247958u;
label_247958:
    // 0x247958: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x247958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_24795c:
    // 0x24795c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24795cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247960:
    // 0x247960: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x247960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_247964:
    // 0x247964: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_247968:
    if (ctx->pc == 0x247968u) {
        ctx->pc = 0x247968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247964u;
        // 0x247968: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24796Cu;
        goto label_24796c;
    }
    ctx->pc = 0x247964u;
    {
        const bool branch_taken_0x247964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x247968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247964u;
        // 0x247968: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247964) {
            ctx->pc = 0x24797Cu;
            goto label_24797c;
        }
    }
    ctx->pc = 0x24796Cu;
label_24796c:
    // 0x24796c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24796cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_247970:
    // 0x247970: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247974:
    // 0x247974: 0x1c0f809  jalr        $t6
label_247978:
    if (ctx->pc == 0x247978u) {
        ctx->pc = 0x24797Cu;
        goto label_24797c;
    }
    ctx->pc = 0x247974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x24797Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247974u, 0x24797Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24797Cu;
label_24797c:
    // 0x24797c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24797cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_247980:
    // 0x247980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247984:
    // 0x247984: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247988:
    // 0x247988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24798c:
    // 0x24798c: 0x3e00008  jr          $ra
label_247990:
    if (ctx->pc == 0x247990u) {
        ctx->pc = 0x247990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24798Cu;
        // 0x247990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247994u;
        goto label_247994;
    }
    ctx->pc = 0x24798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24798Cu;
        // 0x247990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24798Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247994u;
label_247994:
    // 0x247994: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_247998:
    if (ctx->pc == 0x247998u) {
        ctx->pc = 0x247998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247994u;
        // 0x247998: 0x25e40004  addiu       $a0, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24799Cu;
        goto label_24799c;
    }
    ctx->pc = 0x247994u;
    {
        const bool branch_taken_0x247994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247994u;
        // 0x247998: 0x25e40004  addiu       $a0, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247994) {
            ctx->pc = 0x24795Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24795c;
        }
    }
    ctx->pc = 0x24799Cu;
label_24799c:
    // 0x24799c: 0x0  nop
    ctx->pc = 0x24799cu;
    // NOP
    ctx->pc = 0x2479a0u;
}
