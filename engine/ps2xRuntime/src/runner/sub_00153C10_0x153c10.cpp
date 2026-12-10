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

// Function: sub_00153C10
// Address: 0x153c10 - 0x153d10
void sub_00153C10_0x153c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153C10_0x153c10");
#endif

    switch (ctx->pc) {
        case 0x153c64u: goto label_153c64;
        case 0x153c7cu: goto label_153c7c;
        case 0x153ce8u: goto label_153ce8;
        default: break;
    }

    ctx->pc = 0x153c10u;

    // 0x153c10: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x153c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x153c14: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x153c18: 0x2ca50004  sltiu       $a1, $a1, 0x4
    ctx->pc = 0x153c18u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x153c1c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x153c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x153c20: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x153c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x153c24: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x153c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x153c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x153c2c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x153c2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c30: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x153c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x153c34: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x153c34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c38: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x153c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c3c: 0x14a0002a  bnez        $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x153C3Cu;
    {
        const bool branch_taken_0x153c3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x153C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C3Cu;
        // 0x153c40: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c3c) {
            ctx->pc = 0x153CE8u;
            goto label_153ce8;
        }
    }
    ctx->pc = 0x153C44u;
    // 0x153c44: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x153c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x153c48: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x153C48u;
    {
        const bool branch_taken_0x153c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153c48) {
            ctx->pc = 0x153C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153C48u;
            // 0x153c4c: 0x2cc20008  sltiu       $v0, $a2, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x153C88u;
            goto label_153c88;
        }
    }
    ctx->pc = 0x153C50u;
    // 0x153c50: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x153c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x153c54: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x153c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c58: 0x24a59dc8  addiu       $a1, $a1, -0x6238
    ctx->pc = 0x153c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942152));
    // 0x153c5c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x153C5Cu;
    SET_GPR_U32(ctx, 31, 0x153C64u);
    ctx->pc = 0x153C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C5Cu;
    // 0x153c60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x153C5Cu, 0x153C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C64u;
label_153c64:
    // 0x153c64: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x153c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x153c68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x153c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x153c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x153c70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c74: 0xc054bde  jal         func_152F78
    ctx->pc = 0x153C74u;
    SET_GPR_U32(ctx, 31, 0x153C7Cu);
    ctx->pc = 0x153C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C74u;
    // 0x153c78: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F78u, 0x153C74u, 0x153C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C7Cu;
label_153c7c:
    // 0x153c7c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x153C7Cu;
    {
        const bool branch_taken_0x153c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C7Cu;
        // 0x153c80: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c7c) {
            ctx->pc = 0x153CF8u;
            goto label_153cf8;
        }
    }
    ctx->pc = 0x153C84u;
    // 0x153c84: 0x0  nop
    ctx->pc = 0x153c84u;
    // NOP
label_153c88:
    // 0x153c88: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x153C88u;
    {
        const bool branch_taken_0x153c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153c88) {
            ctx->pc = 0x153C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153C88u;
            // 0x153c8c: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153CECu;
            goto label_153cec;
        }
    }
    ctx->pc = 0x153C90u;
    // 0x153c90: 0x8d6200a0  lw          $v0, 0xA0($t3)
    ctx->pc = 0x153c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 160)));
    // 0x153c94: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x153C94u;
    {
        const bool branch_taken_0x153c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153c94) {
            ctx->pc = 0x153C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153C94u;
            // 0x153c98: 0x956200a0  lhu         $v0, 0xA0($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153CD0u;
            goto label_153cd0;
        }
    }
    ctx->pc = 0x153C9Cu;
    // 0x153c9c: 0x856200a4  lh          $v0, 0xA4($t3)
    ctx->pc = 0x153c9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 164)));
    // 0x153ca0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x153CA0u;
    {
        const bool branch_taken_0x153ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x153ca0) {
            ctx->pc = 0x153CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153CA0u;
            // 0x153ca4: 0x956200a0  lhu         $v0, 0xA0($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153CD0u;
            goto label_153cd0;
        }
    }
    ctx->pc = 0x153CA8u;
    // 0x153ca8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x153ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x153cac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x153cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x153cb0: 0x94439754  lhu         $v1, -0x68AC($v0)
    ctx->pc = 0x153cb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x359754u));
    // 0x153cb4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x153cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x153cb8: 0xa56300a0  sh          $v1, 0xA0($t3)
    ctx->pc = 0x153cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 160), (uint16_t)GPR_U32(ctx, 3));
    // 0x153cbc: 0x94829756  lhu         $v0, -0x68AA($a0)
    ctx->pc = 0x153cbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x359756u));
    // 0x153cc0: 0xa56200a2  sh          $v0, 0xA2($t3)
    ctx->pc = 0x153cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 162), (uint16_t)GPR_U32(ctx, 2));
    // 0x153cc4: 0x94a39758  lhu         $v1, -0x68A8($a1)
    ctx->pc = 0x153cc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x359758u));
    // 0x153cc8: 0xa56300a4  sh          $v1, 0xA4($t3)
    ctx->pc = 0x153cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 164), (uint16_t)GPR_U32(ctx, 3));
    // 0x153ccc: 0x956200a0  lhu         $v0, 0xA0($t3)
    ctx->pc = 0x153cccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 160)));
label_153cd0:
    // 0x153cd0: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x153cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x153cd4: 0x956300a2  lhu         $v1, 0xA2($t3)
    ctx->pc = 0x153cd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 162)));
    // 0x153cd8: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x153cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x153cdc: 0x956200a4  lhu         $v0, 0xA4($t3)
    ctx->pc = 0x153cdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 164)));
    // 0x153ce0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x153CE0u;
    {
        const bool branch_taken_0x153ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CE0u;
        // 0x153ce4: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153ce0) {
            ctx->pc = 0x153CF4u;
            goto label_153cf4;
        }
    }
    ctx->pc = 0x153CE8u;
label_153ce8:
    // 0x153ce8: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x153ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
label_153cec:
    // 0x153cec: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x153cecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x153cf0: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x153cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
label_153cf4:
    // 0x153cf4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x153cf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_153cf8:
    // 0x153cf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x153cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153cfc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x153cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153d00: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x153d00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153d04: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x153d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x153d08: 0x3e00008  jr          $ra
    ctx->pc = 0x153D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D08u;
        // 0x153d0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153D10u;
}
