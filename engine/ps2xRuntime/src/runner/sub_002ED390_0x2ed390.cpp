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

// Function: sub_002ED390
// Address: 0x2ed390 - 0x2ed500
void sub_002ED390_0x2ed390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED390_0x2ed390");
#endif

    switch (ctx->pc) {
        case 0x2ed3a8u: goto label_2ed3a8;
        case 0x2ed3d8u: goto label_2ed3d8;
        case 0x2ed400u: goto label_2ed400;
        case 0x2ed430u: goto label_2ed430;
        case 0x2ed458u: goto label_2ed458;
        case 0x2ed488u: goto label_2ed488;
        case 0x2ed4b0u: goto label_2ed4b0;
        case 0x2ed4e0u: goto label_2ed4e0;
        default: break;
    }

    ctx->pc = 0x2ed390u;

    // 0x2ed390: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed394: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed398: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ED398u;
    {
        const bool branch_taken_0x2ed398 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed398) {
            ctx->pc = 0x2ED3E8u;
            goto label_2ed3e8;
        }
    }
    ctx->pc = 0x2ED3A0u;
    // 0x2ed3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed3a4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed3a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed3a8:
    // 0x2ed3a8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed3ac: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED3ACu;
    {
        const bool branch_taken_0x2ed3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3ac) {
            ctx->pc = 0x2ED3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED3ACu;
            // 0x2ed3b0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED3D8u;
            goto label_2ed3d8;
        }
    }
    ctx->pc = 0x2ED3B4u;
    // 0x2ed3b4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed3b8: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed3bc: 0x2463d000  addiu       $v1, $v1, -0x3000
    ctx->pc = 0x2ed3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955008));
    // 0x2ed3c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed3c4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed3c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed3cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed3d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED3D0u;
    {
        const bool branch_taken_0x2ed3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3D0u;
        // 0x2ed3d4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed3d0) {
            ctx->pc = 0x2ED3E8u;
            goto label_2ed3e8;
        }
    }
    ctx->pc = 0x2ED3D8u;
label_2ed3d8:
    // 0x2ed3d8: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed3dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED3DCu;
    {
        const bool branch_taken_0x2ed3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3DCu;
        // 0x2ed3e0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed3dc) {
            ctx->pc = 0x2ED3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed3a8;
        }
    }
    ctx->pc = 0x2ED3E4u;
    // 0x2ed3e4: 0x0  nop
    ctx->pc = 0x2ed3e4u;
    // NOP
label_2ed3e8:
    // 0x2ed3e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed3ec: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed3ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed3f0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ED3F0u;
    {
        const bool branch_taken_0x2ed3f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3f0) {
            ctx->pc = 0x2ED440u;
            goto label_2ed440;
        }
    }
    ctx->pc = 0x2ED3F8u;
    // 0x2ed3f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed3fc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed3fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed400:
    // 0x2ed400: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed404: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED404u;
    {
        const bool branch_taken_0x2ed404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed404) {
            ctx->pc = 0x2ED408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED404u;
            // 0x2ed408: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED430u;
            goto label_2ed430;
        }
    }
    ctx->pc = 0x2ED40Cu;
    // 0x2ed40c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed410: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed414: 0x2463d130  addiu       $v1, $v1, -0x2ED0
    ctx->pc = 0x2ed414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955312));
    // 0x2ed418: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed41c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed41cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed420: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed424: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed428: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED428u;
    {
        const bool branch_taken_0x2ed428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED428u;
        // 0x2ed42c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed428) {
            ctx->pc = 0x2ED440u;
            goto label_2ed440;
        }
    }
    ctx->pc = 0x2ED430u;
label_2ed430:
    // 0x2ed430: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed434: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED434u;
    {
        const bool branch_taken_0x2ed434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED434u;
        // 0x2ed438: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed434) {
            ctx->pc = 0x2ED400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed400;
        }
    }
    ctx->pc = 0x2ED43Cu;
    // 0x2ed43c: 0x0  nop
    ctx->pc = 0x2ed43cu;
    // NOP
label_2ed440:
    // 0x2ed440: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed444: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed448: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ED448u;
    {
        const bool branch_taken_0x2ed448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed448) {
            ctx->pc = 0x2ED498u;
            goto label_2ed498;
        }
    }
    ctx->pc = 0x2ED450u;
    // 0x2ed450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed454: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed458:
    // 0x2ed458: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed45c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED45Cu;
    {
        const bool branch_taken_0x2ed45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed45c) {
            ctx->pc = 0x2ED460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED45Cu;
            // 0x2ed460: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED488u;
            goto label_2ed488;
        }
    }
    ctx->pc = 0x2ED464u;
    // 0x2ed464: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed468: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed46c: 0x2463d0a0  addiu       $v1, $v1, -0x2F60
    ctx->pc = 0x2ed46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955168));
    // 0x2ed470: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed474: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed478: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed47c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed480: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED480u;
    {
        const bool branch_taken_0x2ed480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED480u;
        // 0x2ed484: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed480) {
            ctx->pc = 0x2ED498u;
            goto label_2ed498;
        }
    }
    ctx->pc = 0x2ED488u;
label_2ed488:
    // 0x2ed488: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed48c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED48Cu;
    {
        const bool branch_taken_0x2ed48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED48Cu;
        // 0x2ed490: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed48c) {
            ctx->pc = 0x2ED458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed458;
        }
    }
    ctx->pc = 0x2ED494u;
    // 0x2ed494: 0x0  nop
    ctx->pc = 0x2ed494u;
    // NOP
label_2ed498:
    // 0x2ed498: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed49c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed49cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed4a0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ED4A0u;
    {
        const bool branch_taken_0x2ed4a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed4a0) {
            ctx->pc = 0x2ED4F0u;
            goto label_2ed4f0;
        }
    }
    ctx->pc = 0x2ED4A8u;
    // 0x2ed4a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed4ac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed4acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed4b0:
    // 0x2ed4b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed4b4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED4B4u;
    {
        const bool branch_taken_0x2ed4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed4b4) {
            ctx->pc = 0x2ED4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED4B4u;
            // 0x2ed4b8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED4E0u;
            goto label_2ed4e0;
        }
    }
    ctx->pc = 0x2ED4BCu;
    // 0x2ed4bc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed4c0: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed4c4: 0x2463cff0  addiu       $v1, $v1, -0x3010
    ctx->pc = 0x2ed4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954992));
    // 0x2ed4c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed4cc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed4d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed4d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed4d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED4D8u;
    {
        const bool branch_taken_0x2ed4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4D8u;
        // 0x2ed4dc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed4d8) {
            ctx->pc = 0x2ED4F0u;
            goto label_2ed4f0;
        }
    }
    ctx->pc = 0x2ED4E0u;
label_2ed4e0:
    // 0x2ed4e0: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed4e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed4e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED4E4u;
    {
        const bool branch_taken_0x2ed4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4E4u;
        // 0x2ed4e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed4e4) {
            ctx->pc = 0x2ED4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed4b0;
        }
    }
    ctx->pc = 0x2ED4ECu;
    // 0x2ed4ec: 0x0  nop
    ctx->pc = 0x2ed4ecu;
    // NOP
label_2ed4f0:
    // 0x2ed4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4F0u;
        // 0x2ed4f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED4F8u;
    // 0x2ed4f8: 0x0  nop
    ctx->pc = 0x2ed4f8u;
    // NOP
    // 0x2ed4fc: 0x0  nop
    ctx->pc = 0x2ed4fcu;
    // NOP
    ctx->pc = 0x2ed500u;
}
