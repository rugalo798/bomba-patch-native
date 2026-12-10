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

// Function: sub_008CE290
// Address: 0x8ce290 - 0x8ce4b0
void sub_008CE290_0x8ce290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE290_0x8ce290");
#endif

    switch (ctx->pc) {
        case 0x8ce2e0u: goto label_8ce2e0;
        case 0x8ce314u: goto label_8ce314;
        case 0x8ce330u: goto label_8ce330;
        case 0x8ce340u: goto label_8ce340;
        case 0x8ce388u: goto label_8ce388;
        case 0x8ce394u: goto label_8ce394;
        case 0x8ce3c8u: goto label_8ce3c8;
        case 0x8ce414u: goto label_8ce414;
        case 0x8ce424u: goto label_8ce424;
        case 0x8ce44cu: goto label_8ce44c;
        case 0x8ce458u: goto label_8ce458;
        case 0x8ce460u: goto label_8ce460;
        case 0x8ce480u: goto label_8ce480;
        case 0x8ce48cu: goto label_8ce48c;
        default: break;
    }

    ctx->pc = 0x8ce290u;

    // 0x8ce290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8ce290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8ce294: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ce294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ce298: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8ce298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8ce29c: 0x2463fab0  addiu       $v1, $v1, -0x550
    ctx->pc = 0x8ce29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965936));
    // 0x8ce2a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8ce2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8ce2a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8ce2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8ce2a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x8ce2a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce2ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8ce2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8ce2b0: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x8ce2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x8ce2b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8ce2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8ce2b8: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x8ce2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8ce2bc: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x8ce2bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8ce2c0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x8ce2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8ce2c4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x8ce2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8ce2c8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x8ce2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x8ce2cc: 0x14200064  bnez        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x8CE2CCu;
    {
        const bool branch_taken_0x8ce2cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE2CCu;
        // 0x8ce2d0: 0x648021  addu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce2cc) {
            ctx->pc = 0x8CE460u;
            goto label_8ce460;
        }
    }
    ctx->pc = 0x8CE2D4u;
    // 0x8ce2d4: 0x1e400062  bgtz        $s2, . + 4 + (0x62 << 2)
    ctx->pc = 0x8CE2D4u;
    {
        const bool branch_taken_0x8ce2d4 = (GPR_S64(ctx, 18) > 0);
        if (branch_taken_0x8ce2d4) {
            ctx->pc = 0x8CE460u;
            goto label_8ce460;
        }
    }
    ctx->pc = 0x8CE2DCu;
    // 0x8ce2dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8ce2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8ce2e0:
    // 0x8ce2e0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x8ce2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8ce2e4: 0x10c0002b  beqz        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x8CE2E4u;
    {
        const bool branch_taken_0x8ce2e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce2e4) {
            ctx->pc = 0x8CE394u;
            goto label_8ce394;
        }
    }
    ctx->pc = 0x8CE2ECu;
    // 0x8ce2ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8ce2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ce2f0: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CE2F0u;
    {
        const bool branch_taken_0x8ce2f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x8ce2f0) {
            ctx->pc = 0x8CE314u;
            goto label_8ce314;
        }
    }
    ctx->pc = 0x8CE2F8u;
    // 0x8ce2f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8ce2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce2fc: 0x12230025  beq         $s1, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x8CE2FCu;
    {
        const bool branch_taken_0x8ce2fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x8ce2fc) {
            ctx->pc = 0x8CE394u;
            goto label_8ce394;
        }
    }
    ctx->pc = 0x8CE304u;
    // 0x8ce304: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x8CE304u;
    {
        const bool branch_taken_0x8ce304 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce304) {
            ctx->pc = 0x8CE394u;
            goto label_8ce394;
        }
    }
    ctx->pc = 0x8CE30Cu;
    // 0x8ce30c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x8CE30Cu;
    {
        const bool branch_taken_0x8ce30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE30Cu;
        // 0x8ce310: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce30c) {
            ctx->pc = 0x8CE398u;
            goto label_8ce398;
        }
    }
    ctx->pc = 0x8CE314u;
label_8ce314:
    // 0x8ce314: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x8CE314u;
    {
        const bool branch_taken_0x8ce314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce314) {
            ctx->pc = 0x8CE394u;
            goto label_8ce394;
        }
    }
    ctx->pc = 0x8CE31Cu;
    // 0x8ce31c: 0x2a41000a  slti        $at, $s2, 0xA
    ctx->pc = 0x8ce31cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x8ce320: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CE320u;
    {
        const bool branch_taken_0x8ce320 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x8ce320) {
            ctx->pc = 0x8CE330u;
            goto label_8ce330;
        }
    }
    ctx->pc = 0x8CE328u;
    // 0x8ce328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8CE328u;
    {
        const bool branch_taken_0x8ce328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE328u;
        // 0x8ce32c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce328) {
            ctx->pc = 0x8CE344u;
            goto label_8ce344;
        }
    }
    ctx->pc = 0x8CE330u;
label_8ce330:
    // 0x8ce330: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CE330u;
    {
        const bool branch_taken_0x8ce330 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x8ce330) {
            ctx->pc = 0x8CE340u;
            goto label_8ce340;
        }
    }
    ctx->pc = 0x8CE338u;
    // 0x8ce338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8CE338u;
    {
        const bool branch_taken_0x8ce338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE338u;
        // 0x8ce33c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce338) {
            ctx->pc = 0x8CE344u;
            goto label_8ce344;
        }
    }
    ctx->pc = 0x8CE340u;
label_8ce340:
    // 0x8ce340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8ce340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8ce344:
    // 0x8ce344: 0x80c30008  lb          $v1, 0x8($a2)
    ctx->pc = 0x8ce344u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8ce348: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x8ce348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x8ce34c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8ce34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ce350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8ce350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce354: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8ce354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8ce358: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8ce358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8ce35c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x8ce35cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ce360: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x8ce360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x8ce364: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x8ce364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8ce368: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x8ce368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x8ce36c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8ce36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8ce370: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8ce370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ce374: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8ce374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8ce378: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8ce378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8ce37c: 0x2453021c  addiu       $s3, $v0, 0x21C
    ctx->pc = 0x8ce37cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 540));
    // 0x8ce380: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x8CE380u;
    SET_GPR_U32(ctx, 31, 0x8CE388u);
    ctx->pc = 0x8CE384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE380u;
    // 0x8ce384: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x8CE380u, 0x8CE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE388u;
label_8ce388:
    // 0x8ce388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8ce388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce38c: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x8CE38Cu;
    SET_GPR_U32(ctx, 31, 0x8CE394u);
    ctx->pc = 0x8CE390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE38Cu;
    // 0x8ce390: 0x2785851c  addiu       $a1, $gp, -0x7AE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x8CE38Cu, 0x8CE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE394u;
label_8ce394:
    // 0x8ce394: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8ce394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8ce398:
    // 0x8ce398: 0x1080003c  beqz        $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x8CE398u;
    {
        const bool branch_taken_0x8ce398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce398) {
            ctx->pc = 0x8CE48Cu;
            goto label_8ce48c;
        }
    }
    ctx->pc = 0x8CE3A0u;
    // 0x8ce3a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8ce3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ce3a4: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CE3A4u;
    {
        const bool branch_taken_0x8ce3a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x8ce3a4) {
            ctx->pc = 0x8CE3C8u;
            goto label_8ce3c8;
        }
    }
    ctx->pc = 0x8CE3ACu;
    // 0x8ce3ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8ce3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce3b0: 0x12230036  beq         $s1, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x8CE3B0u;
    {
        const bool branch_taken_0x8ce3b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x8ce3b0) {
            ctx->pc = 0x8CE48Cu;
            goto label_8ce48c;
        }
    }
    ctx->pc = 0x8CE3B8u;
    // 0x8ce3b8: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x8CE3B8u;
    {
        const bool branch_taken_0x8ce3b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce3b8) {
            ctx->pc = 0x8CE48Cu;
            goto label_8ce48c;
        }
    }
    ctx->pc = 0x8CE3C0u;
    // 0x8ce3c0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x8CE3C0u;
    {
        const bool branch_taken_0x8ce3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce3c0) {
            ctx->pc = 0x8CE458u;
            goto label_8ce458;
        }
    }
    ctx->pc = 0x8CE3C8u;
label_8ce3c8:
    // 0x8ce3c8: 0x10800030  beqz        $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x8CE3C8u;
    {
        const bool branch_taken_0x8ce3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce3c8) {
            ctx->pc = 0x8CE48Cu;
            goto label_8ce48c;
        }
    }
    ctx->pc = 0x8CE3D0u;
    // 0x8ce3d0: 0x80820008  lb          $v0, 0x8($a0)
    ctx->pc = 0x8ce3d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8ce3d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8ce3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8ce3d8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CE3D8u;
    {
        const bool branch_taken_0x8ce3d8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x8CE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE3D8u;
        // 0x8ce3dc: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce3d8) {
            ctx->pc = 0x8CE3ECu;
            goto label_8ce3ec;
        }
    }
    ctx->pc = 0x8CE3E0u;
    // 0x8ce3e0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CE3E0u;
    {
        const bool branch_taken_0x8ce3e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce3e0) {
            ctx->pc = 0x8CE3ECu;
            goto label_8ce3ec;
        }
    }
    ctx->pc = 0x8CE3E8u;
    // 0x8ce3e8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x8ce3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_8ce3ec:
    // 0x8ce3ec: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x8ce3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x8ce3f0: 0x2a41000a  slti        $at, $s2, 0xA
    ctx->pc = 0x8ce3f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x8ce3f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x8ce3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8ce3f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x8ce3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x8ce3fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x8ce3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8ce400: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8ce400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ce404: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CE404u;
    {
        const bool branch_taken_0x8ce404 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE404u;
        // 0x8ce408: 0x821821  addu        $v1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce404) {
            ctx->pc = 0x8CE414u;
            goto label_8ce414;
        }
    }
    ctx->pc = 0x8CE40Cu;
    // 0x8ce40c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8CE40Cu;
    {
        const bool branch_taken_0x8ce40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE40Cu;
        // 0x8ce410: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce40c) {
            ctx->pc = 0x8CE424u;
            goto label_8ce424;
        }
    }
    ctx->pc = 0x8CE414u;
label_8ce414:
    // 0x8ce414: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CE414u;
    {
        const bool branch_taken_0x8ce414 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x8ce414) {
            ctx->pc = 0x8CE424u;
            goto label_8ce424;
        }
    }
    ctx->pc = 0x8CE41Cu;
    // 0x8ce41c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x8CE41Cu;
    {
        const bool branch_taken_0x8ce41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE41Cu;
        // 0x8ce420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce41c) {
            ctx->pc = 0x8CE424u;
            goto label_8ce424;
        }
    }
    ctx->pc = 0x8CE424u;
label_8ce424:
    // 0x8ce424: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x8ce424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x8ce428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8ce428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce42c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x8ce42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x8ce430: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8ce430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8ce434: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x8ce434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x8ce438: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8ce438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8ce43c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8ce43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8ce440: 0x2450021c  addiu       $s0, $v0, 0x21C
    ctx->pc = 0x8ce440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 540));
    // 0x8ce444: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x8CE444u;
    SET_GPR_U32(ctx, 31, 0x8CE44Cu);
    ctx->pc = 0x8CE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE444u;
    // 0x8ce448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x8CE444u, 0x8CE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE44Cu;
label_8ce44c:
    // 0x8ce44c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8ce44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8ce450: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x8CE450u;
    SET_GPR_U32(ctx, 31, 0x8CE458u);
    ctx->pc = 0x8CE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CE450u;
    // 0x8ce454: 0x2785851c  addiu       $a1, $gp, -0x7AE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x8CE450u, 0x8CE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CE458u;
label_8ce458:
    // 0x8ce458: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CE458u;
    {
        const bool branch_taken_0x8ce458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE458u;
        // 0x8ce45c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce458) {
            ctx->pc = 0x8CE490u;
            goto label_8ce490;
        }
    }
    ctx->pc = 0x8CE460u;
label_8ce460:
    // 0x8ce460: 0x1a400007  blez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CE460u;
    {
        const bool branch_taken_0x8ce460 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x8ce460) {
            ctx->pc = 0x8CE480u;
            goto label_8ce480;
        }
    }
    ctx->pc = 0x8CE468u;
    // 0x8ce468: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x8ce468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x8ce46c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CE46Cu;
    {
        const bool branch_taken_0x8ce46c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce46c) {
            ctx->pc = 0x8CE480u;
            goto label_8ce480;
        }
    }
    ctx->pc = 0x8CE474u;
    // 0x8ce474: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8ce474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce478: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x8CE478u;
    {
        const bool branch_taken_0x8ce478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE478u;
        // 0x8ce47c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce478) {
            ctx->pc = 0x8CE2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce2e0;
        }
    }
    ctx->pc = 0x8CE480u;
label_8ce480:
    // 0x8ce480: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x8ce480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ce484: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x8CE484u;
    {
        const bool branch_taken_0x8ce484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CE488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE484u;
        // 0x8ce488: 0x2652fff7  addiu       $s2, $s2, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce484) {
            ctx->pc = 0x8CE2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8ce2e0;
        }
    }
    ctx->pc = 0x8CE48Cu;
label_8ce48c:
    // 0x8ce48c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8ce48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8ce490:
    // 0x8ce490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8ce490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8ce494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8ce494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8ce498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8ce498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8ce49c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8ce49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8ce4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CE4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE4A0u;
        // 0x8ce4a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE4A8u;
    // 0x8ce4a8: 0x0  nop
    ctx->pc = 0x8ce4a8u;
    // NOP
    // 0x8ce4ac: 0x0  nop
    ctx->pc = 0x8ce4acu;
    // NOP
    ctx->pc = 0x8ce4b0u;
}
