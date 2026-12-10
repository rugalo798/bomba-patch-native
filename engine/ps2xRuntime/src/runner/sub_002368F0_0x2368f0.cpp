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

// Function: sub_002368F0
// Address: 0x2368f0 - 0x236c50
void sub_002368F0_0x2368f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002368F0_0x2368f0");
#endif

    switch (ctx->pc) {
        case 0x23692cu: goto label_23692c;
        case 0x236944u: goto label_236944;
        case 0x236958u: goto label_236958;
        case 0x236974u: goto label_236974;
        case 0x2369b0u: goto label_2369b0;
        case 0x2369b8u: goto label_2369b8;
        case 0x2369d0u: goto label_2369d0;
        case 0x2369e8u: goto label_2369e8;
        case 0x236a0cu: goto label_236a0c;
        case 0x236a1cu: goto label_236a1c;
        case 0x236a24u: goto label_236a24;
        case 0x236a34u: goto label_236a34;
        case 0x236a3cu: goto label_236a3c;
        case 0x236a70u: goto label_236a70;
        case 0x236a78u: goto label_236a78;
        case 0x236a90u: goto label_236a90;
        case 0x236aacu: goto label_236aac;
        case 0x236ac0u: goto label_236ac0;
        case 0x236accu: goto label_236acc;
        case 0x236ad4u: goto label_236ad4;
        case 0x236ae4u: goto label_236ae4;
        case 0x236af0u: goto label_236af0;
        case 0x236af4u: goto label_236af4;
        case 0x236b00u: goto label_236b00;
        case 0x236b08u: goto label_236b08;
        case 0x236b18u: goto label_236b18;
        case 0x236b20u: goto label_236b20;
        case 0x236b30u: goto label_236b30;
        case 0x236b3cu: goto label_236b3c;
        case 0x236b44u: goto label_236b44;
        case 0x236b54u: goto label_236b54;
        case 0x236b64u: goto label_236b64;
        case 0x236b88u: goto label_236b88;
        case 0x236b98u: goto label_236b98;
        case 0x236bb4u: goto label_236bb4;
        case 0x236bc4u: goto label_236bc4;
        case 0x236bccu: goto label_236bcc;
        case 0x236bd4u: goto label_236bd4;
        case 0x236be0u: goto label_236be0;
        case 0x236be8u: goto label_236be8;
        case 0x236bf0u: goto label_236bf0;
        case 0x236bf8u: goto label_236bf8;
        case 0x236c00u: goto label_236c00;
        case 0x236c08u: goto label_236c08;
        default: break;
    }

    ctx->pc = 0x2368f0u;

    // 0x2368f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2368f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2368f4: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x2368f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
    // 0x2368f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2368f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2368fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2368fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x236900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x236904: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x236904u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x236908: 0x102000ac  beqz        $at, . + 4 + (0xAC << 2)
    ctx->pc = 0x236908u;
    {
        const bool branch_taken_0x236908 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x23690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236908u;
        // 0x23690c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236908) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236910u;
    // 0x236910: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x236910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x236914: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236918: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x236918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x23691c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236920: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x236920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236924: 0x400008  jr          $v0
    ctx->pc = 0x236924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23692Cu: goto label_23692c;
            case 0x2369B0u: goto label_2369b0;
            case 0x236A1Cu: goto label_236a1c;
            case 0x236A34u: goto label_236a34;
            case 0x236B00u: goto label_236b00;
            case 0x236B3Cu: goto label_236b3c;
            case 0x236B5Cu: goto label_236b5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236924u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23692Cu;
label_23692c:
    // 0x23692c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x23692cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x236930: 0xa3809da4  sb          $zero, -0x625C($gp)
    ctx->pc = 0x236930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 0));
    // 0x236934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x236934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236938: 0x24c6c910  addiu       $a2, $a2, -0x36F0
    ctx->pc = 0x236938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    // 0x23693c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23693cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236940: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_236944:
    // 0x236944: 0x80c50001  lb          $a1, 0x1($a2)
    ctx->pc = 0x236944u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x236948: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236948u;
    {
        const bool branch_taken_0x236948 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x236948) {
            ctx->pc = 0x236958u;
            goto label_236958;
        }
    }
    ctx->pc = 0x236950u;
    // 0x236950: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x236950u;
    {
        const bool branch_taken_0x236950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236950u;
        // 0x236954: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236950) {
            ctx->pc = 0x23695Cu;
            goto label_23695c;
        }
    }
    ctx->pc = 0x236958u;
label_236958:
    // 0x236958: 0x51023  negu        $v0, $a1
    ctx->pc = 0x236958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_23695c:
    // 0x23695c: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23695Cu;
    {
        const bool branch_taken_0x23695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23695c) {
            ctx->pc = 0x236980u;
            goto label_236980;
        }
    }
    ctx->pc = 0x236964u;
    // 0x236964: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236964u;
    {
        const bool branch_taken_0x236964 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x236964) {
            ctx->pc = 0x236974u;
            goto label_236974;
        }
    }
    ctx->pc = 0x23696Cu;
    // 0x23696c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23696Cu;
    {
        const bool branch_taken_0x23696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23696c) {
            ctx->pc = 0x236978u;
            goto label_236978;
        }
    }
    ctx->pc = 0x236974u;
label_236974:
    // 0x236974: 0x52823  negu        $a1, $a1
    ctx->pc = 0x236974u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_236978:
    // 0x236978: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236978u;
    {
        const bool branch_taken_0x236978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x236978) {
            ctx->pc = 0x236990u;
            goto label_236990;
        }
    }
    ctx->pc = 0x236980u;
label_236980:
    // 0x236980: 0x80c20002  lb          $v0, 0x2($a2)
    ctx->pc = 0x236980u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x236984: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x236984u;
    {
        const bool branch_taken_0x236984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236984) {
            ctx->pc = 0x236990u;
            goto label_236990;
        }
    }
    ctx->pc = 0x23698Cu;
    // 0x23698c: 0xa3849da4  sb          $a0, -0x625C($gp)
    ctx->pc = 0x23698cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 4));
label_236990:
    // 0x236990: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x236990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x236994: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x236994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x236998: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x236998u;
    {
        const bool branch_taken_0x236998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236998u;
        // 0x23699c: 0x24c60034  addiu       $a2, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236998) {
            ctx->pc = 0x236944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236944;
        }
    }
    ctx->pc = 0x2369A0u;
    // 0x2369a0: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x2369a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
    // 0x2369a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2369a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2369a8: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x2369A8u;
    {
        const bool branch_taken_0x2369a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2369ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369A8u;
        // 0x2369ac: 0xa3829d9c  sb          $v0, -0x6264($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2369a8) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x2369B0u;
label_2369b0:
    // 0x2369b0: 0xc05d698  jal         func_175A60
    ctx->pc = 0x2369B0u;
    SET_GPR_U32(ctx, 31, 0x2369B8u);
    ctx->pc = 0x2369B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2369B0u;
    // 0x2369b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x2369B0u, 0x2369B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2369B8u;
label_2369b8:
    // 0x2369b8: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2369b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2369bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2369bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2369c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2369C0u;
    {
        const bool branch_taken_0x2369c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2369c0) {
            ctx->pc = 0x2369F0u;
            goto label_2369f0;
        }
    }
    ctx->pc = 0x2369C8u;
    // 0x2369c8: 0xc0982b4  jal         func_260AD0
    ctx->pc = 0x2369C8u;
    SET_GPR_U32(ctx, 31, 0x2369D0u);
    ctx->pc = 0x260AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260AD0u, 0x2369C8u, 0x2369D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2369D0u;
label_2369d0:
    // 0x2369d0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2369d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2369d4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2369d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2369d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2369D8u;
    {
        const bool branch_taken_0x2369d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2369d8) {
            ctx->pc = 0x2369F0u;
            goto label_2369f0;
        }
    }
    ctx->pc = 0x2369E0u;
    // 0x2369e0: 0xc0982b4  jal         func_260AD0
    ctx->pc = 0x2369E0u;
    SET_GPR_U32(ctx, 31, 0x2369E8u);
    ctx->pc = 0x260AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260AD0u, 0x2369E0u, 0x2369E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2369E8u;
label_2369e8:
    // 0x2369e8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2369e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2369ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2369ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2369f0:
    // 0x2369f0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2369f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2369f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2369f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2369f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2369f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2369fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2369fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a00: 0x2442c660  addiu       $v0, $v0, -0x39A0
    ctx->pc = 0x236a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952544));
    // 0x236a04: 0xc0d1294  jal         func_344A50
    ctx->pc = 0x236A04u;
    SET_GPR_U32(ctx, 31, 0x236A0Cu);
    ctx->pc = 0x236A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A04u;
    // 0x236a08: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344A50u, 0x236A04u, 0x236A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A0Cu;
label_236a0c:
    // 0x236a0c: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x236a0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
    // 0x236a10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236a14: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x236A14u;
    {
        const bool branch_taken_0x236a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A14u;
        // 0x236a18: 0xa3829d9c  sb          $v0, -0x6264($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a14) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236A1Cu;
label_236a1c:
    // 0x236a1c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x236A1Cu;
    SET_GPR_U32(ctx, 31, 0x236A24u);
    ctx->pc = 0x236A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A1Cu;
    // 0x236a20: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x236A1Cu, 0x236A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A24u;
label_236a24:
    // 0x236a24: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x236a24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
    // 0x236a28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236a2c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x236A2Cu;
    {
        const bool branch_taken_0x236a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A2Cu;
        // 0x236a30: 0xa3829d9c  sb          $v0, -0x6264($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a2c) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236A34u;
label_236a34:
    // 0x236a34: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x236A34u;
    SET_GPR_U32(ctx, 31, 0x236A3Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x236A34u, 0x236A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A3Cu;
label_236a3c:
    // 0x236a3c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x236a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236a40: 0x1450005e  bne         $v0, $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x236A40u;
    {
        const bool branch_taken_0x236a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x236a40) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236A48u;
    // 0x236a48: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x236a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x236a4c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x236a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x236a50: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x236a50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x236a54: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x236A54u;
    {
        const bool branch_taken_0x236a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a54) {
            ctx->pc = 0x236A70u;
            goto label_236a70;
        }
    }
    ctx->pc = 0x236A5Cu;
    // 0x236a5c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x236a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x236a60: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x236A60u;
    {
        const bool branch_taken_0x236a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x236a60) {
            ctx->pc = 0x236A90u;
            goto label_236a90;
        }
    }
    ctx->pc = 0x236A68u;
    // 0x236a68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x236A68u;
    {
        const bool branch_taken_0x236a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236a68) {
            ctx->pc = 0x236A78u;
            goto label_236a78;
        }
    }
    ctx->pc = 0x236A70u;
label_236a70:
    // 0x236a70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x236A70u;
    {
        const bool branch_taken_0x236a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A70u;
        // 0x236a74: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a70) {
            ctx->pc = 0x236A90u;
            goto label_236a90;
        }
    }
    ctx->pc = 0x236A78u;
label_236a78:
    // 0x236a78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236a7c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x236a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236a80: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x236a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x236a84: 0x1043004f  beq         $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x236A84u;
    {
        const bool branch_taken_0x236a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x236a84) {
            ctx->pc = 0x236BC4u;
            goto label_236bc4;
        }
    }
    ctx->pc = 0x236A8Cu;
    // 0x236a8c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x236a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_236a90:
    // 0x236a90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236a94: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x236a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x236a98: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x236a98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x236a9c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236A9Cu;
    {
        const bool branch_taken_0x236a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236a9c) {
            ctx->pc = 0x236AACu;
            goto label_236aac;
        }
    }
    ctx->pc = 0x236AA4u;
    // 0x236aa4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x236AA4u;
    {
        const bool branch_taken_0x236aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AA4u;
        // 0x236aa8: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x236aa4) {
            ctx->pc = 0x236AC4u;
            goto label_236ac4;
        }
    }
    ctx->pc = 0x236AACu;
label_236aac:
    // 0x236aac: 0x83829d98  lb          $v0, -0x6268($gp)
    ctx->pc = 0x236aacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942104)));
    // 0x236ab0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x236AB0u;
    {
        const bool branch_taken_0x236ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x236ab0) {
            ctx->pc = 0x236AC0u;
            goto label_236ac0;
        }
    }
    ctx->pc = 0x236AB8u;
    // 0x236ab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x236AB8u;
    {
        const bool branch_taken_0x236ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AB8u;
        // 0x236abc: 0x36100030  ori         $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ab8) {
            ctx->pc = 0x236AC4u;
            goto label_236ac4;
        }
    }
    ctx->pc = 0x236AC0u;
label_236ac0:
    // 0x236ac0: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x236ac0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
label_236ac4:
    // 0x236ac4: 0xc08d4cc  jal         func_235330
    ctx->pc = 0x236AC4u;
    SET_GPR_U32(ctx, 31, 0x236ACCu);
    ctx->pc = 0x235330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235330u, 0x236AC4u, 0x236ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236ACCu;
label_236acc:
    // 0x236acc: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x236ACCu;
    SET_GPR_U32(ctx, 31, 0x236AD4u);
    ctx->pc = 0x236AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236ACCu;
    // 0x236ad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x236ACCu, 0x236AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AD4u;
label_236ad4:
    // 0x236ad4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x236AD4u;
    {
        const bool branch_taken_0x236ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x236ad4) {
            ctx->pc = 0x236BD4u;
            goto label_236bd4;
        }
    }
    ctx->pc = 0x236ADCu;
    // 0x236adc: 0xc08d4cc  jal         func_235330
    ctx->pc = 0x236ADCu;
    SET_GPR_U32(ctx, 31, 0x236AE4u);
    ctx->pc = 0x235330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235330u, 0x236ADCu, 0x236AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AE4u;
label_236ae4:
    // 0x236ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ae8: 0xc223764  jal         func_88DD90
    ctx->pc = 0x236AE8u;
    SET_GPR_U32(ctx, 31, 0x236AF0u);
    ctx->pc = 0x236AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AE8u;
    // 0x236aec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DD90u, 0x236AE8u, 0x236AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AF0u;
label_236af0:
    // 0x236af0: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x236af0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
label_236af4:
    // 0x236af4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236af8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x236AF8u;
    {
        const bool branch_taken_0x236af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AF8u;
        // 0x236afc: 0xa3829d9c  sb          $v0, -0x6264($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236af8) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236B00u;
label_236b00:
    // 0x236b00: 0xc2239f0  jal         func_88E7C0
    ctx->pc = 0x236B00u;
    SET_GPR_U32(ctx, 31, 0x236B08u);
    ctx->pc = 0x88E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88E7C0u, 0x236B00u, 0x236B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B08u;
label_236b08:
    // 0x236b08: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x236B08u;
    {
        const bool branch_taken_0x236b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x236b08) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236B10u;
    // 0x236b10: 0xc2236ec  jal         func_88DBB0
    ctx->pc = 0x236B10u;
    SET_GPR_U32(ctx, 31, 0x236B18u);
    ctx->pc = 0x88DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DBB0u, 0x236B10u, 0x236B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B18u;
label_236b18:
    // 0x236b18: 0xc05d698  jal         func_175A60
    ctx->pc = 0x236B18u;
    SET_GPR_U32(ctx, 31, 0x236B20u);
    ctx->pc = 0x236B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B18u;
    // 0x236b1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x236B18u, 0x236B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B20u;
label_236b20:
    // 0x236b20: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x236b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236b24: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x236B24u;
    {
        const bool branch_taken_0x236b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236b24) {
            ctx->pc = 0x236BE8u;
            goto label_236be8;
        }
    }
    ctx->pc = 0x236B2Cu;
    // 0x236b2c: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x236b2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
label_236b30:
    // 0x236b30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236b34: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x236B34u;
    {
        const bool branch_taken_0x236b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B34u;
        // 0x236b38: 0xa3829d9c  sb          $v0, -0x6264($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236b34) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236B3Cu;
label_236b3c:
    // 0x236b3c: 0xc05d698  jal         func_175A60
    ctx->pc = 0x236B3Cu;
    SET_GPR_U32(ctx, 31, 0x236B44u);
    ctx->pc = 0x236B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B3Cu;
    // 0x236b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A60u, 0x236B3Cu, 0x236B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B44u;
label_236b44:
    // 0x236b44: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x236b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236b48: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x236B48u;
    {
        const bool branch_taken_0x236b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236b48) {
            ctx->pc = 0x236BF8u;
            goto label_236bf8;
        }
    }
    ctx->pc = 0x236B50u;
    // 0x236b50: 0x83829d9c  lb          $v0, -0x6264($gp)
    ctx->pc = 0x236b50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
label_236b54:
    // 0x236b54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236b58: 0xa3829d9c  sb          $v0, -0x6264($gp)
    ctx->pc = 0x236b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 2));
label_236b5c:
    // 0x236b5c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x236B5Cu;
    SET_GPR_U32(ctx, 31, 0x236B64u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x236B5Cu, 0x236B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B64u;
label_236b64:
    // 0x236b64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236b68: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x236B68u;
    {
        const bool branch_taken_0x236b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236b68) {
            ctx->pc = 0x236BBCu;
            goto label_236bbc;
        }
    }
    ctx->pc = 0x236B70u;
    // 0x236b70: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x236b70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x236b74: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236b78: 0xa3809da4  sb          $zero, -0x625C($gp)
    ctx->pc = 0x236b78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 0));
    // 0x236b7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x236b7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b80: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x236b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x236b84: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x236b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
label_236b88:
    // 0x236b88: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x236b88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x236b8c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x236b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x236b90: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x236B90u;
    {
        const bool branch_taken_0x236b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236b90) {
            ctx->pc = 0x236C08u;
            goto label_236c08;
        }
    }
    ctx->pc = 0x236B98u;
label_236b98:
    // 0x236b98: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x236b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x236b9c: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x236b9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x236ba0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x236BA0u;
    {
        const bool branch_taken_0x236ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x236BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BA0u;
        // 0x236ba4: 0x24c60028  addiu       $a2, $a2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ba0) {
            ctx->pc = 0x236B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236b88;
        }
    }
    ctx->pc = 0x236BA8u;
    // 0x236ba8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x236ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x236bac: 0xc08f3c0  jal         func_23CF00
    ctx->pc = 0x236BACu;
    SET_GPR_U32(ctx, 31, 0x236BB4u);
    ctx->pc = 0x236BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236BACu;
    // 0x236bb0: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF00u, 0x236BACu, 0x236BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236BB4u;
label_236bb4:
    // 0x236bb4: 0xa3809d9c  sb          $zero, -0x6264($gp)
    ctx->pc = 0x236bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942108), (uint8_t)GPR_U32(ctx, 0));
    // 0x236bb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x236bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_236bbc:
    // 0x236bbc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x236BBCu;
    {
        const bool branch_taken_0x236bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BBCu;
        // 0x236bc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236bbc) {
            ctx->pc = 0x236C30u;
            goto label_236c30;
        }
    }
    ctx->pc = 0x236BC4u;
label_236bc4:
    // 0x236bc4: 0xc0a0608  jal         func_281820
    ctx->pc = 0x236BC4u;
    SET_GPR_U32(ctx, 31, 0x236BCCu);
    ctx->pc = 0x281820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281820u, 0x236BC4u, 0x236BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236BCCu;
label_236bcc:
    // 0x236bcc: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x236BCCu;
    {
        const bool branch_taken_0x236bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BCCu;
        // 0x236bd0: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236bcc) {
            ctx->pc = 0x236A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236a90;
        }
    }
    ctx->pc = 0x236BD4u;
label_236bd4:
    // 0x236bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236bd8: 0xc223764  jal         func_88DD90
    ctx->pc = 0x236BD8u;
    SET_GPR_U32(ctx, 31, 0x236BE0u);
    ctx->pc = 0x236BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236BD8u;
    // 0x236bdc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88DD90u, 0x236BD8u, 0x236BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236BE0u;
label_236be0:
    // 0x236be0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x236BE0u;
    {
        const bool branch_taken_0x236be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BE0u;
        // 0x236be4: 0x83829d9c  lb          $v0, -0x6264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236be0) {
            ctx->pc = 0x236AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236af4;
        }
    }
    ctx->pc = 0x236BE8u;
label_236be8:
    // 0x236be8: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236BE8u;
    SET_GPR_U32(ctx, 31, 0x236BF0u);
    ctx->pc = 0x236BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236BE8u;
    // 0x236bec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236BE8u, 0x236BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236BF0u;
label_236bf0:
    // 0x236bf0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x236BF0u;
    {
        const bool branch_taken_0x236bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BF0u;
        // 0x236bf4: 0x83829d9c  lb          $v0, -0x6264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236bf0) {
            ctx->pc = 0x236B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236b30;
        }
    }
    ctx->pc = 0x236BF8u;
label_236bf8:
    // 0x236bf8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x236BF8u;
    SET_GPR_U32(ctx, 31, 0x236C00u);
    ctx->pc = 0x236BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236BF8u;
    // 0x236bfc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x236BF8u, 0x236C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C00u;
label_236c00:
    // 0x236c00: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x236C00u;
    {
        const bool branch_taken_0x236c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C00u;
        // 0x236c04: 0x83829d9c  lb          $v0, -0x6264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236c00) {
            ctx->pc = 0x236B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236b54;
        }
    }
    ctx->pc = 0x236C08u;
label_236c08:
    // 0x236c08: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x236c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x236c0c: 0x90c40006  lbu         $a0, 0x6($a2)
    ctx->pc = 0x236c0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x236c10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x236c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x236c14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236c18: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x236c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x236c1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236c20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x236c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x236c24: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x236C24u;
    {
        const bool branch_taken_0x236c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C24u;
        // 0x236c28: 0xa0440033  sb          $a0, 0x33($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236c24) {
            ctx->pc = 0x236B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236b98;
        }
    }
    ctx->pc = 0x236C2Cu;
    // 0x236c2c: 0x0  nop
    ctx->pc = 0x236c2cu;
    // NOP
label_236c30:
    // 0x236c30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x236c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x236c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x236C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C3Cu;
        // 0x236c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236C44u;
    // 0x236c44: 0x0  nop
    ctx->pc = 0x236c44u;
    // NOP
    // 0x236c48: 0x0  nop
    ctx->pc = 0x236c48u;
    // NOP
    // 0x236c4c: 0x0  nop
    ctx->pc = 0x236c4cu;
    // NOP
    ctx->pc = 0x236c50u;
}
