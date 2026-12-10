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

// Function: sub_002106E0
// Address: 0x2106e0 - 0x211050
void sub_002106E0_0x2106e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002106E0_0x2106e0");
#endif

    switch (ctx->pc) {
        case 0x21072cu: goto label_21072c;
        case 0x210784u: goto label_210784;
        case 0x21079cu: goto label_21079c;
        case 0x2107bcu: goto label_2107bc;
        case 0x2107d0u: goto label_2107d0;
        case 0x210804u: goto label_210804;
        case 0x210828u: goto label_210828;
        case 0x210830u: goto label_210830;
        case 0x210860u: goto label_210860;
        case 0x210884u: goto label_210884;
        case 0x21089cu: goto label_21089c;
        case 0x2108acu: goto label_2108ac;
        case 0x2108d0u: goto label_2108d0;
        case 0x2108e0u: goto label_2108e0;
        case 0x21091cu: goto label_21091c;
        case 0x210944u: goto label_210944;
        case 0x210958u: goto label_210958;
        case 0x210960u: goto label_210960;
        case 0x210968u: goto label_210968;
        case 0x210984u: goto label_210984;
        case 0x2109a8u: goto label_2109a8;
        case 0x2109d0u: goto label_2109d0;
        case 0x2109d8u: goto label_2109d8;
        case 0x210a48u: goto label_210a48;
        case 0x210a58u: goto label_210a58;
        case 0x210a60u: goto label_210a60;
        case 0x210a6cu: goto label_210a6c;
        case 0x210ac4u: goto label_210ac4;
        case 0x210ae4u: goto label_210ae4;
        case 0x210aecu: goto label_210aec;
        case 0x210af0u: goto label_210af0;
        case 0x210b24u: goto label_210b24;
        case 0x210b28u: goto label_210b28;
        case 0x210b7cu: goto label_210b7c;
        case 0x210b94u: goto label_210b94;
        case 0x210bb4u: goto label_210bb4;
        case 0x210bc8u: goto label_210bc8;
        case 0x210bf4u: goto label_210bf4;
        case 0x210c14u: goto label_210c14;
        case 0x210c1cu: goto label_210c1c;
        case 0x210c20u: goto label_210c20;
        case 0x210c44u: goto label_210c44;
        case 0x210c6cu: goto label_210c6c;
        case 0x210c90u: goto label_210c90;
        case 0x210ca8u: goto label_210ca8;
        case 0x210cccu: goto label_210ccc;
        case 0x210cd4u: goto label_210cd4;
        case 0x210d04u: goto label_210d04;
        case 0x210d28u: goto label_210d28;
        case 0x210d4cu: goto label_210d4c;
        case 0x210d58u: goto label_210d58;
        case 0x210d68u: goto label_210d68;
        case 0x210d80u: goto label_210d80;
        case 0x210da4u: goto label_210da4;
        case 0x210dc4u: goto label_210dc4;
        case 0x210dccu: goto label_210dcc;
        case 0x210dd0u: goto label_210dd0;
        case 0x210dfcu: goto label_210dfc;
        case 0x210e20u: goto label_210e20;
        case 0x210e2cu: goto label_210e2c;
        case 0x210e3cu: goto label_210e3c;
        case 0x210e54u: goto label_210e54;
        case 0x210e78u: goto label_210e78;
        case 0x210e84u: goto label_210e84;
        case 0x210e94u: goto label_210e94;
        case 0x210ea4u: goto label_210ea4;
        case 0x210ec8u: goto label_210ec8;
        case 0x210ed8u: goto label_210ed8;
        case 0x210f00u: goto label_210f00;
        case 0x210f10u: goto label_210f10;
        case 0x210f4cu: goto label_210f4c;
        case 0x210f74u: goto label_210f74;
        case 0x210f88u: goto label_210f88;
        case 0x210f90u: goto label_210f90;
        case 0x210f98u: goto label_210f98;
        case 0x210fb4u: goto label_210fb4;
        case 0x210fd8u: goto label_210fd8;
        case 0x211000u: goto label_211000;
        case 0x211008u: goto label_211008;
        case 0x2106f0u: goto label_2106f0;
        case 0x210a20u: goto label_210a20;
        case 0x210a80u: goto label_210a80;
        default: break;
    }

    ctx->pc = 0x2106e0u;

    // 0x2106e0: 0xac8000c8  sw          $zero, 0xC8($a0)
    ctx->pc = 0x2106e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 0));
    // 0x2106e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2106E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2106E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106E4u;
        // 0x2106e8: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2106E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2106ECu;
    // 0x2106ec: 0x0  nop
    ctx->pc = 0x2106ecu;
    // NOP
label_2106f0:
    // 0x2106f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2106f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2106f4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2106f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2106f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2106f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2106fc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x2106fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x210700: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x210700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x210704: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x210704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x210708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x210708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21070c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21070cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210710: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x210714: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21071c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21071cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210720: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x210720u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x210724: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x210724u;
    SET_GPR_U32(ctx, 31, 0x21072Cu);
    ctx->pc = 0x210728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210724u;
    // 0x210728: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x210724u, 0x21072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21072Cu;
label_21072c:
    // 0x21072c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21072cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210730: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x210730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x210734: 0x164200b1  bne         $s2, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x210734u;
    {
        const bool branch_taken_0x210734 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x210734) {
            ctx->pc = 0x2109FCu;
            goto label_2109fc;
        }
    }
    ctx->pc = 0x21073Cu;
    // 0x21073c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21073cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210740: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x210740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x210744: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x210744u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x210748: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210748u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21074c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x21074cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x210750: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x210750u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x210754: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x210754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x210758: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x210758u;
    {
        const bool branch_taken_0x210758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210758u;
        // 0x21075c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210758) {
            ctx->pc = 0x210768u;
            goto label_210768;
        }
    }
    ctx->pc = 0x210760u;
    // 0x210760: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210764: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x210764u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_210768:
    // 0x210768: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21076c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21076cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210770: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x210770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x210774: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x210774u;
    {
        const bool branch_taken_0x210774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210774u;
        // 0x210778: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210774) {
            ctx->pc = 0x210884u;
            goto label_210884;
        }
    }
    ctx->pc = 0x21077Cu;
    // 0x21077c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x21077Cu;
    {
        const bool branch_taken_0x21077c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21077Cu;
        // 0x210780: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21077c) {
            ctx->pc = 0x210884u;
            goto label_210884;
        }
    }
    ctx->pc = 0x210784u;
label_210784:
    // 0x210784: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x210784u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210788: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x210788u;
    {
        const bool branch_taken_0x210788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x210788) {
            ctx->pc = 0x2107D0u;
            goto label_2107d0;
        }
    }
    ctx->pc = 0x210790u;
    // 0x210790: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x210790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x210794: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x210794u;
    {
        const bool branch_taken_0x210794 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x210798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210794u;
        // 0x210798: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210794) {
            ctx->pc = 0x2107D0u;
            goto label_2107d0;
        }
    }
    ctx->pc = 0x21079Cu;
label_21079c:
    // 0x21079c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x21079cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2107a0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2107A0u;
    {
        const bool branch_taken_0x2107a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2107a0) {
            ctx->pc = 0x2107BCu;
            goto label_2107bc;
        }
    }
    ctx->pc = 0x2107A8u;
    // 0x2107a8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x2107a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2107ac: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2107ACu;
    {
        const bool branch_taken_0x2107ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2107ac) {
            ctx->pc = 0x2107BCu;
            goto label_2107bc;
        }
    }
    ctx->pc = 0x2107B4u;
    // 0x2107b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2107B4u;
    {
        const bool branch_taken_0x2107b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2107B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107B4u;
        // 0x2107b8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107b4) {
            ctx->pc = 0x2107D0u;
            goto label_2107d0;
        }
    }
    ctx->pc = 0x2107BCu;
label_2107bc:
    // 0x2107bc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2107bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2107c0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x2107c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2107c4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2107C4u;
    {
        const bool branch_taken_0x2107c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2107C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107C4u;
        // 0x2107c8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107c4) {
            ctx->pc = 0x21079Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21079c;
        }
    }
    ctx->pc = 0x2107CCu;
    // 0x2107cc: 0x0  nop
    ctx->pc = 0x2107ccu;
    // NOP
label_2107d0:
    // 0x2107d0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x2107d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2107d4: 0x4a0003e  bltz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x2107D4u;
    {
        const bool branch_taken_0x2107d4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2107D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107D4u;
        // 0x2107d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107d4) {
            ctx->pc = 0x2108D0u;
            goto label_2108d0;
        }
    }
    ctx->pc = 0x2107DCu;
    // 0x2107dc: 0x8e6200bc  lw          $v0, 0xBC($s3)
    ctx->pc = 0x2107dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
    // 0x2107e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2107E0u;
    {
        const bool branch_taken_0x2107e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2107e0) {
            ctx->pc = 0x210828u;
            goto label_210828;
        }
    }
    ctx->pc = 0x2107E8u;
    // 0x2107e8: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x2107e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x2107ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2107ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2107f0: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x2107f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x2107f4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2107f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2107f8: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2107F8u;
    {
        const bool branch_taken_0x2107f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2107FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107F8u;
        // 0x2107fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107f8) {
            ctx->pc = 0x21089Cu;
            goto label_21089c;
        }
    }
    ctx->pc = 0x210800u;
    // 0x210800: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210804:
    // 0x210804: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210808: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x21080c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210810: 0x0  nop
    ctx->pc = 0x210810u;
    // NOP
    // 0x210814: 0x0  nop
    ctx->pc = 0x210814u;
    // NOP
    // 0x210818: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210818u;
    {
        const bool branch_taken_0x210818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210818) {
            ctx->pc = 0x210804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210804;
        }
    }
    ctx->pc = 0x210820u;
    // 0x210820: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x210820u;
    {
        const bool branch_taken_0x210820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210820) {
            ctx->pc = 0x21089Cu;
            goto label_21089c;
        }
    }
    ctx->pc = 0x210828u;
label_210828:
    // 0x210828: 0x5620004f  bnel        $s1, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x210828u;
    {
        const bool branch_taken_0x210828 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x210828) {
            ctx->pc = 0x21082Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210828u;
            // 0x21082c: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210968u;
            goto label_210968;
        }
    }
    ctx->pc = 0x210830u;
label_210830:
    // 0x210830: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210838: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x210838u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x21083c: 0x1443006f  bne         $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x21083Cu;
    {
        const bool branch_taken_0x21083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21083c) {
            ctx->pc = 0x2109FCu;
            goto label_2109fc;
        }
    }
    ctx->pc = 0x210844u;
    // 0x210844: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x210844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x210848: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21084c: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x21084cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210850: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x210850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210854: 0x1064005e  beq         $v1, $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x210854u;
    {
        const bool branch_taken_0x210854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x210858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210854u;
        // 0x210858: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210854) {
            ctx->pc = 0x2109D0u;
            goto label_2109d0;
        }
    }
    ctx->pc = 0x21085Cu;
    // 0x21085c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21085cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210860:
    // 0x210860: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210864: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x210868: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x210868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21086c: 0x0  nop
    ctx->pc = 0x21086cu;
    // NOP
    // 0x210870: 0x0  nop
    ctx->pc = 0x210870u;
    // NOP
    // 0x210874: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210874u;
    {
        const bool branch_taken_0x210874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210874) {
            ctx->pc = 0x210860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210860;
        }
    }
    ctx->pc = 0x21087Cu;
    // 0x21087c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x21087Cu;
    {
        const bool branch_taken_0x21087c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21087c) {
            ctx->pc = 0x2109D0u;
            goto label_2109d0;
        }
    }
    ctx->pc = 0x210884u;
label_210884:
    // 0x210884: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x210884u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x210888: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x210888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21088c: 0x10a2ffd0  beq         $a1, $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x21088Cu;
    {
        const bool branch_taken_0x21088c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x21088c) {
            ctx->pc = 0x2107D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2107d0;
        }
    }
    ctx->pc = 0x210894u;
    // 0x210894: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x210894u;
    {
        const bool branch_taken_0x210894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210894u;
        // 0x210898: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210894) {
            ctx->pc = 0x210784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210784;
        }
    }
    ctx->pc = 0x21089Cu;
label_21089c:
    // 0x21089c: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x21089cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2108a0: 0x24630370  addiu       $v1, $v1, 0x370
    ctx->pc = 0x2108a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 880));
    // 0x2108a4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2108A4u;
    {
        const bool branch_taken_0x2108a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2108a4) {
            ctx->pc = 0x2108C8u;
            goto label_2108c8;
        }
    }
    ctx->pc = 0x2108ACu;
label_2108ac:
    // 0x2108ac: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2108acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2108b0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2108b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2108b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2108b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2108b8: 0x0  nop
    ctx->pc = 0x2108b8u;
    // NOP
    // 0x2108bc: 0x0  nop
    ctx->pc = 0x2108bcu;
    // NOP
    // 0x2108c0: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2108C0u;
    {
        const bool branch_taken_0x2108c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2108c0) {
            ctx->pc = 0x2108ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2108ac;
        }
    }
    ctx->pc = 0x2108C8u;
label_2108c8:
    // 0x2108c8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2108C8u;
    {
        const bool branch_taken_0x2108c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2108CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108C8u;
        // 0x2108cc: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108c8) {
            ctx->pc = 0x210828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210828;
        }
    }
    ctx->pc = 0x2108D0u;
label_2108d0:
    // 0x2108d0: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2108D0u;
    {
        const bool branch_taken_0x2108d0 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x2108D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108D0u;
        // 0x2108d4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108d0) {
            ctx->pc = 0x210944u;
            goto label_210944;
        }
    }
    ctx->pc = 0x2108D8u;
    // 0x2108d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2108D8u;
    {
        const bool branch_taken_0x2108d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2108DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108D8u;
        // 0x2108dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108d8) {
            ctx->pc = 0x210944u;
            goto label_210944;
        }
    }
    ctx->pc = 0x2108E0u;
label_2108e0:
    // 0x2108e0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2108e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2108e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2108e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2108e8: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x2108e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2108ec: 0x2463bb60  addiu       $v1, $v1, -0x44A0
    ctx->pc = 0x2108ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949728));
    // 0x2108f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2108f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2108f4: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x2108f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x2108f8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2108f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2108fc: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2108FCu;
    {
        const bool branch_taken_0x2108fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2108fc) {
            ctx->pc = 0x210958u;
            goto label_210958;
        }
    }
    ctx->pc = 0x210904u;
    // 0x210904: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x210904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x210908: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x210908u;
    {
        const bool branch_taken_0x210908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210908) {
            ctx->pc = 0x210958u;
            goto label_210958;
        }
    }
    ctx->pc = 0x210910u;
    // 0x210910: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x210910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x210914: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x210914u;
    {
        const bool branch_taken_0x210914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210914) {
            ctx->pc = 0x210958u;
            goto label_210958;
        }
    }
    ctx->pc = 0x21091Cu;
label_21091c:
    // 0x21091c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21091cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210920: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x210920u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x210924: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x210924u;
    {
        const bool branch_taken_0x210924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210924) {
            ctx->pc = 0x210828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210828;
        }
    }
    ctx->pc = 0x21092Cu;
    // 0x21092c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21092cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210930: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210934: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x210934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x210938: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21093c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x21093Cu;
    {
        const bool branch_taken_0x21093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21093Cu;
        // 0x210940: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21093c) {
            ctx->pc = 0x210828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210828;
        }
    }
    ctx->pc = 0x210944u;
label_210944:
    // 0x210944: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x210944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x210948: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x210948u;
    {
        const bool branch_taken_0x210948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x210948) {
            ctx->pc = 0x2108E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2108e0;
        }
    }
    ctx->pc = 0x210950u;
    // 0x210950: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x210950u;
    {
        const bool branch_taken_0x210950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210950u;
        // 0x210954: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210950) {
            ctx->pc = 0x2108E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2108e0;
        }
    }
    ctx->pc = 0x210958u;
label_210958:
    // 0x210958: 0xc085234  jal         func_2148D0
    ctx->pc = 0x210958u;
    SET_GPR_U32(ctx, 31, 0x210960u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x210958u, 0x210960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210960u;
label_210960:
    // 0x210960: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x210960u;
    {
        const bool branch_taken_0x210960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210960) {
            ctx->pc = 0x21091Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21091c;
        }
    }
    ctx->pc = 0x210968u;
label_210968:
    // 0x210968: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210968u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21096c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x21096cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x210970: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x210970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210974: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x210974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210978: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x210978u;
    {
        const bool branch_taken_0x210978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x21097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210978u;
        // 0x21097c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210978) {
            ctx->pc = 0x2109A0u;
            goto label_2109a0;
        }
    }
    ctx->pc = 0x210980u;
    // 0x210980: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210984:
    // 0x210984: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210988: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x21098c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210990: 0x0  nop
    ctx->pc = 0x210990u;
    // NOP
    // 0x210994: 0x0  nop
    ctx->pc = 0x210994u;
    // NOP
    // 0x210998: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210998u;
    {
        const bool branch_taken_0x210998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210998) {
            ctx->pc = 0x210984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210984;
        }
    }
    ctx->pc = 0x2109A0u;
label_2109a0:
    // 0x2109a0: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2109A0u;
    {
        const bool branch_taken_0x2109a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2109a0) {
            ctx->pc = 0x2109C8u;
            goto label_2109c8;
        }
    }
    ctx->pc = 0x2109A8u;
label_2109a8:
    // 0x2109a8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2109a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2109ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2109acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2109b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2109b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2109b4: 0x0  nop
    ctx->pc = 0x2109b4u;
    // NOP
    // 0x2109b8: 0x0  nop
    ctx->pc = 0x2109b8u;
    // NOP
    // 0x2109bc: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2109BCu;
    {
        const bool branch_taken_0x2109bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2109bc) {
            ctx->pc = 0x2109A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2109a8;
        }
    }
    ctx->pc = 0x2109C4u;
    // 0x2109c4: 0x0  nop
    ctx->pc = 0x2109c4u;
    // NOP
label_2109c8:
    // 0x2109c8: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2109C8u;
    {
        const bool branch_taken_0x2109c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2109CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109C8u;
        // 0x2109cc: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2109c8) {
            ctx->pc = 0x210830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210830;
        }
    }
    ctx->pc = 0x2109D0u;
label_2109d0:
    // 0x2109d0: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2109D0u;
    {
        const bool branch_taken_0x2109d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2109d0) {
            ctx->pc = 0x2109F8u;
            goto label_2109f8;
        }
    }
    ctx->pc = 0x2109D8u;
label_2109d8:
    // 0x2109d8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2109d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2109dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2109dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2109e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2109e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2109e4: 0x0  nop
    ctx->pc = 0x2109e4u;
    // NOP
    // 0x2109e8: 0x0  nop
    ctx->pc = 0x2109e8u;
    // NOP
    // 0x2109ec: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2109ECu;
    {
        const bool branch_taken_0x2109ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2109ec) {
            ctx->pc = 0x2109D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2109d8;
        }
    }
    ctx->pc = 0x2109F4u;
    // 0x2109f4: 0x0  nop
    ctx->pc = 0x2109f4u;
    // NOP
label_2109f8:
    // 0x2109f8: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2109f8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2109fc:
    // 0x2109fc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2109fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x210a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210a04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x210a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210a08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x210a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210a0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x210a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210a10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210a14: 0x3e00008  jr          $ra
    ctx->pc = 0x210A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A14u;
        // 0x210a18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210A1Cu;
    // 0x210a1c: 0x0  nop
    ctx->pc = 0x210a1cu;
    // NOP
label_210a20:
    // 0x210a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x210a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x210a24: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210a28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x210a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x210a2c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210a30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x210a34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x210a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a38: 0x8c840084  lw          $a0, 0x84($a0)
    ctx->pc = 0x210a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x210a3c: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x210a3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x210a40: 0xc04598e  jal         func_116638
    ctx->pc = 0x210A40u;
    SET_GPR_U32(ctx, 31, 0x210A48u);
    ctx->pc = 0x210A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210A40u;
    // 0x210a44: 0xac447c2c  sw          $a0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116638u, 0x210A40u, 0x210A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A48u;
label_210a48:
    // 0x210a48: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x210a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x210a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210A50u;
    {
        const bool branch_taken_0x210a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A50u;
        // 0x210a54: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a50) {
            ctx->pc = 0x210A60u;
            goto label_210a60;
        }
    }
    ctx->pc = 0x210A58u;
label_210a58:
    // 0x210a58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x210A58u;
    {
        const bool branch_taken_0x210a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A58u;
        // 0x210a5c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a58) {
            ctx->pc = 0x210A6Cu;
            goto label_210a6c;
        }
    }
    ctx->pc = 0x210A60u;
label_210a60:
    // 0x210a60: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x210a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x210a64: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x210A64u;
    {
        const bool branch_taken_0x210a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A64u;
        // 0x210a68: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a64) {
            ctx->pc = 0x210A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210a58;
        }
    }
    ctx->pc = 0x210A6Cu;
label_210a6c:
    // 0x210a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x210a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210a74: 0x3e00008  jr          $ra
    ctx->pc = 0x210A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A74u;
        // 0x210a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210A7Cu;
    // 0x210a7c: 0x0  nop
    ctx->pc = 0x210a7cu;
    // NOP
label_210a80:
    // 0x210a80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x210a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x210a84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x210a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x210a88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x210a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x210a8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x210a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x210a90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x210a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x210a98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x210a9c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x210a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x210aa0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x210aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x210aa4: 0x8c8500b8  lw          $a1, 0xB8($a0)
    ctx->pc = 0x210aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x210aa8: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x210aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x210aac: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x210aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x210ab0: 0x1060009d  beqz        $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x210AB0u;
    {
        const bool branch_taken_0x210ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AB0u;
        // 0x210ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ab0) {
            ctx->pc = 0x210D28u;
            goto label_210d28;
        }
    }
    ctx->pc = 0x210AB8u;
    // 0x210ab8: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x210ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x210abc: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x210ABCu;
    {
        const bool branch_taken_0x210abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210ABCu;
        // 0x210ac0: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210abc) {
            ctx->pc = 0x210D28u;
            goto label_210d28;
        }
    }
    ctx->pc = 0x210AC4u;
label_210ac4:
    // 0x210ac4: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x210ac4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x210ac8: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x210ac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949140)));
    // 0x210acc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210ACCu;
    {
        const bool branch_taken_0x210acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210acc) {
            ctx->pc = 0x210AECu;
            goto label_210aec;
        }
    }
    ctx->pc = 0x210AD4u;
    // 0x210ad4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210ad8: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x210ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x210adc: 0x441009b  bgez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x210ADCu;
    {
        const bool branch_taken_0x210adc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x210adc) {
            ctx->pc = 0x210D4Cu;
            goto label_210d4c;
        }
    }
    ctx->pc = 0x210AE4u;
label_210ae4:
    // 0x210ae4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x210AE4u;
    {
        const bool branch_taken_0x210ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AE4u;
        // 0x210ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ae4) {
            ctx->pc = 0x210AF0u;
            goto label_210af0;
        }
    }
    ctx->pc = 0x210AECu;
label_210aec:
    // 0x210aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x210aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210af0:
    // 0x210af0: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x210AF0u;
    {
        const bool branch_taken_0x210af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210af0) {
            ctx->pc = 0x210D68u;
            goto label_210d68;
        }
    }
    ctx->pc = 0x210AF8u;
    // 0x210af8: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x210af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x210afc: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x210afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x210b00: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x210b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x210b04: 0x14620098  bne         $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x210B04u;
    {
        const bool branch_taken_0x210b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210b04) {
            ctx->pc = 0x210D68u;
            goto label_210d68;
        }
    }
    ctx->pc = 0x210B0Cu;
    // 0x210b0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210b10: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x210b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x210b14: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x210b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x210b18: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x210b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210b1c: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x210B1Cu;
    SET_GPR_U32(ctx, 31, 0x210B24u);
    ctx->pc = 0x210B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210B1Cu;
    // 0x210b20: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x210B1Cu, 0x210B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210B24u;
label_210b24:
    // 0x210b24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_210b28:
    // 0x210b28: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x210b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x210b2c: 0x1642013f  bne         $s2, $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x210B2Cu;
    {
        const bool branch_taken_0x210b2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x210b2c) {
            ctx->pc = 0x21102Cu;
            goto label_21102c;
        }
    }
    ctx->pc = 0x210B34u;
    // 0x210b34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210b38: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x210b38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x210b3c: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x210b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x210b40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210b40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b44: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x210b44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x210b48: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x210b48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x210b4c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x210b4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x210b50: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x210B50u;
    {
        const bool branch_taken_0x210b50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B50u;
        // 0x210b54: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b50) {
            ctx->pc = 0x210B60u;
            goto label_210b60;
        }
    }
    ctx->pc = 0x210B58u;
    // 0x210b58: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210b5c: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x210b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_210b60:
    // 0x210b60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b68: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x210b68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x210b6c: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x210B6Cu;
    {
        const bool branch_taken_0x210b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B6Cu;
        // 0x210b70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b6c) {
            ctx->pc = 0x210E3Cu;
            goto label_210e3c;
        }
    }
    ctx->pc = 0x210B74u;
    // 0x210b74: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x210B74u;
    {
        const bool branch_taken_0x210b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B74u;
        // 0x210b78: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b74) {
            ctx->pc = 0x210E3Cu;
            goto label_210e3c;
        }
    }
    ctx->pc = 0x210B7Cu;
label_210b7c:
    // 0x210b7c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x210b7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210b80: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x210B80u;
    {
        const bool branch_taken_0x210b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x210b80) {
            ctx->pc = 0x210BC8u;
            goto label_210bc8;
        }
    }
    ctx->pc = 0x210B88u;
    // 0x210b88: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x210b88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x210b8c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x210B8Cu;
    {
        const bool branch_taken_0x210b8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B8Cu;
        // 0x210b90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b8c) {
            ctx->pc = 0x210BC8u;
            goto label_210bc8;
        }
    }
    ctx->pc = 0x210B94u;
label_210b94:
    // 0x210b94: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x210b94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x210b98: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x210B98u;
    {
        const bool branch_taken_0x210b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210b98) {
            ctx->pc = 0x210BB4u;
            goto label_210bb4;
        }
    }
    ctx->pc = 0x210BA0u;
    // 0x210ba0: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x210ba0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x210ba4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x210BA4u;
    {
        const bool branch_taken_0x210ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x210ba4) {
            ctx->pc = 0x210BB4u;
            goto label_210bb4;
        }
    }
    ctx->pc = 0x210BACu;
    // 0x210bac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210BACu;
    {
        const bool branch_taken_0x210bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BACu;
        // 0x210bb0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bac) {
            ctx->pc = 0x210BC8u;
            goto label_210bc8;
        }
    }
    ctx->pc = 0x210BB4u;
label_210bb4:
    // 0x210bb4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x210bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x210bb8: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x210bb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x210bbc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x210BBCu;
    {
        const bool branch_taken_0x210bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BBCu;
        // 0x210bc0: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bbc) {
            ctx->pc = 0x210B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b94;
        }
    }
    ctx->pc = 0x210BC4u;
    // 0x210bc4: 0x0  nop
    ctx->pc = 0x210bc4u;
    // NOP
label_210bc8:
    // 0x210bc8: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x210bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x210bcc: 0x4a000cc  bltz        $a1, . + 4 + (0xCC << 2)
    ctx->pc = 0x210BCCu;
    {
        const bool branch_taken_0x210bcc = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x210BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BCCu;
        // 0x210bd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bcc) {
            ctx->pc = 0x210F00u;
            goto label_210f00;
        }
    }
    ctx->pc = 0x210BD4u;
    // 0x210bd4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x210bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x210bd8: 0x8e6500b8  lw          $a1, 0xB8($s3)
    ctx->pc = 0x210bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x210bdc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x210bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x210be0: 0x1060009c  beqz        $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x210BE0u;
    {
        const bool branch_taken_0x210be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BE0u;
        // 0x210be4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210be0) {
            ctx->pc = 0x210E54u;
            goto label_210e54;
        }
    }
    ctx->pc = 0x210BE8u;
    // 0x210be8: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x210be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x210bec: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x210BECu;
    {
        const bool branch_taken_0x210bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BECu;
        // 0x210bf0: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bec) {
            ctx->pc = 0x210E54u;
            goto label_210e54;
        }
    }
    ctx->pc = 0x210BF4u;
label_210bf4:
    // 0x210bf4: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x210bf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x210bf8: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x210bf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949140)));
    // 0x210bfc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210BFCu;
    {
        const bool branch_taken_0x210bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210bfc) {
            ctx->pc = 0x210C1Cu;
            goto label_210c1c;
        }
    }
    ctx->pc = 0x210C04u;
    // 0x210c04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210c08: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x210c08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x210c0c: 0x441009a  bgez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x210C0Cu;
    {
        const bool branch_taken_0x210c0c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x210c0c) {
            ctx->pc = 0x210E78u;
            goto label_210e78;
        }
    }
    ctx->pc = 0x210C14u;
label_210c14:
    // 0x210c14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x210C14u;
    {
        const bool branch_taken_0x210c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C14u;
        // 0x210c18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c14) {
            ctx->pc = 0x210C20u;
            goto label_210c20;
        }
    }
    ctx->pc = 0x210C1Cu;
label_210c1c:
    // 0x210c1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x210c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210c20:
    // 0x210c20: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x210C20u;
    {
        const bool branch_taken_0x210c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c20) {
            ctx->pc = 0x210C44u;
            goto label_210c44;
        }
    }
    ctx->pc = 0x210C28u;
    // 0x210c28: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x210c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x210c2c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x210c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x210c30: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x210c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x210c34: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210C34u;
    {
        const bool branch_taken_0x210c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210c34) {
            ctx->pc = 0x210C44u;
            goto label_210c44;
        }
    }
    ctx->pc = 0x210C3Cu;
    // 0x210c3c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x210C3Cu;
    {
        const bool branch_taken_0x210c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C3Cu;
        // 0x210c40: 0x2412ff82  addiu       $s2, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c3c) {
            ctx->pc = 0x210CCCu;
            goto label_210ccc;
        }
    }
    ctx->pc = 0x210C44u;
label_210c44:
    // 0x210c44: 0x8e6200bc  lw          $v0, 0xBC($s3)
    ctx->pc = 0x210c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
    // 0x210c48: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x210C48u;
    {
        const bool branch_taken_0x210c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c48) {
            ctx->pc = 0x210C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210C48u;
            // 0x210c4c: 0x8e6600a8  lw          $a2, 0xA8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210C90u;
            goto label_210c90;
        }
    }
    ctx->pc = 0x210C50u;
    // 0x210c50: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x210c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x210c54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c58: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x210c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210c5c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x210c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210c60: 0x1083008c  beq         $a0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x210C60u;
    {
        const bool branch_taken_0x210c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x210C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C60u;
        // 0x210c64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c60) {
            ctx->pc = 0x210E94u;
            goto label_210e94;
        }
    }
    ctx->pc = 0x210C68u;
    // 0x210c68: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210c6c:
    // 0x210c6c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210c70: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x210c74: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x210c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210c78: 0x0  nop
    ctx->pc = 0x210c78u;
    // NOP
    // 0x210c7c: 0x0  nop
    ctx->pc = 0x210c7cu;
    // NOP
    // 0x210c80: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210C80u;
    {
        const bool branch_taken_0x210c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210c80) {
            ctx->pc = 0x210C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210c6c;
        }
    }
    ctx->pc = 0x210C88u;
    // 0x210c88: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x210C88u;
    {
        const bool branch_taken_0x210c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210c88) {
            ctx->pc = 0x210E94u;
            goto label_210e94;
        }
    }
    ctx->pc = 0x210C90u;
label_210c90:
    // 0x210c90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c94: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x210c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210c98: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x210c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210c9c: 0x1083008a  beq         $a0, $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x210C9Cu;
    {
        const bool branch_taken_0x210c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x210CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C9Cu;
        // 0x210ca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c9c) {
            ctx->pc = 0x210EC8u;
            goto label_210ec8;
        }
    }
    ctx->pc = 0x210CA4u;
    // 0x210ca4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210ca8:
    // 0x210ca8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210cac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x210cb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x210cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210cb4: 0x0  nop
    ctx->pc = 0x210cb4u;
    // NOP
    // 0x210cb8: 0x0  nop
    ctx->pc = 0x210cb8u;
    // NOP
    // 0x210cbc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210CBCu;
    {
        const bool branch_taken_0x210cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210cbc) {
            ctx->pc = 0x210CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ca8;
        }
    }
    ctx->pc = 0x210CC4u;
    // 0x210cc4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x210CC4u;
    {
        const bool branch_taken_0x210cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210cc4) {
            ctx->pc = 0x210EC8u;
            goto label_210ec8;
        }
    }
    ctx->pc = 0x210CCCu;
label_210ccc:
    // 0x210ccc: 0x562000b2  bnel        $s1, $zero, . + 4 + (0xB2 << 2)
    ctx->pc = 0x210CCCu;
    {
        const bool branch_taken_0x210ccc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x210ccc) {
            ctx->pc = 0x210CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210CCCu;
            // 0x210cd0: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210F98u;
            goto label_210f98;
        }
    }
    ctx->pc = 0x210CD4u;
label_210cd4:
    // 0x210cd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210cd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210cdc: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x210cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x210ce0: 0x144300d2  bne         $v0, $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x210CE0u;
    {
        const bool branch_taken_0x210ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210ce0) {
            ctx->pc = 0x21102Cu;
            goto label_21102c;
        }
    }
    ctx->pc = 0x210CE8u;
    // 0x210ce8: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x210ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x210cec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210cecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210cf0: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x210cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210cf4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x210cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210cf8: 0x106400c1  beq         $v1, $a0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x210CF8u;
    {
        const bool branch_taken_0x210cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x210CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210CF8u;
        // 0x210cfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210cf8) {
            ctx->pc = 0x211000u;
            goto label_211000;
        }
    }
    ctx->pc = 0x210D00u;
    // 0x210d00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210d04:
    // 0x210d04: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210d08: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210d08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x210d0c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x210d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210d10: 0x0  nop
    ctx->pc = 0x210d10u;
    // NOP
    // 0x210d14: 0x0  nop
    ctx->pc = 0x210d14u;
    // NOP
    // 0x210d18: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210D18u;
    {
        const bool branch_taken_0x210d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210d18) {
            ctx->pc = 0x210D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210d04;
        }
    }
    ctx->pc = 0x210D20u;
    // 0x210d20: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x210D20u;
    {
        const bool branch_taken_0x210d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210d20) {
            ctx->pc = 0x211000u;
            goto label_211000;
        }
    }
    ctx->pc = 0x210D28u;
label_210d28:
    // 0x210d28: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210d2c: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x210d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x210d30: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x210d30u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x210d34: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210d38: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x210d38u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x210d3c: 0x1462ff6b  bne         $v1, $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x210D3Cu;
    {
        const bool branch_taken_0x210d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D3Cu;
        // 0x210d40: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d3c) {
            ctx->pc = 0x210AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210aec;
        }
    }
    ctx->pc = 0x210D44u;
    // 0x210d44: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x210D44u;
    {
        const bool branch_taken_0x210d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D44u;
        // 0x210d48: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d44) {
            ctx->pc = 0x210AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ac4;
        }
    }
    ctx->pc = 0x210D4Cu;
label_210d4c:
    // 0x210d4c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x210d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x210d50: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x210D50u;
    SET_GPR_U32(ctx, 31, 0x210D58u);
    ctx->pc = 0x210D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D50u;
    // 0x210d54: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x210D50u, 0x210D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D58u;
label_210d58:
    // 0x210d58: 0x1440ff62  bnez        $v0, . + 4 + (-0x9E << 2)
    ctx->pc = 0x210D58u;
    {
        const bool branch_taken_0x210d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210d58) {
            ctx->pc = 0x210AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ae4;
        }
    }
    ctx->pc = 0x210D60u;
    // 0x210d60: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x210D60u;
    {
        const bool branch_taken_0x210d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D60u;
        // 0x210d64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d60) {
            ctx->pc = 0x210AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210af0;
        }
    }
    ctx->pc = 0x210D68u;
label_210d68:
    // 0x210d68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210d6c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x210d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x210d70: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x210d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x210d74: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x210d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x210d78: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x210D78u;
    SET_GPR_U32(ctx, 31, 0x210D80u);
    ctx->pc = 0x210D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D78u;
    // 0x210d7c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x210D78u, 0x210D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D80u;
label_210d80:
    // 0x210d80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d84: 0x8e6500b8  lw          $a1, 0xB8($s3)
    ctx->pc = 0x210d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x210d88: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x210d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x210d8c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x210d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x210d90: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x210D90u;
    {
        const bool branch_taken_0x210d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D90u;
        // 0x210d94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d90) {
            ctx->pc = 0x210DFCu;
            goto label_210dfc;
        }
    }
    ctx->pc = 0x210D98u;
    // 0x210d98: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x210d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x210d9c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x210D9Cu;
    {
        const bool branch_taken_0x210d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D9Cu;
        // 0x210da0: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d9c) {
            ctx->pc = 0x210DFCu;
            goto label_210dfc;
        }
    }
    ctx->pc = 0x210DA4u;
label_210da4:
    // 0x210da4: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x210da4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x210da8: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x210da8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949140)));
    // 0x210dac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210DACu;
    {
        const bool branch_taken_0x210dac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210dac) {
            ctx->pc = 0x210DCCu;
            goto label_210dcc;
        }
    }
    ctx->pc = 0x210DB4u;
    // 0x210db4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210db8: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x210db8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x210dbc: 0x4410018  bgez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x210DBCu;
    {
        const bool branch_taken_0x210dbc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x210dbc) {
            ctx->pc = 0x210E20u;
            goto label_210e20;
        }
    }
    ctx->pc = 0x210DC4u;
label_210dc4:
    // 0x210dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x210DC4u;
    {
        const bool branch_taken_0x210dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210DC4u;
        // 0x210dc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210dc4) {
            ctx->pc = 0x210DD0u;
            goto label_210dd0;
        }
    }
    ctx->pc = 0x210DCCu;
label_210dcc:
    // 0x210dcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x210dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210dd0:
    // 0x210dd0: 0x1040ff55  beqz        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x210DD0u;
    {
        const bool branch_taken_0x210dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210dd0) {
            ctx->pc = 0x210B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b28;
        }
    }
    ctx->pc = 0x210DD8u;
    // 0x210dd8: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x210dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x210ddc: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x210ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x210de0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x210de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x210de4: 0x1062ff50  beq         $v1, $v0, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x210DE4u;
    {
        const bool branch_taken_0x210de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x210de4) {
            ctx->pc = 0x210B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b28;
        }
    }
    ctx->pc = 0x210DECu;
    // 0x210dec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x210decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x210df0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210df4: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x210DF4u;
    {
        const bool branch_taken_0x210df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210DF4u;
        // 0x210df8: 0xac43b910  sw          $v1, -0x46F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294949136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210df4) {
            ctx->pc = 0x210B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b28;
        }
    }
    ctx->pc = 0x210DFCu;
label_210dfc:
    // 0x210dfc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210e00: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x210e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x210e04: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x210e04u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x210e08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210e0c: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x210e0cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x210e10: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x210E10u;
    {
        const bool branch_taken_0x210e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E10u;
        // 0x210e14: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e10) {
            ctx->pc = 0x210DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210dcc;
        }
    }
    ctx->pc = 0x210E18u;
    // 0x210e18: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x210E18u;
    {
        const bool branch_taken_0x210e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E18u;
        // 0x210e1c: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e18) {
            ctx->pc = 0x210DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210da4;
        }
    }
    ctx->pc = 0x210E20u;
label_210e20:
    // 0x210e20: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x210e20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x210e24: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x210E24u;
    SET_GPR_U32(ctx, 31, 0x210E2Cu);
    ctx->pc = 0x210E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E24u;
    // 0x210e28: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x210E24u, 0x210E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E2Cu;
label_210e2c:
    // 0x210e2c: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x210E2Cu;
    {
        const bool branch_taken_0x210e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210e2c) {
            ctx->pc = 0x210DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210dc4;
        }
    }
    ctx->pc = 0x210E34u;
    // 0x210e34: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x210E34u;
    {
        const bool branch_taken_0x210e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E34u;
        // 0x210e38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e34) {
            ctx->pc = 0x210DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210dd0;
        }
    }
    ctx->pc = 0x210E3Cu;
label_210e3c:
    // 0x210e3c: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x210e3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x210e40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x210e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x210e44: 0x10a2ff60  beq         $a1, $v0, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x210E44u;
    {
        const bool branch_taken_0x210e44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210e44) {
            ctx->pc = 0x210BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210bc8;
        }
    }
    ctx->pc = 0x210E4Cu;
    // 0x210e4c: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x210E4Cu;
    {
        const bool branch_taken_0x210e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E4Cu;
        // 0x210e50: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e4c) {
            ctx->pc = 0x210B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b7c;
        }
    }
    ctx->pc = 0x210E54u;
label_210e54:
    // 0x210e54: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210e58: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x210e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x210e5c: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x210e5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x210e60: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x210e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x210e64: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x210e64u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x210e68: 0x1462ff6c  bne         $v1, $v0, . + 4 + (-0x94 << 2)
    ctx->pc = 0x210E68u;
    {
        const bool branch_taken_0x210e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E68u;
        // 0x210e6c: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e68) {
            ctx->pc = 0x210C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210c1c;
        }
    }
    ctx->pc = 0x210E70u;
    // 0x210e70: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x210E70u;
    {
        const bool branch_taken_0x210e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E70u;
        // 0x210e74: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e70) {
            ctx->pc = 0x210BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210bf4;
        }
    }
    ctx->pc = 0x210E78u;
label_210e78:
    // 0x210e78: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x210e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x210e7c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x210E7Cu;
    SET_GPR_U32(ctx, 31, 0x210E84u);
    ctx->pc = 0x210E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E7Cu;
    // 0x210e80: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x210E7Cu, 0x210E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E84u;
label_210e84:
    // 0x210e84: 0x1440ff63  bnez        $v0, . + 4 + (-0x9D << 2)
    ctx->pc = 0x210E84u;
    {
        const bool branch_taken_0x210e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210e84) {
            ctx->pc = 0x210C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210c14;
        }
    }
    ctx->pc = 0x210E8Cu;
    // 0x210e8c: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x210E8Cu;
    {
        const bool branch_taken_0x210e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E8Cu;
        // 0x210e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e8c) {
            ctx->pc = 0x210C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210c20;
        }
    }
    ctx->pc = 0x210E94u;
label_210e94:
    // 0x210e94: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x210e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x210e98: 0x24630370  addiu       $v1, $v1, 0x370
    ctx->pc = 0x210e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 880));
    // 0x210e9c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x210E9Cu;
    {
        const bool branch_taken_0x210e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x210e9c) {
            ctx->pc = 0x210EC0u;
            goto label_210ec0;
        }
    }
    ctx->pc = 0x210EA4u;
label_210ea4:
    // 0x210ea4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x210ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x210ea8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x210ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x210eac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x210eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210eb0: 0x0  nop
    ctx->pc = 0x210eb0u;
    // NOP
    // 0x210eb4: 0x0  nop
    ctx->pc = 0x210eb4u;
    // NOP
    // 0x210eb8: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210EB8u;
    {
        const bool branch_taken_0x210eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210eb8) {
            ctx->pc = 0x210EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ea4;
        }
    }
    ctx->pc = 0x210EC0u;
label_210ec0:
    // 0x210ec0: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x210EC0u;
    {
        const bool branch_taken_0x210ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210EC0u;
        // 0x210ec4: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ec0) {
            ctx->pc = 0x210CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ccc;
        }
    }
    ctx->pc = 0x210EC8u;
label_210ec8:
    // 0x210ec8: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x210ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x210ecc: 0x246306e0  addiu       $v1, $v1, 0x6E0
    ctx->pc = 0x210eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1760));
    // 0x210ed0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x210ED0u;
    {
        const bool branch_taken_0x210ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x210ed0) {
            ctx->pc = 0x210EF8u;
            goto label_210ef8;
        }
    }
    ctx->pc = 0x210ED8u;
label_210ed8:
    // 0x210ed8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x210ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x210edc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x210edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x210ee0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x210ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210ee4: 0x0  nop
    ctx->pc = 0x210ee4u;
    // NOP
    // 0x210ee8: 0x0  nop
    ctx->pc = 0x210ee8u;
    // NOP
    // 0x210eec: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210EECu;
    {
        const bool branch_taken_0x210eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210eec) {
            ctx->pc = 0x210ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ed8;
        }
    }
    ctx->pc = 0x210EF4u;
    // 0x210ef4: 0x0  nop
    ctx->pc = 0x210ef4u;
    // NOP
label_210ef8:
    // 0x210ef8: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x210EF8u;
    {
        const bool branch_taken_0x210ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210EF8u;
        // 0x210efc: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ef8) {
            ctx->pc = 0x210CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ccc;
        }
    }
    ctx->pc = 0x210F00u;
label_210f00:
    // 0x210f00: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x210F00u;
    {
        const bool branch_taken_0x210f00 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x210F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F00u;
        // 0x210f04: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f00) {
            ctx->pc = 0x210F74u;
            goto label_210f74;
        }
    }
    ctx->pc = 0x210F08u;
    // 0x210f08: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x210F08u;
    {
        const bool branch_taken_0x210f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F08u;
        // 0x210f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f08) {
            ctx->pc = 0x210F74u;
            goto label_210f74;
        }
    }
    ctx->pc = 0x210F10u;
label_210f10:
    // 0x210f10: 0x21023  negu        $v0, $v0
    ctx->pc = 0x210f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x210f14: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x210f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x210f18: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x210f18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x210f1c: 0x2463bb30  addiu       $v1, $v1, -0x44D0
    ctx->pc = 0x210f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949680));
    // 0x210f20: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x210f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x210f24: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x210f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x210f28: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x210f28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210f2c: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x210F2Cu;
    {
        const bool branch_taken_0x210f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210f2c) {
            ctx->pc = 0x210F88u;
            goto label_210f88;
        }
    }
    ctx->pc = 0x210F34u;
    // 0x210f34: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x210f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x210f38: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x210F38u;
    {
        const bool branch_taken_0x210f38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210f38) {
            ctx->pc = 0x210F88u;
            goto label_210f88;
        }
    }
    ctx->pc = 0x210F40u;
    // 0x210f40: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x210f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x210f44: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x210F44u;
    {
        const bool branch_taken_0x210f44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x210f44) {
            ctx->pc = 0x210F88u;
            goto label_210f88;
        }
    }
    ctx->pc = 0x210F4Cu;
label_210f4c:
    // 0x210f4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210f50: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x210f50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x210f54: 0x1440ff5d  bnez        $v0, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x210F54u;
    {
        const bool branch_taken_0x210f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210f54) {
            ctx->pc = 0x210CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ccc;
        }
    }
    ctx->pc = 0x210F5Cu;
    // 0x210f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210f60: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210f64: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x210f64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x210f68: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x210f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x210f6c: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x210F6Cu;
    {
        const bool branch_taken_0x210f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F6Cu;
        // 0x210f70: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f6c) {
            ctx->pc = 0x210CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ccc;
        }
    }
    ctx->pc = 0x210F74u;
label_210f74:
    // 0x210f74: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x210f74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x210f78: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x210F78u;
    {
        const bool branch_taken_0x210f78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f78) {
            ctx->pc = 0x210F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210f10;
        }
    }
    ctx->pc = 0x210F80u;
    // 0x210f80: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x210F80u;
    {
        const bool branch_taken_0x210f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F80u;
        // 0x210f84: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f80) {
            ctx->pc = 0x210F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210f10;
        }
    }
    ctx->pc = 0x210F88u;
label_210f88:
    // 0x210f88: 0xc085234  jal         func_2148D0
    ctx->pc = 0x210F88u;
    SET_GPR_U32(ctx, 31, 0x210F90u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x210F88u, 0x210F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F90u;
label_210f90:
    // 0x210f90: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x210F90u;
    {
        const bool branch_taken_0x210f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210f90) {
            ctx->pc = 0x210F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210f4c;
        }
    }
    ctx->pc = 0x210F98u;
label_210f98:
    // 0x210f98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x210f98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f9c: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x210f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x210fa0: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x210fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x210fa4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x210fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210fa8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x210FA8u;
    {
        const bool branch_taken_0x210fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x210FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FA8u;
        // 0x210fac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210fa8) {
            ctx->pc = 0x210FD0u;
            goto label_210fd0;
        }
    }
    ctx->pc = 0x210FB0u;
    // 0x210fb0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x210fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_210fb4:
    // 0x210fb4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x210fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x210fb8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x210fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x210fbc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x210fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x210fc0: 0x0  nop
    ctx->pc = 0x210fc0u;
    // NOP
    // 0x210fc4: 0x0  nop
    ctx->pc = 0x210fc4u;
    // NOP
    // 0x210fc8: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210FC8u;
    {
        const bool branch_taken_0x210fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210fc8) {
            ctx->pc = 0x210FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210fb4;
        }
    }
    ctx->pc = 0x210FD0u;
label_210fd0:
    // 0x210fd0: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x210FD0u;
    {
        const bool branch_taken_0x210fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x210fd0) {
            ctx->pc = 0x210FF8u;
            goto label_210ff8;
        }
    }
    ctx->pc = 0x210FD8u;
label_210fd8:
    // 0x210fd8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x210fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x210fdc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x210fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x210fe0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x210fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x210fe4: 0x0  nop
    ctx->pc = 0x210fe4u;
    // NOP
    // 0x210fe8: 0x0  nop
    ctx->pc = 0x210fe8u;
    // NOP
    // 0x210fec: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210FECu;
    {
        const bool branch_taken_0x210fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x210fec) {
            ctx->pc = 0x210FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210fd8;
        }
    }
    ctx->pc = 0x210FF4u;
    // 0x210ff4: 0x0  nop
    ctx->pc = 0x210ff4u;
    // NOP
label_210ff8:
    // 0x210ff8: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    ctx->pc = 0x210FF8u;
    {
        const bool branch_taken_0x210ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FF8u;
        // 0x210ffc: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ff8) {
            ctx->pc = 0x210CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210cd4;
        }
    }
    ctx->pc = 0x211000u;
label_211000:
    // 0x211000: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x211000u;
    {
        const bool branch_taken_0x211000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x211000) {
            ctx->pc = 0x211028u;
            goto label_211028;
        }
    }
    ctx->pc = 0x211008u;
label_211008:
    // 0x211008: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x211008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x21100c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x21100cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211010: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x211010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211014: 0x0  nop
    ctx->pc = 0x211014u;
    // NOP
    // 0x211018: 0x0  nop
    ctx->pc = 0x211018u;
    // NOP
    // 0x21101c: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21101Cu;
    {
        const bool branch_taken_0x21101c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x21101c) {
            ctx->pc = 0x211008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211008;
        }
    }
    ctx->pc = 0x211024u;
    // 0x211024: 0x0  nop
    ctx->pc = 0x211024u;
    // NOP
label_211028:
    // 0x211028: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x211028u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_21102c:
    // 0x21102c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x21102cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211030: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x211030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211034: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x211034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211038: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21103c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21103cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211040: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211044: 0x3e00008  jr          $ra
    ctx->pc = 0x211044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211044u;
        // 0x211048: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21104Cu;
    // 0x21104c: 0x0  nop
    ctx->pc = 0x21104cu;
    // NOP
    ctx->pc = 0x211050u;
}
