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

// Function: sub_00143F60
// Address: 0x143f60 - 0x1441a0
void sub_00143F60_0x143f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143F60_0x143f60");
#endif

    switch (ctx->pc) {
        case 0x143fb8u: goto label_143fb8;
        case 0x144068u: goto label_144068;
        case 0x144090u: goto label_144090;
        case 0x1440d8u: goto label_1440d8;
        case 0x144120u: goto label_144120;
        case 0x144168u: goto label_144168;
        default: break;
    }

    ctx->pc = 0x143f60u;

    // 0x143f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143f64: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x143f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x143f68: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x143f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x143f6c: 0x3c0a004f  lui         $t2, 0x4F
    ctx->pc = 0x143f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)79 << 16));
    // 0x143f70: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x143f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x143f74: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x143f74u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143f78: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x143f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x143f7c: 0x53940  sll         $a3, $a1, 5
    ctx->pc = 0x143f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x143f80: 0x254aa810  addiu       $t2, $t2, -0x57F0
    ctx->pc = 0x143f80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294944784));
    // 0x143f84: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x143f84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x143f88: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x143f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x143f8c: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x143f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x143f90: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x143f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x143f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143f98: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x143f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x143f9c: 0x184082a  slt         $at, $t4, $a0
    ctx->pc = 0x143f9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x143fa0: 0x24a58fe4  addiu       $a1, $a1, -0x701C
    ctx->pc = 0x143fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938596));
    // 0x143fa4: 0xa94021  addu        $t0, $a1, $t1
    ctx->pc = 0x143fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x143fa8: 0x8d0b0000  lw          $t3, 0x0($t0)
    ctx->pc = 0x143fa8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x143fac: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x143FACu;
    {
        const bool branch_taken_0x143fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x143FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143FACu;
        // 0x143fb0: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143fac) {
            ctx->pc = 0x143FF0u;
            goto label_143ff0;
        }
    }
    ctx->pc = 0x143FB4u;
    // 0x143fb4: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x143fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
label_143fb8:
    // 0x143fb8: 0xc2900  sll         $a1, $t4, 4
    ctx->pc = 0x143fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x143fbc: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x143fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x143fc0: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x143fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x143fc4: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x143fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x143fc8: 0x90a50058  lbu         $a1, 0x58($a1)
    ctx->pc = 0x143fc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x143fcc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x143FCCu;
    {
        const bool branch_taken_0x143fcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x143fcc) {
            ctx->pc = 0x143FE0u;
            goto label_143fe0;
        }
    }
    ctx->pc = 0x143FD4u;
    // 0x143fd4: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x143fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x143fd8: 0x8cab002c  lw          $t3, 0x2C($a1)
    ctx->pc = 0x143fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x143fdc: 0x0  nop
    ctx->pc = 0x143fdcu;
    // NOP
label_143fe0:
    // 0x143fe0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x143fe0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x143fe4: 0x184282a  slt         $a1, $t4, $a0
    ctx->pc = 0x143fe4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x143fe8: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x143FE8u;
    {
        const bool branch_taken_0x143fe8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x143fe8) {
            ctx->pc = 0x143FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143fb8;
        }
    }
    ctx->pc = 0x143FF0u;
label_143ff0:
    // 0x143ff0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x143ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x143ff4: 0x24848ff0  addiu       $a0, $a0, -0x7010
    ctx->pc = 0x143ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938608));
    // 0x143ff8: 0xac6b0018  sw          $t3, 0x18($v1)
    ctx->pc = 0x143ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 11));
    // 0x143ffc: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x143ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x144000: 0x9065001c  lbu         $a1, 0x1C($v1)
    ctx->pc = 0x144000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x144004: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x144004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x144008: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x144008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14400c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14400cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144010: 0x24848fe0  addiu       $a0, $a0, -0x7020
    ctx->pc = 0x144010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938592));
    // 0x144014: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x144014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x144018: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x144018u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14401c: 0x1652023  subu        $a0, $t3, $a1
    ctx->pc = 0x14401cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x144020: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x144020u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x144024: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x144024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x144028: 0xc7202b  sltu        $a0, $a2, $a3
    ctx->pc = 0x144028u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x14402c: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x14402Cu;
    {
        const bool branch_taken_0x14402c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x14402c) {
            ctx->pc = 0x144068u;
            goto label_144068;
        }
    }
    ctx->pc = 0x144034u;
    // 0x144034: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x144034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x144038: 0xa6082b  sltu        $at, $a1, $a2
    ctx->pc = 0x144038u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x14403c: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x14403Cu;
    {
        const bool branch_taken_0x14403c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14403c) {
            ctx->pc = 0x1440B0u;
            goto label_1440b0;
        }
    }
    ctx->pc = 0x144044u;
    // 0x144044: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x144044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x144048: 0x87182b  sltu        $v1, $a0, $a3
    ctx->pc = 0x144048u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x14404c: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x14404Cu;
    {
        const bool branch_taken_0x14404c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14404c) {
            ctx->pc = 0x1440F8u;
            goto label_1440f8;
        }
    }
    ctx->pc = 0x144054u;
    // 0x144054: 0xa4082b  sltu        $at, $a1, $a0
    ctx->pc = 0x144054u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x144058: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x144058u;
    {
        const bool branch_taken_0x144058 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x144058) {
            ctx->pc = 0x144140u;
            goto label_144140;
        }
    }
    ctx->pc = 0x144060u;
    // 0x144060: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x144060u;
    {
        const bool branch_taken_0x144060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144060) {
            ctx->pc = 0x144188u;
            goto label_144188;
        }
    }
    ctx->pc = 0x144068u;
label_144068:
    // 0x144068: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14406c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x14406cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144070: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144070u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x144074: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x144074u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144078: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x14407c: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x14407cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x144080: 0x24060286  addiu       $a2, $zero, 0x286
    ctx->pc = 0x144080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 646));
    // 0x144084: 0x24e79100  addiu       $a3, $a3, -0x6F00
    ctx->pc = 0x144084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938880));
    // 0x144088: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144088u;
    SET_GPR_U32(ctx, 31, 0x144090u);
    ctx->pc = 0x14408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144088u;
    // 0x14408c: 0x25089130  addiu       $t0, $t0, -0x6ED0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144088u, 0x144090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144090u;
label_144090:
    // 0x144090: 0x0  nop
    ctx->pc = 0x144090u;
    // NOP
    // 0x144094: 0x0  nop
    ctx->pc = 0x144094u;
    // NOP
    // 0x144098: 0x0  nop
    ctx->pc = 0x144098u;
    // NOP
    // 0x14409c: 0x0  nop
    ctx->pc = 0x14409cu;
    // NOP
    // 0x1440a0: 0x0  nop
    ctx->pc = 0x1440a0u;
    // NOP
    // 0x1440a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1440A4u;
    {
        const bool branch_taken_0x1440a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1440a4) {
            ctx->pc = 0x144090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144090;
        }
    }
    ctx->pc = 0x1440ACu;
    // 0x1440ac: 0x0  nop
    ctx->pc = 0x1440acu;
    // NOP
label_1440b0:
    // 0x1440b0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1440b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1440b4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1440b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1440b8: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x1440b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x1440bc: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x1440bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x1440c0: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x1440c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x1440c4: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x1440c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x1440c8: 0x24060287  addiu       $a2, $zero, 0x287
    ctx->pc = 0x1440c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 647));
    // 0x1440cc: 0x24e79140  addiu       $a3, $a3, -0x6EC0
    ctx->pc = 0x1440ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938944));
    // 0x1440d0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1440D0u;
    SET_GPR_U32(ctx, 31, 0x1440D8u);
    ctx->pc = 0x1440D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1440D0u;
    // 0x1440d4: 0x25089170  addiu       $t0, $t0, -0x6E90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1440D0u, 0x1440D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1440D8u;
label_1440d8:
    // 0x1440d8: 0x0  nop
    ctx->pc = 0x1440d8u;
    // NOP
    // 0x1440dc: 0x0  nop
    ctx->pc = 0x1440dcu;
    // NOP
    // 0x1440e0: 0x0  nop
    ctx->pc = 0x1440e0u;
    // NOP
    // 0x1440e4: 0x0  nop
    ctx->pc = 0x1440e4u;
    // NOP
    // 0x1440e8: 0x0  nop
    ctx->pc = 0x1440e8u;
    // NOP
    // 0x1440ec: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1440ECu;
    {
        const bool branch_taken_0x1440ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1440ec) {
            ctx->pc = 0x1440D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1440d8;
        }
    }
    ctx->pc = 0x1440F4u;
    // 0x1440f4: 0x0  nop
    ctx->pc = 0x1440f4u;
    // NOP
label_1440f8:
    // 0x1440f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1440f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1440fc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1440fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144100: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144100u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x144104: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x144104u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144108: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x14410c: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x14410cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x144110: 0x24060288  addiu       $a2, $zero, 0x288
    ctx->pc = 0x144110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
    // 0x144114: 0x24e79180  addiu       $a3, $a3, -0x6E80
    ctx->pc = 0x144114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939008));
    // 0x144118: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144118u;
    SET_GPR_U32(ctx, 31, 0x144120u);
    ctx->pc = 0x14411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144118u;
    // 0x14411c: 0x250891b0  addiu       $t0, $t0, -0x6E50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144118u, 0x144120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144120u;
label_144120:
    // 0x144120: 0x0  nop
    ctx->pc = 0x144120u;
    // NOP
    // 0x144124: 0x0  nop
    ctx->pc = 0x144124u;
    // NOP
    // 0x144128: 0x0  nop
    ctx->pc = 0x144128u;
    // NOP
    // 0x14412c: 0x0  nop
    ctx->pc = 0x14412cu;
    // NOP
    // 0x144130: 0x0  nop
    ctx->pc = 0x144130u;
    // NOP
    // 0x144134: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x144134u;
    {
        const bool branch_taken_0x144134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144134) {
            ctx->pc = 0x144120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144120;
        }
    }
    ctx->pc = 0x14413Cu;
    // 0x14413c: 0x0  nop
    ctx->pc = 0x14413cu;
    // NOP
label_144140:
    // 0x144140: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x144144: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x144144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144148: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144148u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x14414c: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x14414cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144150: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x144154: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x144154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x144158: 0x24060289  addiu       $a2, $zero, 0x289
    ctx->pc = 0x144158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 649));
    // 0x14415c: 0x24e791c0  addiu       $a3, $a3, -0x6E40
    ctx->pc = 0x14415cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939072));
    // 0x144160: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144160u;
    SET_GPR_U32(ctx, 31, 0x144168u);
    ctx->pc = 0x144164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144160u;
    // 0x144164: 0x25089170  addiu       $t0, $t0, -0x6E90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144160u, 0x144168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144168u;
label_144168:
    // 0x144168: 0x0  nop
    ctx->pc = 0x144168u;
    // NOP
    // 0x14416c: 0x0  nop
    ctx->pc = 0x14416cu;
    // NOP
    // 0x144170: 0x0  nop
    ctx->pc = 0x144170u;
    // NOP
    // 0x144174: 0x0  nop
    ctx->pc = 0x144174u;
    // NOP
    // 0x144178: 0x0  nop
    ctx->pc = 0x144178u;
    // NOP
    // 0x14417c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14417Cu;
    {
        const bool branch_taken_0x14417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14417c) {
            ctx->pc = 0x144168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144168;
        }
    }
    ctx->pc = 0x144184u;
    // 0x144184: 0x0  nop
    ctx->pc = 0x144184u;
    // NOP
label_144188:
    // 0x144188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x144188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14418c: 0x3e00008  jr          $ra
    ctx->pc = 0x14418Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14418Cu;
        // 0x144190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14418Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144194u;
    // 0x144194: 0x0  nop
    ctx->pc = 0x144194u;
    // NOP
    // 0x144198: 0x0  nop
    ctx->pc = 0x144198u;
    // NOP
    // 0x14419c: 0x0  nop
    ctx->pc = 0x14419cu;
    // NOP
    ctx->pc = 0x1441a0u;
}
