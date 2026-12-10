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

// Function: sub_001E5440
// Address: 0x1e5440 - 0x1e5540
void sub_001E5440_0x1e5440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5440_0x1e5440");
#endif

    switch (ctx->pc) {
        case 0x1e5454u: goto label_1e5454;
        case 0x1e54a4u: goto label_1e54a4;
        case 0x1e54acu: goto label_1e54ac;
        default: break;
    }

    ctx->pc = 0x1e5440u;

    // 0x1e5440: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E5440u;
    {
        const bool branch_taken_0x1e5440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5440) {
            ctx->pc = 0x1E54A4u;
            goto label_1e54a4;
        }
    }
    ctx->pc = 0x1E5448u;
    // 0x1e5448: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E5448u;
    {
        const bool branch_taken_0x1e5448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5448) {
            ctx->pc = 0x1E54A4u;
            goto label_1e54a4;
        }
    }
    ctx->pc = 0x1E5450u;
    // 0x1e5450: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5454:
    // 0x1e5454: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E5454u;
    {
        const bool branch_taken_0x1e5454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5454) {
            ctx->pc = 0x1E5538u;
            goto label_1e5538;
        }
    }
    ctx->pc = 0x1E545Cu;
    // 0x1e545c: 0x908600a0  lbu         $a2, 0xA0($a0)
    ctx->pc = 0x1e545cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1e5460: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1e5460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e5464: 0x14c30011  bne         $a2, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E5464u;
    {
        const bool branch_taken_0x1e5464 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5464) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E546Cu;
    // 0x1e546c: 0x908600a1  lbu         $a2, 0xA1($a0)
    ctx->pc = 0x1e546cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 161)));
    // 0x1e5470: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x1e5470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e5474: 0x14c3000d  bne         $a2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5474u;
    {
        const bool branch_taken_0x1e5474 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5474) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E547Cu;
    // 0x1e547c: 0x908600a2  lbu         $a2, 0xA2($a0)
    ctx->pc = 0x1e547cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x1e5480: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x1e5480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e5484: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5484u;
    {
        const bool branch_taken_0x1e5484 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5484) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E548Cu;
    // 0x1e548c: 0x908600a3  lbu         $a2, 0xA3($a0)
    ctx->pc = 0x1e548cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
    // 0x1e5490: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e5490u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e5494: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5494u;
    {
        const bool branch_taken_0x1e5494 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5494) {
            ctx->pc = 0x1E54ACu;
            goto label_1e54ac;
        }
    }
    ctx->pc = 0x1E549Cu;
    // 0x1e549c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1E549Cu;
    {
        const bool branch_taken_0x1e549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e549c) {
            ctx->pc = 0x1E5538u;
            goto label_1e5538;
        }
    }
    ctx->pc = 0x1E54A4u;
label_1e54a4:
    // 0x1e54a4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E54A4u;
    {
        const bool branch_taken_0x1e54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E54A4u;
        // 0x1e54a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e54a4) {
            ctx->pc = 0x1E5454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5454;
        }
    }
    ctx->pc = 0x1E54ACu;
label_1e54ac:
    // 0x1e54ac: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e54acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e54b0: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e54b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e54b4: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e54b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e54b8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e54b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e54bc: 0xa08800a0  sb          $t0, 0xA0($a0)
    ctx->pc = 0x1e54bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 160), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e54c0: 0xa08700a1  sb          $a3, 0xA1($a0)
    ctx->pc = 0x1e54c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 161), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e54c4: 0xa08600a2  sb          $a2, 0xA2($a0)
    ctx->pc = 0x1e54c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 162), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e54c8: 0xa08300a3  sb          $v1, 0xA3($a0)
    ctx->pc = 0x1e54c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 163), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e54cc: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e54ccu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e54d0: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e54d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e54d4: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e54d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e54d8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e54d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e54dc: 0xa08800a4  sb          $t0, 0xA4($a0)
    ctx->pc = 0x1e54dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 164), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e54e0: 0xa08700a5  sb          $a3, 0xA5($a0)
    ctx->pc = 0x1e54e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 165), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e54e4: 0xa08600a6  sb          $a2, 0xA6($a0)
    ctx->pc = 0x1e54e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e54e8: 0xa08300a7  sb          $v1, 0xA7($a0)
    ctx->pc = 0x1e54e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 167), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e54ec: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e54ecu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e54f0: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e54f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e54f4: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e54f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e54f8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e54f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e54fc: 0xa08800a8  sb          $t0, 0xA8($a0)
    ctx->pc = 0x1e54fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 168), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e5500: 0xa08700a9  sb          $a3, 0xA9($a0)
    ctx->pc = 0x1e5500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 169), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e5504: 0xa08600aa  sb          $a2, 0xAA($a0)
    ctx->pc = 0x1e5504u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 170), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e5508: 0xa08300ab  sb          $v1, 0xAB($a0)
    ctx->pc = 0x1e5508u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 171), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e550c: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e550cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e5510: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e5510u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e5514: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e5514u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e5518: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e5518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e551c: 0xa08800ac  sb          $t0, 0xAC($a0)
    ctx->pc = 0x1e551cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 172), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e5520: 0xa08700ad  sb          $a3, 0xAD($a0)
    ctx->pc = 0x1e5520u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 173), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e5524: 0xa08600ae  sb          $a2, 0xAE($a0)
    ctx->pc = 0x1e5524u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 174), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e5528: 0xa08300af  sb          $v1, 0xAF($a0)
    ctx->pc = 0x1e5528u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 175), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e552c: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e552cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5530: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e5530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e5534: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5538:
    // 0x1e5538: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5540u;
}
