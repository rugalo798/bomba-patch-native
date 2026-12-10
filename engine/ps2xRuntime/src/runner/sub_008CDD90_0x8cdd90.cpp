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

// Function: sub_008CDD90
// Address: 0x8cdd90 - 0x8cde10
void sub_008CDD90_0x8cdd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDD90_0x8cdd90");
#endif

    switch (ctx->pc) {
        case 0x8cddb8u: goto label_8cddb8;
        default: break;
    }

    ctx->pc = 0x8cdd90u;

    // 0x8cdd90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cdd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cdd94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cdd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cdd98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cdd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cdd9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cdd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cdda0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8cdda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8cdda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdda8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cdda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cddac: 0x26250009  addiu       $a1, $s1, 0x9
    ctx->pc = 0x8cddacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x8cddb0: 0xc23392c  jal         func_8CE4B0
    ctx->pc = 0x8CDDB0u;
    SET_GPR_U32(ctx, 31, 0x8CDDB8u);
    ctx->pc = 0x8CDDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDDB0u;
    // 0x8cddb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE4B0u, 0x8CDDB0u, 0x8CDDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDDB8u;
label_8cddb8:
    // 0x8cddb8: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x8cddb8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cddbc: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cddc0: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x8cddc0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x8cddc4: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x8cddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8cddc8: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x8cddc8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x8cddcc: 0x2463fb1c  addiu       $v1, $v1, -0x4E4
    ctx->pc = 0x8cddccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966044));
    // 0x8cddd0: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x8cddd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x8cddd4: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x8cddd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cddd8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdddc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cdddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdde0: 0x2463fb45  addiu       $v1, $v1, -0x4BB
    ctx->pc = 0x8cdde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966085));
    // 0x8cdde4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x8cdde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x8cdde8: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x8cdde8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x8cddec: 0xa1270001  sb          $a3, 0x1($t1)
    ctx->pc = 0x8cddecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x8cddf0: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x8cddf0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x8cddf4: 0xa1250003  sb          $a1, 0x3($t1)
    ctx->pc = 0x8cddf4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x8cddf8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x8cddf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x8cddfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cddfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cde00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cde00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cde04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cde04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cde08: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE08u;
        // 0x8cde0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDE10u;
}
