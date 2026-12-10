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

// Function: sub_002EF260
// Address: 0x2ef260 - 0x2ef4e0
void sub_002EF260_0x2ef260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF260_0x2ef260");
#endif

    switch (ctx->pc) {
        case 0x2ef270u: goto label_2ef270;
        case 0x2ef284u: goto label_2ef284;
        case 0x2ef2d8u: goto label_2ef2d8;
        case 0x2ef2e8u: goto label_2ef2e8;
        case 0x2ef358u: goto label_2ef358;
        case 0x2ef38cu: goto label_2ef38c;
        case 0x2ef3b8u: goto label_2ef3b8;
        case 0x2ef3d4u: goto label_2ef3d4;
        case 0x2ef3f8u: goto label_2ef3f8;
        case 0x2ef488u: goto label_2ef488;
        case 0x2ef4a0u: goto label_2ef4a0;
        default: break;
    }

    ctx->pc = 0x2ef260u;

    // 0x2ef260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ef260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ef264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ef264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ef268: 0xc091d4c  jal         func_247530
    ctx->pc = 0x2EF268u;
    SET_GPR_U32(ctx, 31, 0x2EF270u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x2EF268u, 0x2EF270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF270u;
label_2ef270:
    // 0x2ef270: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ef270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ef274: 0x10430096  beq         $v0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x2EF274u;
    {
        const bool branch_taken_0x2ef274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ef274) {
            ctx->pc = 0x2EF4D0u;
            goto label_2ef4d0;
        }
    }
    ctx->pc = 0x2EF27Cu;
    // 0x2ef27c: 0xaf80a134  sw          $zero, -0x5ECC($gp)
    ctx->pc = 0x2ef27cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943028), GPR_U32(ctx, 0));
    // 0x2ef280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ef280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef284:
    // 0x2ef284: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x2ef284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2ef288: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef28c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x2ef28cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x2ef290: 0x246362b0  addiu       $v1, $v1, 0x62B0
    ctx->pc = 0x2ef290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
    // 0x2ef294: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x2ef294u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ef298: 0xa43023  subu        $a2, $a1, $a0
    ctx->pc = 0x2ef298u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ef29c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2ef29cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2ef2a0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2ef2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2ef2a4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2ef2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2ef2a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ef2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ef2ac: 0x8c660144  lw          $a2, 0x144($v1)
    ctx->pc = 0x2ef2acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
    // 0x2ef2b0: 0x10c00041  beqz        $a2, . + 4 + (0x41 << 2)
    ctx->pc = 0x2EF2B0u;
    {
        const bool branch_taken_0x2ef2b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2B0u;
        // 0x2ef2b4: 0x246a0144  addiu       $t2, $v1, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 324));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2b0) {
            ctx->pc = 0x2EF3B8u;
            goto label_2ef3b8;
        }
    }
    ctx->pc = 0x2EF2B8u;
    // 0x2ef2b8: 0x8c66014c  lw          $a2, 0x14C($v1)
    ctx->pc = 0x2ef2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 332)));
    // 0x2ef2bc: 0x10c0003e  beqz        $a2, . + 4 + (0x3E << 2)
    ctx->pc = 0x2EF2BCu;
    {
        const bool branch_taken_0x2ef2bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef2bc) {
            ctx->pc = 0x2EF3B8u;
            goto label_2ef3b8;
        }
    }
    ctx->pc = 0x2EF2C4u;
    // 0x2ef2c4: 0x8c660138  lw          $a2, 0x138($v1)
    ctx->pc = 0x2ef2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 312)));
    // 0x2ef2c8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x2ef2c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ef2cc: 0x14c80041  bne         $a2, $t0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2EF2CCu;
    {
        const bool branch_taken_0x2ef2cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x2EF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2CCu;
        // 0x2ef2d0: 0x24690138  addiu       $t1, $v1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2cc) {
            ctx->pc = 0x2EF3D4u;
            goto label_2ef3d4;
        }
    }
    ctx->pc = 0x2EF2D4u;
    // 0x2ef2d4: 0x0  nop
    ctx->pc = 0x2ef2d4u;
    // NOP
label_2ef2d8:
    // 0x2ef2d8: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x2ef2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x2ef2dc: 0x10c00046  beqz        $a2, . + 4 + (0x46 << 2)
    ctx->pc = 0x2EF2DCu;
    {
        const bool branch_taken_0x2ef2dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef2dc) {
            ctx->pc = 0x2EF3F8u;
            goto label_2ef3f8;
        }
    }
    ctx->pc = 0x2EF2E4u;
    // 0x2ef2e4: 0x0  nop
    ctx->pc = 0x2ef2e4u;
    // NOP
label_2ef2e8:
    // 0x2ef2e8: 0x8c660184  lw          $a2, 0x184($v1)
    ctx->pc = 0x2ef2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x2ef2ec: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x2EF2ECu;
    {
        const bool branch_taken_0x2ef2ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF2ECu;
        // 0x2ef2f0: 0x246a0184  addiu       $t2, $v1, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef2ec) {
            ctx->pc = 0x2EF348u;
            goto label_2ef348;
        }
    }
    ctx->pc = 0x2EF2F4u;
    // 0x2ef2f4: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ef2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ef2f8: 0x24c662b0  addiu       $a2, $a2, 0x62B0
    ctx->pc = 0x2ef2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25264));
    // 0x2ef2fc: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x2ef2fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2ef300: 0x8d27018c  lw          $a3, 0x18C($t1)
    ctx->pc = 0x2ef300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 396)));
    // 0x2ef304: 0x8d260188  lw          $a2, 0x188($t1)
    ctx->pc = 0x2ef304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 392)));
    // 0x2ef308: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x2ef308u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ef30c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2EF30Cu;
    {
        const bool branch_taken_0x2ef30c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF30Cu;
        // 0x2ef310: 0x2528018c  addiu       $t0, $t1, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 396));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef30c) {
            ctx->pc = 0x2EF338u;
            goto label_2ef338;
        }
    }
    ctx->pc = 0x2EF314u;
    // 0x2ef314: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x2ef314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ef318: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ef318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2ef31c: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x2ef31cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x2ef320: 0x8d270194  lw          $a3, 0x194($t1)
    ctx->pc = 0x2ef320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 404)));
    // 0x2ef324: 0x8d260190  lw          $a2, 0x190($t1)
    ctx->pc = 0x2ef324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 400)));
    // 0x2ef328: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2ef328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2ef32c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2EF32Cu;
    {
        const bool branch_taken_0x2ef32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF32Cu;
        // 0x2ef330: 0xad260194  sw          $a2, 0x194($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 404), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef32c) {
            ctx->pc = 0x2EF348u;
            goto label_2ef348;
        }
    }
    ctx->pc = 0x2EF334u;
    // 0x2ef334: 0x0  nop
    ctx->pc = 0x2ef334u;
    // NOP
label_2ef338:
    // 0x2ef338: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x2ef338u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x2ef33c: 0xad260194  sw          $a2, 0x194($t1)
    ctx->pc = 0x2ef33cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 404), GPR_U32(ctx, 6));
    // 0x2ef340: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x2ef340u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x2ef344: 0x0  nop
    ctx->pc = 0x2ef344u;
    // NOP
label_2ef348:
    // 0x2ef348: 0x8c660130  lw          $a2, 0x130($v1)
    ctx->pc = 0x2ef348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 304)));
    // 0x2ef34c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ef34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ef350: 0x10c30051  beq         $a2, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x2EF350u;
    {
        const bool branch_taken_0x2ef350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ef350) {
            ctx->pc = 0x2EF498u;
            goto label_2ef498;
        }
    }
    ctx->pc = 0x2EF358u;
label_2ef358:
    // 0x2ef358: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef35c: 0x246362b0  addiu       $v1, $v1, 0x62B0
    ctx->pc = 0x2ef35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
    // 0x2ef360: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2ef360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ef364: 0x8cc3013c  lw          $v1, 0x13C($a2)
    ctx->pc = 0x2ef364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 316)));
    // 0x2ef368: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ef368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ef36c: 0xacc3013c  sw          $v1, 0x13C($a2)
    ctx->pc = 0x2ef36cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 316), GPR_U32(ctx, 3));
    // 0x2ef370: 0x8cc5013c  lw          $a1, 0x13C($a2)
    ctx->pc = 0x2ef370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 316)));
    // 0x2ef374: 0x8cc30050  lw          $v1, 0x50($a2)
    ctx->pc = 0x2ef374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x2ef378: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x2ef378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ef37c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2EF37Cu;
    {
        const bool branch_taken_0x2ef37c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef37c) {
            ctx->pc = 0x2EF3B8u;
            goto label_2ef3b8;
        }
    }
    ctx->pc = 0x2EF384u;
    // 0x2ef384: 0xc0bbd38  jal         func_2EF4E0
    ctx->pc = 0x2EF384u;
    SET_GPR_U32(ctx, 31, 0x2EF38Cu);
    ctx->pc = 0x2EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF4E0u, 0x2EF384u, 0x2EF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF38Cu;
label_2ef38c:
    // 0x2ef38c: 0x8f85a134  lw          $a1, -0x5ECC($gp)
    ctx->pc = 0x2ef38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943028)));
    // 0x2ef390: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef394: 0x246362b0  addiu       $v1, $v1, 0x62B0
    ctx->pc = 0x2ef394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
    // 0x2ef398: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2ef398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2ef39c: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x2ef39cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2ef3a0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2ef3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ef3a4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2ef3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ef3a8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2ef3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ef3ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ef3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ef3b0: 0xac60013c  sw          $zero, 0x13C($v1)
    ctx->pc = 0x2ef3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 316), GPR_U32(ctx, 0));
    // 0x2ef3b4: 0x0  nop
    ctx->pc = 0x2ef3b4u;
    // NOP
label_2ef3b8:
    // 0x2ef3b8: 0x8f83a134  lw          $v1, -0x5ECC($gp)
    ctx->pc = 0x2ef3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943028)));
    // 0x2ef3bc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x2ef3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ef3c0: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x2ef3c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ef3c4: 0x1460ffaf  bnez        $v1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2EF3C4u;
    {
        const bool branch_taken_0x2ef3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3C4u;
        // 0x2ef3c8: 0xaf84a134  sw          $a0, -0x5ECC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943028), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef3c4) {
            ctx->pc = 0x2EF284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef284;
        }
    }
    ctx->pc = 0x2EF3CCu;
    // 0x2ef3cc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2EF3CCu;
    {
        const bool branch_taken_0x2ef3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef3cc) {
            ctx->pc = 0x2EF4D0u;
            goto label_2ef4d0;
        }
    }
    ctx->pc = 0x2EF3D4u;
label_2ef3d4:
    // 0x2ef3d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ef3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2ef3d8: 0xad260000  sw          $a2, 0x0($t1)
    ctx->pc = 0x2ef3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 6));
    // 0x2ef3dc: 0x8d270000  lw          $a3, 0x0($t1)
    ctx->pc = 0x2ef3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2ef3e0: 0x8c660048  lw          $a2, 0x48($v1)
    ctx->pc = 0x2ef3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x2ef3e4: 0xe6302a  slt         $a2, $a3, $a2
    ctx->pc = 0x2ef3e4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ef3e8: 0x14c0fff3  bnez        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x2EF3E8u;
    {
        const bool branch_taken_0x2ef3e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef3e8) {
            ctx->pc = 0x2EF3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef3b8;
        }
    }
    ctx->pc = 0x2EF3F0u;
    // 0x2ef3f0: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2EF3F0u;
    {
        const bool branch_taken_0x2ef3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3F0u;
        // 0x2ef3f4: 0xad280000  sw          $t0, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef3f0) {
            ctx->pc = 0x2EF2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2d8;
        }
    }
    ctx->pc = 0x2EF3F8u;
label_2ef3f8:
    // 0x2ef3f8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2ef3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2ef3fc: 0x24c662b0  addiu       $a2, $a2, 0x62B0
    ctx->pc = 0x2ef3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25264));
    // 0x2ef400: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x2ef400u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2ef404: 0x8d260134  lw          $a2, 0x134($t1)
    ctx->pc = 0x2ef404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 308)));
    // 0x2ef408: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ef408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2ef40c: 0xad260134  sw          $a2, 0x134($t1)
    ctx->pc = 0x2ef40cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 308), GPR_U32(ctx, 6));
    // 0x2ef410: 0x8d270134  lw          $a3, 0x134($t1)
    ctx->pc = 0x2ef410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 308)));
    // 0x2ef414: 0x8d26004c  lw          $a2, 0x4C($t1)
    ctx->pc = 0x2ef414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 76)));
    // 0x2ef418: 0xe6082a  slt         $at, $a3, $a2
    ctx->pc = 0x2ef418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ef41c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2EF41Cu;
    {
        const bool branch_taken_0x2ef41c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF41Cu;
        // 0x2ef420: 0x25280134  addiu       $t0, $t1, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 308));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef41c) {
            ctx->pc = 0x2EF488u;
            goto label_2ef488;
        }
    }
    ctx->pc = 0x2EF424u;
    // 0x2ef424: 0x8c660058  lw          $a2, 0x58($v1)
    ctx->pc = 0x2ef424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2ef428: 0x10c0ffaf  beqz        $a2, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2EF428u;
    {
        const bool branch_taken_0x2ef428 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef428) {
            ctx->pc = 0x2EF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2e8;
        }
    }
    ctx->pc = 0x2EF430u;
    // 0x2ef430: 0x8c660140  lw          $a2, 0x140($v1)
    ctx->pc = 0x2ef430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x2ef434: 0x28c10020  slti        $at, $a2, 0x20
    ctx->pc = 0x2ef434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ef438: 0x1020ffab  beqz        $at, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2EF438u;
    {
        const bool branch_taken_0x2ef438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef438) {
            ctx->pc = 0x2EF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2e8;
        }
    }
    ctx->pc = 0x2EF440u;
    // 0x2ef440: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2ef440u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ef444: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2ef444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2ef448: 0x8cc6019c  lw          $a2, 0x19C($a2)
    ctx->pc = 0x2ef448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 412)));
    // 0x2ef44c: 0xc7082a  slt         $at, $a2, $a3
    ctx->pc = 0x2ef44cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2ef450: 0x1020ffa5  beqz        $at, . + 4 + (-0x5B << 2)
    ctx->pc = 0x2EF450u;
    {
        const bool branch_taken_0x2ef450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef450) {
            ctx->pc = 0x2EF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2e8;
        }
    }
    ctx->pc = 0x2EF458u;
    // 0x2ef458: 0x8d260140  lw          $a2, 0x140($t1)
    ctx->pc = 0x2ef458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
    // 0x2ef45c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ef45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2ef460: 0xad260140  sw          $a2, 0x140($t1)
    ctx->pc = 0x2ef460u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 6));
    // 0x2ef464: 0x8d260140  lw          $a2, 0x140($t1)
    ctx->pc = 0x2ef464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
    // 0x2ef468: 0x28c10020  slti        $at, $a2, 0x20
    ctx->pc = 0x2ef468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ef46c: 0x1020ff9e  beqz        $at, . + 4 + (-0x62 << 2)
    ctx->pc = 0x2EF46Cu;
    {
        const bool branch_taken_0x2ef46c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef46c) {
            ctx->pc = 0x2EF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2e8;
        }
    }
    ctx->pc = 0x2EF474u;
    // 0x2ef474: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2ef474u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ef478: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2ef478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2ef47c: 0x8cc60198  lw          $a2, 0x198($a2)
    ctx->pc = 0x2ef47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 408)));
    // 0x2ef480: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2EF480u;
    {
        const bool branch_taken_0x2ef480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF480u;
        // 0x2ef484: 0xad260148  sw          $a2, 0x148($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 328), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef480) {
            ctx->pc = 0x2EF2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef2e8;
        }
    }
    ctx->pc = 0x2EF488u;
label_2ef488:
    // 0x2ef488: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x2ef488u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x2ef48c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2EF48Cu;
    {
        const bool branch_taken_0x2ef48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF48Cu;
        // 0x2ef490: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef48c) {
            ctx->pc = 0x2EF3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef3b8;
        }
    }
    ctx->pc = 0x2EF494u;
    // 0x2ef494: 0x0  nop
    ctx->pc = 0x2ef494u;
    // NOP
label_2ef498:
    // 0x2ef498: 0xc0bbd38  jal         func_2EF4E0
    ctx->pc = 0x2EF498u;
    SET_GPR_U32(ctx, 31, 0x2EF4A0u);
    ctx->pc = 0x2EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF4E0u, 0x2EF498u, 0x2EF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF4A0u;
label_2ef4a0:
    // 0x2ef4a0: 0x8f84a134  lw          $a0, -0x5ECC($gp)
    ctx->pc = 0x2ef4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943028)));
    // 0x2ef4a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef4a8: 0x246362b0  addiu       $v1, $v1, 0x62B0
    ctx->pc = 0x2ef4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25264));
    // 0x2ef4ac: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x2ef4acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ef4b0: 0xa43023  subu        $a2, $a1, $a0
    ctx->pc = 0x2ef4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ef4b4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2ef4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2ef4b8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2ef4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2ef4bc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2ef4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2ef4c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ef4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ef4c4: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2EF4C4u;
    {
        const bool branch_taken_0x2ef4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4C4u;
        // 0x2ef4c8: 0xac600130  sw          $zero, 0x130($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef4c4) {
            ctx->pc = 0x2EF358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ef358;
        }
    }
    ctx->pc = 0x2EF4CCu;
    // 0x2ef4cc: 0x0  nop
    ctx->pc = 0x2ef4ccu;
    // NOP
label_2ef4d0:
    // 0x2ef4d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ef4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF4D4u;
        // 0x2ef4d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF4DCu;
    // 0x2ef4dc: 0x0  nop
    ctx->pc = 0x2ef4dcu;
    // NOP
    ctx->pc = 0x2ef4e0u;
}
