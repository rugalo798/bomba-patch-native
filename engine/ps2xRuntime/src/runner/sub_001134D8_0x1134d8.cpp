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

// Function: sub_001134D8
// Address: 0x1134d8 - 0x113590
void sub_001134D8_0x1134d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001134D8_0x1134d8");
#endif

    switch (ctx->pc) {
        case 0x113508u: goto label_113508;
        case 0x113538u: goto label_113538;
        case 0x113560u: goto label_113560;
        default: break;
    }

    ctx->pc = 0x1134d8u;

    // 0x1134d8: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x1134d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x1134dc: 0x853825  or          $a3, $a0, $a1
    ctx->pc = 0x1134dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1134e0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1134e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1134e4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1134E4u;
    {
        const bool branch_taken_0x1134e4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1134E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134E4u;
        // 0x1134e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134e4) {
            ctx->pc = 0x113538u;
            goto label_113538;
        }
    }
    ctx->pc = 0x1134ECu;
    // 0x1134ec: 0x8ce90008  lw          $t1, 0x8($a3)
    ctx->pc = 0x1134ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1134f0: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1134F0u;
    {
        const bool branch_taken_0x1134f0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1134F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134F0u;
        // 0x1134f4: 0x1255025  or          $t2, $t1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134f0) {
            ctx->pc = 0x113538u;
            goto label_113538;
        }
    }
    ctx->pc = 0x1134F8u;
    // 0x1134f8: 0x24e80010  addiu       $t0, $a3, 0x10
    ctx->pc = 0x1134f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1134fc: 0x3c0b0035  lui         $t3, 0x35
    ctx->pc = 0x1134fcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)53 << 16));
    // 0x113500: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x113500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x113504: 0x0  nop
    ctx->pc = 0x113504u;
    // NOP
label_113508:
    // 0x113508: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x113508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x11350c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x11350cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x113510: 0x1262021  addu        $a0, $t1, $a2
    ctx->pc = 0x113510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x113514: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x113514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x113518: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x113518u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x11351c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x11351cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x113520: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x113520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x113524: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x113524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x113528: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x113528u;
    {
        const bool branch_taken_0x113528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113528u;
        // 0x11352c: 0x1061021  addu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113528) {
            ctx->pc = 0x113508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113508;
        }
    }
    ctx->pc = 0x113530u;
    // 0x113530: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x113530u;
    {
        const bool branch_taken_0x113530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113530u;
        // 0x113534: 0x8ce30004  lw          $v1, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113530) {
            ctx->pc = 0x113540u;
            goto label_113540;
        }
    }
    ctx->pc = 0x113538u;
label_113538:
    // 0x113538: 0x3c0b0035  lui         $t3, 0x35
    ctx->pc = 0x113538u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)53 << 16));
    // 0x11353c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x11353cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_113540:
    // 0x113540: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x113540u;
    {
        const bool branch_taken_0x113540 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113540u;
        // 0x113544: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113540) {
            ctx->pc = 0x113588u;
            goto label_113588;
        }
    }
    ctx->pc = 0x113548u;
    // 0x113548: 0x8ce9000c  lw          $t1, 0xC($a3)
    ctx->pc = 0x113548u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x11354c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11354cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113550: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x113550u;
    {
        const bool branch_taken_0x113550 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x113554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113550u;
        // 0x113554: 0x1225025  or          $t2, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113550) {
            ctx->pc = 0x113588u;
            goto label_113588;
        }
    }
    ctx->pc = 0x113558u;
    // 0x113558: 0x24e80050  addiu       $t0, $a3, 0x50
    ctx->pc = 0x113558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x11355c: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x11355cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_113560:
    // 0x113560: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x113560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x113564: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x113564u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x113568: 0x1262021  addu        $a0, $t1, $a2
    ctx->pc = 0x113568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x11356c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11356cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x113570: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x113570u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x113574: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x113574u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x113578: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x113578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x11357c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x11357cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x113580: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x113580u;
    {
        const bool branch_taken_0x113580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113580u;
        // 0x113584: 0x1061021  addu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113580) {
            ctx->pc = 0x113560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113560;
        }
    }
    ctx->pc = 0x113588u;
label_113588:
    // 0x113588: 0x8044cb2  j           func_1132C8
    ctx->pc = 0x113588u;
    ctx->pc = 0x11358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113588u;
    // 0x11358c: 0x25645360  addiu       $a0, $t3, 0x5360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 21344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1132C8u;
    sub_001132C8_0x1132c8(rdram, ctx, runtime); return;
    ctx->pc = 0x113590u;
}
