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

// Function: sub_00133460
// Address: 0x133460 - 0x1335e0
void sub_00133460_0x133460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133460_0x133460");
#endif

    switch (ctx->pc) {
        case 0x13349cu: goto label_13349c;
        case 0x133500u: goto label_133500;
        case 0x133590u: goto label_133590;
        case 0x1335c4u: goto label_1335c4;
        default: break;
    }

    ctx->pc = 0x133460u;

    // 0x133460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13346c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x13346cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x133470: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x133470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x133474: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x133474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x133478: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x133478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
    // 0x13347c: 0xac800058  sw          $zero, 0x58($a0)
    ctx->pc = 0x13347cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
    // 0x133480: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x133480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x133484: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x133484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x133488: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x133488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13348c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x13348Cu;
    {
        const bool branch_taken_0x13348c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x133490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13348Cu;
        // 0x133490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13348c) {
            ctx->pc = 0x1334E0u;
            goto label_1334e0;
        }
    }
    ctx->pc = 0x133494u;
    // 0x133494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x133494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133498: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x133498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13349c:
    // 0x13349c: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x13349cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1334a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1334a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1334a4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1334a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1334a8: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x1334a8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x1334ac: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x1334acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1334b0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1334b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1334b4: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x1334b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x1334b8: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x1334b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1334bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1334bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1334c0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1334c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1334c4: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x1334c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1334c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1334c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1334cc: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1334ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x1334d0: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x1334d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1334d4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1334d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1334d8: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1334D8u;
    {
        const bool branch_taken_0x1334d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1334DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334D8u;
        // 0x1334dc: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1334d8) {
            ctx->pc = 0x13349Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13349c;
        }
    }
    ctx->pc = 0x1334E0u;
label_1334e0:
    // 0x1334e0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1334e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1334e4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1334e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1334e8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1334E8u;
    {
        const bool branch_taken_0x1334e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1334ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334E8u;
        // 0x1334ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1334e8) {
            ctx->pc = 0x133540u;
            goto label_133540;
        }
    }
    ctx->pc = 0x1334F0u;
    // 0x1334f0: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1334f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1334f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1334f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1334f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1334f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1334fc: 0x34450080  ori         $a1, $v0, 0x80
    ctx->pc = 0x1334fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_133500:
    // 0x133500: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x133500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x133504: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x133504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x133508: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x133508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13350c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x13350cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x133510: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x133510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x133514: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x133514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x133518: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x133518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x13351c: 0x25080800  addiu       $t0, $t0, 0x800
    ctx->pc = 0x13351cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2048));
    // 0x133520: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x133520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x133524: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x133524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x133528: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x133528u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x13352c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x13352cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x133530: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x133530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x133534: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x133534u;
    {
        const bool branch_taken_0x133534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133534u;
        // 0x133538: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133534) {
            ctx->pc = 0x133500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133500;
        }
    }
    ctx->pc = 0x13353Cu;
    // 0x13353c: 0x0  nop
    ctx->pc = 0x13353cu;
    // NOP
label_133540:
    // 0x133540: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x133540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x133544: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x133544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133548: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x133548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x13354c: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x13354cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x133550: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x133550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x133554: 0x6313c  dsll32      $a2, $a2, 4
    ctx->pc = 0x133554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 4));
    // 0x133558: 0x6313e  dsrl32      $a2, $a2, 4
    ctx->pc = 0x133558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 4));
    // 0x13355c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x13355cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x133560: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x133560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x133564: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x133564u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x133568: 0xac40b420  sw          $zero, -0x4BE0($v0)
    ctx->pc = 0x133568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294947872), GPR_U32(ctx, 0));
    // 0x13356c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13356cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x133570: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x133570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x133574: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x133574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x133578: 0xac43b410  sw          $v1, -0x4BF0($v0)
    ctx->pc = 0x133578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294947856), GPR_U32(ctx, 3));
    // 0x13357c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x13357cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x133580: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x133580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x133584: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x133584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x133588: 0xc043d08  jal         func_10F420
    ctx->pc = 0x133588u;
    SET_GPR_U32(ctx, 31, 0x133590u);
    ctx->pc = 0x13358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133588u;
    // 0x13358c: 0xac43b430  sw          $v1, -0x4BD0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294947888), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x133588u, 0x133590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133590u;
label_133590:
    // 0x133590: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x133590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x133594: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x133594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x133598: 0x8c46f520  lw          $a2, -0xAE0($v0)
    ctx->pc = 0x133598u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x13359c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x13359cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1335a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1335a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1335a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1335a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1335a8: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1335a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1335ac: 0xac45f590  sw          $a1, -0xA70($v0)
    ctx->pc = 0x1335acu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 5)); // MMIO: 0x1000f590
    // 0x1335b0: 0xac44b400  sw          $a0, -0x4C00($v0)
    ctx->pc = 0x1335b0u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1335b4: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x1335b4u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1335b8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1335b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1335bc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1335BCu;
    SET_GPR_U32(ctx, 31, 0x1335C4u);
    ctx->pc = 0x1335C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335BCu;
    // 0x1335c0: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1335BCu, 0x1335C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335C4u;
label_1335c4:
    // 0x1335c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1335c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1335c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1335c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1335cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1335CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1335D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335CCu;
        // 0x1335d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1335CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1335D4u;
    // 0x1335d4: 0x0  nop
    ctx->pc = 0x1335d4u;
    // NOP
    // 0x1335d8: 0x0  nop
    ctx->pc = 0x1335d8u;
    // NOP
    // 0x1335dc: 0x0  nop
    ctx->pc = 0x1335dcu;
    // NOP
    ctx->pc = 0x1335e0u;
}
