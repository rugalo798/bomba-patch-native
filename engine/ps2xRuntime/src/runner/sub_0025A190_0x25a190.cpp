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

// Function: sub_0025A190
// Address: 0x25a190 - 0x25a3a0
void sub_0025A190_0x25a190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A190_0x25a190");
#endif

    switch (ctx->pc) {
        case 0x25a1d4u: goto label_25a1d4;
        case 0x25a274u: goto label_25a274;
        case 0x25a2a0u: goto label_25a2a0;
        case 0x25a2d0u: goto label_25a2d0;
        case 0x25a370u: goto label_25a370;
        default: break;
    }

    ctx->pc = 0x25a190u;

    // 0x25a190: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a194: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x25a194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25a198: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x25a198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x25a19c: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x25a19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25a1a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a1a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a1a8: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x25a1a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a1ac: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x25A1ACu;
    {
        const bool branch_taken_0x25a1ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a1ac) {
            ctx->pc = 0x25A298u;
            goto label_25a298;
        }
    }
    ctx->pc = 0x25A1B4u;
    // 0x25a1b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x25a1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25a1b8: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x25a1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x25a1bc: 0x2ca10009  sltiu       $at, $a1, 0x9
    ctx->pc = 0x25a1bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x25a1c0: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x25A1C0u;
    {
        const bool branch_taken_0x25a1c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a1c0) {
            ctx->pc = 0x25A268u;
            goto label_25a268;
        }
    }
    ctx->pc = 0x25A1C8u;
    // 0x25a1c8: 0x2c61000b  sltiu       $at, $v1, 0xB
    ctx->pc = 0x25a1c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25a1cc: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x25A1CCu;
    {
        const bool branch_taken_0x25a1cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a1cc) {
            ctx->pc = 0x25A268u;
            goto label_25a268;
        }
    }
    ctx->pc = 0x25A1D4u;
label_25a1d4:
    // 0x25a1d4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x25a1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a1d8: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x25a1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a1dc: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a1e0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a1e4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a1e8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a1ec: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a1f0: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x25a1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x25a1f4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a1f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a1f8: 0x24650003  addiu       $a1, $v1, 0x3
    ctx->pc = 0x25a1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x25a1fc: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a200: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a204: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a204u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a208: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a20c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a20cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a210: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x25a210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x25a214: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a214u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a218: 0x24650005  addiu       $a1, $v1, 0x5
    ctx->pc = 0x25a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x25a21c: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a220: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a220u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a224: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a224u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a228: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a22c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a22cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a230: 0x24650006  addiu       $a1, $v1, 0x6
    ctx->pc = 0x25a230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x25a234: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a234u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a238: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x25a238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x25a23c: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a240: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a244: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x25a244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x25a248: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a248u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a24c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a250: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a250u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a254: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a258: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x25a258u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25a25c: 0x14a0ffdd  bnez        $a1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x25A25Cu;
    {
        const bool branch_taken_0x25a25c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a25c) {
            ctx->pc = 0x25A1D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a1d4;
        }
    }
    ctx->pc = 0x25A264u;
    // 0x25a264: 0x0  nop
    ctx->pc = 0x25a264u;
    // NOP
label_25a268:
    // 0x25a268: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x25a268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a26c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x25A26Cu;
    {
        const bool branch_taken_0x25a26c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a26c) {
            ctx->pc = 0x25A298u;
            goto label_25a298;
        }
    }
    ctx->pc = 0x25A274u;
label_25a274:
    // 0x25a274: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x25a274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a278: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a27c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a280: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a284: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a284u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a288: 0x2865000a  slti        $a1, $v1, 0xA
    ctx->pc = 0x25a288u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a28c: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25A28Cu;
    {
        const bool branch_taken_0x25a28c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a28c) {
            ctx->pc = 0x25A274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a274;
        }
    }
    ctx->pc = 0x25A294u;
    // 0x25a294: 0x0  nop
    ctx->pc = 0x25a294u;
    // NOP
label_25a298:
    // 0x25a298: 0x3e00008  jr          $ra
    ctx->pc = 0x25A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A2A0u;
label_25a2a0:
    // 0x25a2a0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x25a2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a2a4: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x25a2a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a2a8: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x25A2A8u;
    {
        const bool branch_taken_0x25a2a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a2a8) {
            ctx->pc = 0x25A390u;
            goto label_25a390;
        }
    }
    ctx->pc = 0x25A2B0u;
    // 0x25a2b0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x25a2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25a2b4: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x25a2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x25a2b8: 0x2cc10009  sltiu       $at, $a2, 0x9
    ctx->pc = 0x25a2b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x25a2bc: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x25A2BCu;
    {
        const bool branch_taken_0x25a2bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a2bc) {
            ctx->pc = 0x25A360u;
            goto label_25a360;
        }
    }
    ctx->pc = 0x25A2C4u;
    // 0x25a2c4: 0x2ca1000b  sltiu       $at, $a1, 0xB
    ctx->pc = 0x25a2c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25a2c8: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x25A2C8u;
    {
        const bool branch_taken_0x25a2c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a2c8) {
            ctx->pc = 0x25A360u;
            goto label_25a360;
        }
    }
    ctx->pc = 0x25A2D0u;
label_25a2d0:
    // 0x25a2d0: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x25a2d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a2d4: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x25a2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a2d8: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a2dc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a2dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a2e0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a2e4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a2e8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a2ec: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x25a2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x25a2f0: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a2f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a2f4: 0x24650003  addiu       $a1, $v1, 0x3
    ctx->pc = 0x25a2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x25a2f8: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a2fc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a2fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a300: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a300u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a304: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a308: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a308u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a30c: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x25a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x25a310: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a314: 0x24650005  addiu       $a1, $v1, 0x5
    ctx->pc = 0x25a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x25a318: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a31c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a31cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a320: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a320u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a324: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a328: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a328u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a32c: 0x24650006  addiu       $a1, $v1, 0x6
    ctx->pc = 0x25a32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x25a330: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x25a330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a334: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x25a334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x25a338: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x25a338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x25a33c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25a33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x25a340: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x25a340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x25a344: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x25a344u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a348: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a34c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a34cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a354: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x25a354u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25a358: 0x14a0ffdd  bnez        $a1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x25A358u;
    {
        const bool branch_taken_0x25a358 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a358) {
            ctx->pc = 0x25A2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a2d0;
        }
    }
    ctx->pc = 0x25A360u;
label_25a360:
    // 0x25a360: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x25a360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a364: 0x28a1000a  slti        $at, $a1, 0xA
    ctx->pc = 0x25a364u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a368: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x25A368u;
    {
        const bool branch_taken_0x25a368 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a368) {
            ctx->pc = 0x25A390u;
            goto label_25a390;
        }
    }
    ctx->pc = 0x25A370u;
label_25a370:
    // 0x25a370: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x25a370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a374: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25a374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25a378: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x25a378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x25a37c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25a37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25a380: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x25a380u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a384: 0x2865000a  slti        $a1, $v1, 0xA
    ctx->pc = 0x25a384u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x25a388: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25A388u;
    {
        const bool branch_taken_0x25a388 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a388) {
            ctx->pc = 0x25A370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a370;
        }
    }
    ctx->pc = 0x25A390u;
label_25a390:
    // 0x25a390: 0x3e00008  jr          $ra
    ctx->pc = 0x25A390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A398u;
    // 0x25a398: 0x0  nop
    ctx->pc = 0x25a398u;
    // NOP
    // 0x25a39c: 0x0  nop
    ctx->pc = 0x25a39cu;
    // NOP
    ctx->pc = 0x25a3a0u;
}
