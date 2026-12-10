#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_009050B0
// Address: 0x9050b0 - 0x905130
void sub_009050B0_0x9050b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_009050B0_0x9050b0");
#endif

    switch (ctx->pc) {
        case 0x9050c0u: goto label_9050c0;
        default: break;
    }

    ctx->pc = 0x9050b0u;

    // 0x9050b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x9050b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x9050b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x9050b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x9050b8: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x9050B8u;
    SET_GPR_U32(ctx, 31, 0x9050C0u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x9050B8u, 0x9050C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9050C0u;
label_9050c0:
    // 0x9050c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x9050c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x9050c4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x9050c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x9050c8: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x9050c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x9050cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x9050ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x9050d0: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x9050d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x9050d4: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x9050d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x9050d8: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x9050d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x9050dc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x9050dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x9050e0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x9050e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x9050e4: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x9050e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x9050e8: 0xa0450005  sb          $a1, 0x5($v0)
    ctx->pc = 0x9050e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x9050ec: 0xa0470006  sb          $a3, 0x6($v0)
    ctx->pc = 0x9050ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x9050f0: 0xa0470007  sb          $a3, 0x7($v0)
    ctx->pc = 0x9050f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x9050f4: 0xa0460008  sb          $a2, 0x8($v0)
    ctx->pc = 0x9050f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x9050f8: 0xa0460009  sb          $a2, 0x9($v0)
    ctx->pc = 0x9050f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x9050fc: 0xa045000a  sb          $a1, 0xA($v0)
    ctx->pc = 0x9050fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x905100: 0xa045000b  sb          $a1, 0xB($v0)
    ctx->pc = 0x905100u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 5));
    // 0x905104: 0xa045000c  sb          $a1, 0xC($v0)
    ctx->pc = 0x905104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x905108: 0xa044000d  sb          $a0, 0xD($v0)
    ctx->pc = 0x905108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x90510c: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x90510cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x905110: 0xa047000f  sb          $a3, 0xF($v0)
    ctx->pc = 0x905110u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x905114: 0xa0430010  sb          $v1, 0x10($v0)
    ctx->pc = 0x905114u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x905118: 0xa0400013  sb          $zero, 0x13($v0)
    ctx->pc = 0x905118u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x90511c: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x90511cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x905120: 0xa0400015  sb          $zero, 0x15($v0)
    ctx->pc = 0x905120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x905124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x905124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x905128: 0x3e00008  jr          $ra
    ctx->pc = 0x905128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x90512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x905128u;
        // 0x90512c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x905128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x905130u;
}
