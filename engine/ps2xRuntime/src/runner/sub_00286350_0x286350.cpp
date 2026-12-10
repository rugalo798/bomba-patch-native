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

// Function: sub_00286350
// Address: 0x286350 - 0x2864e0
void sub_00286350_0x286350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286350_0x286350");
#endif

    switch (ctx->pc) {
        case 0x286374u: goto label_286374;
        case 0x2863d8u: goto label_2863d8;
        case 0x286448u: goto label_286448;
        case 0x286470u: goto label_286470;
        default: break;
    }

    ctx->pc = 0x286350u;

    // 0x286350: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x286350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x286354: 0x24c61d30  addiu       $a2, $a2, 0x1D30
    ctx->pc = 0x286354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7472));
    // 0x286358: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x286358u;
    {
        const bool branch_taken_0x286358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x286358) {
            ctx->pc = 0x286394u;
            goto label_286394;
        }
    }
    ctx->pc = 0x286360u;
    // 0x286360: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x286360u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x286364: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286364u;
    {
        const bool branch_taken_0x286364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x286364) {
            ctx->pc = 0x286374u;
            goto label_286374;
        }
    }
    ctx->pc = 0x28636Cu;
    // 0x28636c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28636Cu;
    {
        const bool branch_taken_0x28636c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28636c) {
            ctx->pc = 0x286394u;
            goto label_286394;
        }
    }
    ctx->pc = 0x286374u;
label_286374:
    // 0x286374: 0x90c50001  lbu         $a1, 0x1($a2)
    ctx->pc = 0x286374u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x286378: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x286378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x28637c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x28637cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x286380: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x286380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x286384: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x286384u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x286388: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x286388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x28638c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x28638cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x286390: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x286390u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
label_286394:
    // 0x286394: 0x3e00008  jr          $ra
    ctx->pc = 0x286394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28639Cu;
    // 0x28639c: 0x0  nop
    ctx->pc = 0x28639cu;
    // NOP
    // 0x2863a0: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x2863a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x2863a4: 0x24c61d30  addiu       $a2, $a2, 0x1D30
    ctx->pc = 0x2863a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7472));
    // 0x2863a8: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x2863A8u;
    {
        const bool branch_taken_0x2863a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2863a8) {
            ctx->pc = 0x2863FCu;
            goto label_2863fc;
        }
    }
    ctx->pc = 0x2863B0u;
    // 0x2863b0: 0x4800012  bltz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2863B0u;
    {
        const bool branch_taken_0x2863b0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2863b0) {
            ctx->pc = 0x2863FCu;
            goto label_2863fc;
        }
    }
    ctx->pc = 0x2863B8u;
    // 0x2863b8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2863b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2863bc: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2863BCu;
    {
        const bool branch_taken_0x2863bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2863bc) {
            ctx->pc = 0x2863FCu;
            goto label_2863fc;
        }
    }
    ctx->pc = 0x2863C4u;
    // 0x2863c4: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x2863c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2863c8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2863C8u;
    {
        const bool branch_taken_0x2863c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2863c8) {
            ctx->pc = 0x2863D8u;
            goto label_2863d8;
        }
    }
    ctx->pc = 0x2863D0u;
    // 0x2863d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2863D0u;
    {
        const bool branch_taken_0x2863d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2863d0) {
            ctx->pc = 0x2863FCu;
            goto label_2863fc;
        }
    }
    ctx->pc = 0x2863D8u;
label_2863d8:
    // 0x2863d8: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2863d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2863dc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2863dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2863e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2863e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2863e4: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x2863e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2863e8: 0x306300c7  andi        $v1, $v1, 0xC7
    ctx->pc = 0x2863e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)199);
    // 0x2863ec: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2863ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2863f0: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x2863f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2863f4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2863f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2863f8: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2863f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
label_2863fc:
    // 0x2863fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2863FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2863FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286404u;
    // 0x286404: 0x0  nop
    ctx->pc = 0x286404u;
    // NOP
    // 0x286408: 0x0  nop
    ctx->pc = 0x286408u;
    // NOP
    // 0x28640c: 0x0  nop
    ctx->pc = 0x28640cu;
    // NOP
    // 0x286410: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x286410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x286414: 0x24c61d30  addiu       $a2, $a2, 0x1D30
    ctx->pc = 0x286414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7472));
    // 0x286418: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x286418u;
    {
        const bool branch_taken_0x286418 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x286418) {
            ctx->pc = 0x286468u;
            goto label_286468;
        }
    }
    ctx->pc = 0x286420u;
    // 0x286420: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x286420u;
    {
        const bool branch_taken_0x286420 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x286420) {
            ctx->pc = 0x286468u;
            goto label_286468;
        }
    }
    ctx->pc = 0x286428u;
    // 0x286428: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x286428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28642c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x28642Cu;
    {
        const bool branch_taken_0x28642c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28642c) {
            ctx->pc = 0x286468u;
            goto label_286468;
        }
    }
    ctx->pc = 0x286434u;
    // 0x286434: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x286434u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x286438: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286438u;
    {
        const bool branch_taken_0x286438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x286438) {
            ctx->pc = 0x286448u;
            goto label_286448;
        }
    }
    ctx->pc = 0x286440u;
    // 0x286440: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x286440u;
    {
        const bool branch_taken_0x286440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x286440) {
            ctx->pc = 0x286468u;
            goto label_286468;
        }
    }
    ctx->pc = 0x286448u;
label_286448:
    // 0x286448: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x286448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x28644c: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x28644cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x286450: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x286450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x286454: 0x306300f8  andi        $v1, $v1, 0xF8
    ctx->pc = 0x286454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)248);
    // 0x286458: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x286458u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x28645c: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x28645cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x286460: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x286460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x286464: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x286464u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
label_286468:
    // 0x286468: 0x3e00008  jr          $ra
    ctx->pc = 0x286468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286470u;
label_286470:
    // 0x286470: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286474: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286478: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x286478u;
    {
        const bool branch_taken_0x286478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286478) {
            ctx->pc = 0x286484u;
            goto label_286484;
        }
    }
    ctx->pc = 0x286480u;
    // 0x286480: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x286480u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
label_286484:
    // 0x286484: 0x3e00008  jr          $ra
    ctx->pc = 0x286484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28648Cu;
    // 0x28648c: 0x0  nop
    ctx->pc = 0x28648cu;
    // NOP
    // 0x286490: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286494: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286498: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x286498u;
    {
        const bool branch_taken_0x286498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286498) {
            ctx->pc = 0x2864A4u;
            goto label_2864a4;
        }
    }
    ctx->pc = 0x2864A0u;
    // 0x2864a0: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x2864a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 4));
label_2864a4:
    // 0x2864a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2864A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2864A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2864ACu;
    // 0x2864ac: 0x0  nop
    ctx->pc = 0x2864acu;
    // NOP
    // 0x2864b0: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x2864b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x2864b4: 0x24a51d30  addiu       $a1, $a1, 0x1D30
    ctx->pc = 0x2864b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7472));
    // 0x2864b8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2864B8u;
    {
        const bool branch_taken_0x2864b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2864b8) {
            ctx->pc = 0x2864D8u;
            goto label_2864d8;
        }
    }
    ctx->pc = 0x2864C0u;
    // 0x2864c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2864c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2864c4: 0x28610018  slti        $at, $v1, 0x18
    ctx->pc = 0x2864c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2864c8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2864C8u;
    {
        const bool branch_taken_0x2864c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2864c8) {
            ctx->pc = 0x2864D4u;
            goto label_2864d4;
        }
    }
    ctx->pc = 0x2864D0u;
    // 0x2864d0: 0x64040017  daddiu      $a0, $zero, 0x17
    ctx->pc = 0x2864d0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)23);
label_2864d4:
    // 0x2864d4: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x2864d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
label_2864d8:
    // 0x2864d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2864D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2864D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2864E0u;
}
