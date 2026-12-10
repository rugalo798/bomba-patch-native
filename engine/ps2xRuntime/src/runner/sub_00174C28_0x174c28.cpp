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

// Function: sub_00174C28
// Address: 0x174c28 - 0x174de8
void sub_00174C28_0x174c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174C28_0x174c28");
#endif

    switch (ctx->pc) {
        case 0x174c58u: goto label_174c58;
        case 0x174c78u: goto label_174c78;
        case 0x174c90u: goto label_174c90;
        case 0x174cb4u: goto label_174cb4;
        case 0x174cd8u: goto label_174cd8;
        case 0x174d38u: goto label_174d38;
        case 0x174d6cu: goto label_174d6c;
        case 0x174d74u: goto label_174d74;
        case 0x174d8cu: goto label_174d8c;
        case 0x174d94u: goto label_174d94;
        case 0x174da0u: goto label_174da0;
        case 0x174dd0u: goto label_174dd0;
        default: break;
    }

    ctx->pc = 0x174c28u;

label_174c28:
    // 0x174c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x174c2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174c30: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x174c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x174c34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174c38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x174c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x174c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x174c40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x174c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c44: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x174c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x174c48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x174c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c4c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x174c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x174c50: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x174c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c54: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x174c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
label_174c58:
    // 0x174c58: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x174C58u;
    {
        const bool branch_taken_0x174c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C58u;
        // 0x174c5c: 0x3c02004f  lui         $v0, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c58) {
            ctx->pc = 0x174CA4u;
            goto label_174ca4;
        }
    }
    ctx->pc = 0x174C60u;
    // 0x174c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c64: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x174c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x174c68: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x174c68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x174c6c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x174c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x174c70: 0xc0476b8  jal         func_11DAE0
    ctx->pc = 0x174C70u;
    SET_GPR_U32(ctx, 31, 0x174C78u);
    ctx->pc = 0x174C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C70u;
    // 0x174c74: 0x2628821  addu        $s1, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAE0u, 0x174C70u, 0x174C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C78u;
label_174c78:
    // 0x174c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x174c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x174c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x174c80: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x174c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x174c84: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x174c84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x174c88: 0xc047512  jal         func_11D448
    ctx->pc = 0x174C88u;
    SET_GPR_U32(ctx, 31, 0x174C90u);
    ctx->pc = 0x174C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174C88u;
    // 0x174c8c: 0x66520001  daddiu      $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D448u, 0x174C88u, 0x174C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174C90u;
label_174c90:
    // 0x174c90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x174c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174c94: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x174C94u;
    {
        const bool branch_taken_0x174c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x174C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174C94u;
        // 0x174c98: 0x2a420020  slti        $v0, $s2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174c94) {
            ctx->pc = 0x174C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174c58;
        }
    }
    ctx->pc = 0x174C9Cu;
    // 0x174c9c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x174c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x174ca0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x174ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_174ca4:
    // 0x174ca4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x174ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ca8: 0x24500780  addiu       $s0, $v0, 0x780
    ctx->pc = 0x174ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x174cac: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x174CACu;
    SET_GPR_U32(ctx, 31, 0x174CB4u);
    ctx->pc = 0x174CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174CACu;
    // 0x174cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x174CACu, 0x174CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174CB4u;
label_174cb4:
    // 0x174cb4: 0x6683ffff  daddiu      $v1, $s4, -0x1
    ctx->pc = 0x174cb4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 20) + (int64_t)(int32_t)4294967295);
    // 0x174cb8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x174cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x174cbc: 0x2283e  dsrl32      $a1, $v0, 0
    ctx->pc = 0x174cbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x174cc0: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x174cc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x174cc4: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x174cc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x174cc8: 0x18a0000f  blez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x174CC8u;
    {
        const bool branch_taken_0x174cc8 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x174cc8) {
            ctx->pc = 0x174D08u;
            goto label_174d08;
        }
    }
    ctx->pc = 0x174CD0u;
    // 0x174cd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x174cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174cd4: 0x64a6ffff  daddiu      $a2, $a1, -0x1
    ctx->pc = 0x174cd4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)4294967295);
label_174cd8:
    // 0x174cd8: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x174cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x174cdc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x174cdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x174ce0: 0x64c6ffff  daddiu      $a2, $a2, -0x1
    ctx->pc = 0x174ce0u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967295);
    // 0x174ce4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x174ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x174ce8: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x174ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x174cec: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x174cecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x174cf0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x174cf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x174cf4: 0x66520001  daddiu      $s2, $s2, 0x1
    ctx->pc = 0x174cf4u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)1);
    // 0x174cf8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x174cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x174cfc: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x174cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x174d00: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x174D00u;
    {
        const bool branch_taken_0x174d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D00u;
        // 0x174d04: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d00) {
            ctx->pc = 0x174CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174cd8;
        }
    }
    ctx->pc = 0x174D08u;
label_174d08:
    // 0x174d08: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x174d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x174d0c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x174d0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x174d10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x174d10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174d14: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x174d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x174d18: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x174d18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x174d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174d20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174d20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174d24: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x174d24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174d28: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x174d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x174d2c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x174d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x174d30: 0x3e00008  jr          $ra
    ctx->pc = 0x174D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D30u;
        // 0x174d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174D38u;
label_174d38:
    // 0x174d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x174d3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174d40: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x174d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174d48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x174d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x174d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x174d50: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x174d50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x174d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d58: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x174d58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x174d5c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x174d5cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x174d60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x174d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x174d64: 0xc05d30a  jal         func_174C28
    ctx->pc = 0x174D64u;
    SET_GPR_U32(ctx, 31, 0x174D6Cu);
    ctx->pc = 0x174D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D64u;
    // 0x174d68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174C28u;
    goto label_174c28;
    ctx->pc = 0x174D6Cu;
label_174d6c:
    // 0x174d6c: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x174D6Cu;
    SET_GPR_U32(ctx, 31, 0x174D74u);
    ctx->pc = 0x174D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D6Cu;
    // 0x174d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x174D6Cu, 0x174D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D74u;
label_174d74:
    // 0x174d74: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x174d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x174d78: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x174d78u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x174d7c: 0x24a5e850  addiu       $a1, $a1, -0x17B0
    ctx->pc = 0x174d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961232));
    // 0x174d80: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x174d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x174d84: 0xc070516  jal         func_1C1458
    ctx->pc = 0x174D84u;
    SET_GPR_U32(ctx, 31, 0x174D8Cu);
    ctx->pc = 0x174D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D84u;
    // 0x174d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1458u, 0x174D84u, 0x174D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D8Cu;
label_174d8c:
    // 0x174d8c: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x174D8Cu;
    SET_GPR_U32(ctx, 31, 0x174D94u);
    ctx->pc = 0x174D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D8Cu;
    // 0x174d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x174D8Cu, 0x174D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D94u;
label_174d94:
    // 0x174d94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d98: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x174D98u;
    SET_GPR_U32(ctx, 31, 0x174DA0u);
    ctx->pc = 0x174D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D98u;
    // 0x174d9c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x174D98u, 0x174DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DA0u;
label_174da0:
    // 0x174da0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x174da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x174da4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174da8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x174da8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x174dac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x174dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174db0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x174db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174db4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x174db4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174db8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x174db8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x174dbc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x174dbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174dc0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x174dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x174dc4: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x174dc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x174dc8: 0x805d30a  j           func_174C28
    ctx->pc = 0x174DC8u;
    ctx->pc = 0x174DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DC8u;
    // 0x174dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174C28u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_174c28;
    ctx->pc = 0x174DD0u;
label_174dd0:
    // 0x174dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174dd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174de0: 0x805d37a  j           func_174DE8
    ctx->pc = 0x174DE0u;
    ctx->pc = 0x174DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DE0u;
    // 0x174de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174DE8u;
    sub_00174DE8_0x174de8(rdram, ctx, runtime); return;
    ctx->pc = 0x174DE8u;
}
