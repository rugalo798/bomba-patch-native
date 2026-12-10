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

// Function: sub_002D3930
// Address: 0x2d3930 - 0x2d4040
void sub_002D3930_0x2d3930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3930_0x2d3930");
#endif

    switch (ctx->pc) {
        case 0x2d3964u: goto label_2d3964;
        case 0x2d3988u: goto label_2d3988;
        case 0x2d3994u: goto label_2d3994;
        case 0x2d39a0u: goto label_2d39a0;
        case 0x2d39acu: goto label_2d39ac;
        case 0x2d39b4u: goto label_2d39b4;
        case 0x2d39c0u: goto label_2d39c0;
        case 0x2d39dcu: goto label_2d39dc;
        case 0x2d39ecu: goto label_2d39ec;
        case 0x2d3a14u: goto label_2d3a14;
        case 0x2d3a1cu: goto label_2d3a1c;
        case 0x2d3a34u: goto label_2d3a34;
        case 0x2d3a5cu: goto label_2d3a5c;
        case 0x2d3a74u: goto label_2d3a74;
        case 0x2d3a7cu: goto label_2d3a7c;
        case 0x2d3a84u: goto label_2d3a84;
        case 0x2d3a8cu: goto label_2d3a8c;
        case 0x2d3a94u: goto label_2d3a94;
        case 0x2d3a9cu: goto label_2d3a9c;
        case 0x2d3aa8u: goto label_2d3aa8;
        case 0x2d3ac0u: goto label_2d3ac0;
        case 0x2d3ac8u: goto label_2d3ac8;
        case 0x2d3ad0u: goto label_2d3ad0;
        case 0x2d3b18u: goto label_2d3b18;
        case 0x2d3b20u: goto label_2d3b20;
        case 0x2d3b78u: goto label_2d3b78;
        case 0x2d3bccu: goto label_2d3bcc;
        case 0x2d3bdcu: goto label_2d3bdc;
        case 0x2d3be8u: goto label_2d3be8;
        case 0x2d3c00u: goto label_2d3c00;
        case 0x2d3c08u: goto label_2d3c08;
        case 0x2d3c14u: goto label_2d3c14;
        case 0x2d3c30u: goto label_2d3c30;
        case 0x2d3c38u: goto label_2d3c38;
        case 0x2d3c44u: goto label_2d3c44;
        case 0x2d3c94u: goto label_2d3c94;
        case 0x2d3ca0u: goto label_2d3ca0;
        case 0x2d3ca8u: goto label_2d3ca8;
        case 0x2d3d08u: goto label_2d3d08;
        case 0x2d3d14u: goto label_2d3d14;
        case 0x2d3d20u: goto label_2d3d20;
        case 0x2d3d28u: goto label_2d3d28;
        case 0x2d3d34u: goto label_2d3d34;
        case 0x2d3d40u: goto label_2d3d40;
        case 0x2d3d60u: goto label_2d3d60;
        case 0x2d3da0u: goto label_2d3da0;
        case 0x2d3db8u: goto label_2d3db8;
        case 0x2d3e08u: goto label_2d3e08;
        case 0x2d3e18u: goto label_2d3e18;
        case 0x2d3e24u: goto label_2d3e24;
        case 0x2d3e34u: goto label_2d3e34;
        case 0x2d3e40u: goto label_2d3e40;
        case 0x2d3e58u: goto label_2d3e58;
        case 0x2d3e68u: goto label_2d3e68;
        case 0x2d3e74u: goto label_2d3e74;
        case 0x2d3e8cu: goto label_2d3e8c;
        case 0x2d3e9cu: goto label_2d3e9c;
        case 0x2d3eccu: goto label_2d3ecc;
        case 0x2d3f00u: goto label_2d3f00;
        case 0x2d3f08u: goto label_2d3f08;
        case 0x2d3f14u: goto label_2d3f14;
        case 0x2d3f18u: goto label_2d3f18;
        case 0x2d3ffcu: goto label_2d3ffc;
        case 0x2d4008u: goto label_2d4008;
        case 0x2d4010u: goto label_2d4010;
        default: break;
    }

    ctx->pc = 0x2d3930u;

    // 0x2d3930: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d3930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d3934: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2d3934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2d3938: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d3938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2d393c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2d3940: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d3940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d3944: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d3944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d3948: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d394c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2d394cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2d3950: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x2d3950u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d3954: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x2d3954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x2d3958: 0x50400059  beql        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x2D3958u;
    {
        const bool branch_taken_0x2d3958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3958) {
            ctx->pc = 0x2D395Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3958u;
            // 0x2d395c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3AC0u;
            goto label_2d3ac0;
        }
    }
    ctx->pc = 0x2D3960u;
    // 0x2d3960: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2d3960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2d3964:
    // 0x2d3964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3968: 0x14620171  bne         $v1, $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x2D3968u;
    {
        const bool branch_taken_0x2d3968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3968) {
            ctx->pc = 0x2D3F30u;
            goto label_2d3f30;
        }
    }
    ctx->pc = 0x2D3970u;
    // 0x2d3970: 0x8e02190c  lw          $v0, 0x190C($s0)
    ctx->pc = 0x2d3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6412)));
    // 0x2d3974: 0x544000a2  bnel        $v0, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x2D3974u;
    {
        const bool branch_taken_0x2d3974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3974) {
            ctx->pc = 0x2D3978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3974u;
            // 0x2d3978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3C00u;
            goto label_2d3c00;
        }
    }
    ctx->pc = 0x2D397Cu;
    // 0x2d397c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d397cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3980: 0xc0b35b8  jal         func_2CD6E0
    ctx->pc = 0x2D3980u;
    SET_GPR_U32(ctx, 31, 0x2D3988u);
    ctx->pc = 0x2D3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3980u;
    // 0x2d3984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD6E0u, 0x2D3980u, 0x2D3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3988u;
label_2d3988:
    // 0x2d3988: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2d3988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x2d398c: 0xc0b524c  jal         func_2D4930
    ctx->pc = 0x2D398Cu;
    SET_GPR_U32(ctx, 31, 0x2D3994u);
    ctx->pc = 0x2D3990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D398Cu;
    // 0x2d3990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4930u, 0x2D398Cu, 0x2D3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3994u;
label_2d3994:
    // 0x2d3994: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x2d3994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2d3998: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D3998u;
    SET_GPR_U32(ctx, 31, 0x2D39A0u);
    ctx->pc = 0x2D399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3998u;
    // 0x2d399c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D3998u, 0x2D39A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39A0u;
label_2d39a0:
    // 0x2d39a0: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2d39a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2d39a4: 0xc0b3a5c  jal         func_2CE970
    ctx->pc = 0x2D39A4u;
    SET_GPR_U32(ctx, 31, 0x2D39ACu);
    ctx->pc = 0x2D39A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39A4u;
    // 0x2d39a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE970u, 0x2D39A4u, 0x2D39ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39ACu;
label_2d39ac:
    // 0x2d39ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d39acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39b0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d39b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d39b4:
    // 0x2d39b4: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x2d39b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x2d39b8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D39B8u;
    SET_GPR_U32(ctx, 31, 0x2D39C0u);
    ctx->pc = 0x2D39BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39B8u;
    // 0x2d39bc: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D39B8u, 0x2D39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39C0u;
label_2d39c0:
    // 0x2d39c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d39c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d39c4: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x2d39c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d39c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D39C8u;
    {
        const bool branch_taken_0x2d39c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D39C8u;
        // 0x2d39cc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d39c8) {
            ctx->pc = 0x2D39B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d39b4;
        }
    }
    ctx->pc = 0x2D39D0u;
    // 0x2d39d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d39d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39d4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2d39d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39d8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d39d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d39dc:
    // 0x2d39dc: 0x264400fc  addiu       $a0, $s2, 0xFC
    ctx->pc = 0x2d39dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 252));
    // 0x2d39e0: 0x26650cfc  addiu       $a1, $s3, 0xCFC
    ctx->pc = 0x2d39e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3324));
    // 0x2d39e4: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x2D39E4u;
    SET_GPR_U32(ctx, 31, 0x2D39ECu);
    ctx->pc = 0x2D39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39E4u;
    // 0x2d39e8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x2D39E4u, 0x2D39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39ECu;
label_2d39ec:
    // 0x2d39ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d39ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d39f0: 0x26730400  addiu       $s3, $s3, 0x400
    ctx->pc = 0x2d39f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x2d39f4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2d39f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d39f8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D39F8u;
    {
        const bool branch_taken_0x2d39f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D39F8u;
        // 0x2d39fc: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d39f8) {
            ctx->pc = 0x2D39DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d39dc;
        }
    }
    ctx->pc = 0x2D3A00u;
    // 0x2d3a00: 0x8e031904  lw          $v1, 0x1904($s0)
    ctx->pc = 0x2d3a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6404)));
    // 0x2d3a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3a08: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2D3A08u;
    {
        const bool branch_taken_0x2d3a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3a08) {
            ctx->pc = 0x2D3A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3A08u;
            // 0x2d3a0c: 0x8e0200f8  lw          $v0, 0xF8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3AD0u;
            goto label_2d3ad0;
        }
    }
    ctx->pc = 0x2D3A10u;
    // 0x2d3a10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2d3a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3a14:
    // 0x2d3a14: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d3a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a18: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d3a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d3a1c:
    // 0x2d3a1c: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x2d3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x2d3a20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3A20u;
    {
        const bool branch_taken_0x2d3a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3a20) {
            ctx->pc = 0x2D3A38u;
            goto label_2d3a38;
        }
    }
    ctx->pc = 0x2D3A28u;
    // 0x2d3a28: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3a2c: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x2D3A2Cu;
    SET_GPR_U32(ctx, 31, 0x2D3A34u);
    ctx->pc = 0x2D3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A2Cu;
    // 0x2d3a30: 0x262500fc  addiu       $a1, $s1, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x2D3A2Cu, 0x2D3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A34u;
label_2d3a34:
    // 0x2d3a34: 0x0  nop
    ctx->pc = 0x2d3a34u;
    // NOP
label_2d3a38:
    // 0x2d3a38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2d3a38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2d3a3c: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x2d3a3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d3a40: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d3a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d3a44: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D3A44u;
    {
        const bool branch_taken_0x2d3a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3A44u;
        // 0x2d3a48: 0x26310400  addiu       $s1, $s1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3a44) {
            ctx->pc = 0x2D3A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3a1c;
        }
    }
    ctx->pc = 0x2D3A4Cu;
    // 0x2d3a4c: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d3a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d3a50: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3a54: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D3A54u;
    SET_GPR_U32(ctx, 31, 0x2D3A5Cu);
    ctx->pc = 0x2D3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A54u;
    // 0x2d3a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D3A54u, 0x2D3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A5Cu;
label_2d3a5c:
    // 0x2d3a5c: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x2d3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2d3a60: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D3A60u;
    {
        const bool branch_taken_0x2d3a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3a60) {
            ctx->pc = 0x2D3B20u;
            goto label_2d3b20;
        }
    }
    ctx->pc = 0x2D3A68u;
    // 0x2d3a68: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3a6c: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D3A6Cu;
    SET_GPR_U32(ctx, 31, 0x2D3A74u);
    ctx->pc = 0x2D3A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A6Cu;
    // 0x2d3a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D3A6Cu, 0x2D3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A74u;
label_2d3a74:
    // 0x2d3a74: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2D3A74u;
    {
        const bool branch_taken_0x2d3a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3A74u;
        // 0x2d3a78: 0x8e0300f8  lw          $v1, 0xF8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3a74) {
            ctx->pc = 0x2D3B24u;
            goto label_2d3b24;
        }
    }
    ctx->pc = 0x2D3A7Cu;
label_2d3a7c:
    // 0x2d3a7c: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3A7Cu;
    SET_GPR_U32(ctx, 31, 0x2D3A84u);
    ctx->pc = 0x2D3A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A7Cu;
    // 0x2d3a80: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3A7Cu, 0x2D3A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A84u;
label_2d3a84:
    // 0x2d3a84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3A84u;
    {
        const bool branch_taken_0x2d3a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3A84u;
        // 0x2d3a88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3a84) {
            ctx->pc = 0x2D3A98u;
            goto label_2d3a98;
        }
    }
    ctx->pc = 0x2D3A8Cu;
label_2d3a8c:
    // 0x2d3a8c: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3A8Cu;
    SET_GPR_U32(ctx, 31, 0x2D3A94u);
    ctx->pc = 0x2D3A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A8Cu;
    // 0x2d3a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3A8Cu, 0x2D3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A94u;
label_2d3a94:
    // 0x2d3a94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d3a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3a98:
    // 0x2d3a98: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d3a98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d3a9c:
    // 0x2d3a9c: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x2d3a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x2d3aa0: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3AA0u;
    SET_GPR_U32(ctx, 31, 0x2D3AA8u);
    ctx->pc = 0x2D3AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3AA0u;
    // 0x2d3aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3AA0u, 0x2D3AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AA8u;
label_2d3aa8:
    // 0x2d3aa8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d3aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d3aac: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2d3aacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d3ab0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D3AB0u;
    {
        const bool branch_taken_0x2d3ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3AB0u;
        // 0x2d3ab4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3ab0) {
            ctx->pc = 0x2D3A9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3a9c;
        }
    }
    ctx->pc = 0x2D3AB8u;
    // 0x2d3ab8: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x2D3AB8u;
    {
        const bool branch_taken_0x2d3ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3ab8) {
            ctx->pc = 0x2D3F30u;
            goto label_2d3f30;
        }
    }
    ctx->pc = 0x2D3AC0u;
label_2d3ac0:
    // 0x2d3ac0: 0xc0b5010  jal         func_2D4040
    ctx->pc = 0x2D3AC0u;
    SET_GPR_U32(ctx, 31, 0x2D3AC8u);
    ctx->pc = 0x2D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4040u, 0x2D3AC0u, 0x2D3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AC8u;
label_2d3ac8:
    // 0x2d3ac8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x2D3AC8u;
    {
        const bool branch_taken_0x2d3ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3AC8u;
        // 0x2d3acc: 0x8e030048  lw          $v1, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3ac8) {
            ctx->pc = 0x2D3964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3964;
        }
    }
    ctx->pc = 0x2D3AD0u;
label_2d3ad0:
    // 0x2d3ad0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d3ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d3ad4: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d3ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3ad8: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x2d3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x2d3adc: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x2d3adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3ae0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d3ae4: 0x248400fc  addiu       $a0, $a0, 0xFC
    ctx->pc = 0x2d3ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 252));
    // 0x2d3ae8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3aec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d3af0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d3af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d3af4: 0x8c431914  lw          $v1, 0x1914($v0)
    ctx->pc = 0x2d3af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d3af8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2d3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d3afc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d3afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3b00: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3b04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3b08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d3b0c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3b10: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x2D3B10u;
    SET_GPR_U32(ctx, 31, 0x2D3B18u);
    ctx->pc = 0x2D3B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3B10u;
    // 0x2d3b14: 0x244519e4  addiu       $a1, $v0, 0x19E4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x2D3B10u, 0x2D3B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B18u;
label_2d3b18:
    // 0x2d3b18: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x2D3B18u;
    {
        const bool branch_taken_0x2d3b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3B18u;
        // 0x2d3b1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3b18) {
            ctx->pc = 0x2D3A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3a14;
        }
    }
    ctx->pc = 0x2D3B20u;
label_2d3b20:
    // 0x2d3b20: 0x8e0300f8  lw          $v1, 0xF8($s0)
    ctx->pc = 0x2d3b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
label_2d3b24:
    // 0x2d3b24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d3b28: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d3b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3b2c: 0x24425e48  addiu       $v0, $v0, 0x5E48
    ctx->pc = 0x2d3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24136));
    // 0x2d3b30: 0x8e0600ec  lw          $a2, 0xEC($s0)
    ctx->pc = 0x2d3b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x2d3b34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d3b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d3b38: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x2d3b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d3b3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d3b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d3b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d3b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d3b44: 0x8ce4006c  lw          $a0, 0x6C($a3)
    ctx->pc = 0x2d3b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 108)));
    // 0x2d3b48: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x2d3b48u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3b4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d3b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d3b50: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d3b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d3b54: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x2d3b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x2d3b58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d3b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d3b5c: 0x8cc61914  lw          $a2, 0x1914($a2)
    ctx->pc = 0x2d3b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6420)));
    // 0x2d3b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3b64: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d3b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d3b68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3b6c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x2d3b6cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d3b70: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D3B70u;
    SET_GPR_U32(ctx, 31, 0x2D3B78u);
    ctx->pc = 0x2D3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3B70u;
    // 0x2d3b74: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D3B70u, 0x2D3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B78u;
label_2d3b78:
    // 0x2d3b78: 0x8e0300f8  lw          $v1, 0xF8($s0)
    ctx->pc = 0x2d3b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x2d3b7c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d3b80: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d3b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3b84: 0x24425e48  addiu       $v0, $v0, 0x5E48
    ctx->pc = 0x2d3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24136));
    // 0x2d3b88: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x2d3b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x2d3b8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d3b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d3b90: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x2d3b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d3b94: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d3b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d3b98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d3b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d3b9c: 0x8cc4006c  lw          $a0, 0x6C($a2)
    ctx->pc = 0x2d3b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x2d3ba0: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x2d3ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3ba4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d3ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d3ba8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d3bac: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x2d3bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x2d3bb0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d3bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d3bb4: 0x8ca51914  lw          $a1, 0x1914($a1)
    ctx->pc = 0x2d3bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d3bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3bbc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d3bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d3bc0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3bc4: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x2D3BC4u;
    SET_GPR_U32(ctx, 31, 0x2D3BCCu);
    ctx->pc = 0x2D3BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3BC4u;
    // 0x2d3bc8: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x2D3BC4u, 0x2D3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BCCu;
label_2d3bcc:
    // 0x2d3bcc: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2d3bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d3bd0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2d3bd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2d3bd4: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2D3BD4u;
    SET_GPR_U32(ctx, 31, 0x2D3BDCu);
    ctx->pc = 0x2D3BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3BD4u;
    // 0x2d3bd8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2D3BD4u, 0x2D3BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BDCu;
label_2d3bdc:
    // 0x2d3bdc: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2d3bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d3be0: 0xc0b2690  jal         func_2C9A40
    ctx->pc = 0x2D3BE0u;
    SET_GPR_U32(ctx, 31, 0x2D3BE8u);
    ctx->pc = 0x2D3BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3BE0u;
    // 0x2d3be4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A40u, 0x2D3BE0u, 0x2D3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BE8u;
label_2d3be8:
    // 0x2d3be8: 0x8e031900  lw          $v1, 0x1900($s0)
    ctx->pc = 0x2d3be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6400)));
    // 0x2d3bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3bf0: 0x5462ffa6  bnel        $v1, $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x2D3BF0u;
    {
        const bool branch_taken_0x2d3bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3bf0) {
            ctx->pc = 0x2D3BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3BF0u;
            // 0x2d3bf4: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3a8c;
        }
    }
    ctx->pc = 0x2D3BF8u;
    // 0x2d3bf8: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2D3BF8u;
    {
        const bool branch_taken_0x2d3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3BF8u;
        // 0x2d3bfc: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3bf8) {
            ctx->pc = 0x2D3A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3a7c;
        }
    }
    ctx->pc = 0x2D3C00u;
label_2d3c00:
    // 0x2d3c00: 0xc0b524c  jal         func_2D4930
    ctx->pc = 0x2D3C00u;
    SET_GPR_U32(ctx, 31, 0x2D3C08u);
    ctx->pc = 0x2D3C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C00u;
    // 0x2d3c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4930u, 0x2D3C00u, 0x2D3C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C08u;
label_2d3c08:
    // 0x2d3c08: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x2d3c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2d3c0c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D3C0Cu;
    SET_GPR_U32(ctx, 31, 0x2D3C14u);
    ctx->pc = 0x2D3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C0Cu;
    // 0x2d3c10: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D3C0Cu, 0x2D3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C14u;
label_2d3c14:
    // 0x2d3c14: 0x8e037614  lw          $v1, 0x7614($s0)
    ctx->pc = 0x2d3c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30228)));
    // 0x2d3c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3c1c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3C1Cu;
    {
        const bool branch_taken_0x2d3c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3c1c) {
            ctx->pc = 0x2D3C30u;
            goto label_2d3c30;
        }
    }
    ctx->pc = 0x2D3C24u;
    // 0x2d3c24: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2d3c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2d3c28: 0xc0b3a5c  jal         func_2CE970
    ctx->pc = 0x2D3C28u;
    SET_GPR_U32(ctx, 31, 0x2D3C30u);
    ctx->pc = 0x2D3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C28u;
    // 0x2d3c2c: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE970u, 0x2D3C28u, 0x2D3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C30u;
label_2d3c30:
    // 0x2d3c30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d3c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3c34: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d3c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d3c38:
    // 0x2d3c38: 0x8e440098  lw          $a0, 0x98($s2)
    ctx->pc = 0x2d3c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x2d3c3c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D3C3Cu;
    SET_GPR_U32(ctx, 31, 0x2D3C44u);
    ctx->pc = 0x2D3C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C3Cu;
    // 0x2d3c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D3C3Cu, 0x2D3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C44u;
label_2d3c44:
    // 0x2d3c44: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d3c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d3c48: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x2d3c48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d3c4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D3C4Cu;
    {
        const bool branch_taken_0x2d3c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3C4Cu;
        // 0x2d3c50: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3c4c) {
            ctx->pc = 0x2D3C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3c38;
        }
    }
    ctx->pc = 0x2D3C54u;
    // 0x2d3c54: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3c58: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2d3c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2d3c5c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3c60: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d3c64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3c68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d3c6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d3c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d3c70: 0x8c431914  lw          $v1, 0x1914($v0)
    ctx->pc = 0x2d3c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d3c74: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2d3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d3c78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d3c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3c7c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3c80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3c84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d3c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d3c88: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3c8c: 0xc0b3588  jal         func_2CD620
    ctx->pc = 0x2D3C8Cu;
    SET_GPR_U32(ctx, 31, 0x2D3C94u);
    ctx->pc = 0x2D3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C8Cu;
    // 0x2d3c90: 0x24451944  addiu       $a1, $v0, 0x1944 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD620u, 0x2D3C8Cu, 0x2D3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C94u;
label_2d3c94:
    // 0x2d3c94: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3c98: 0xc0b35b8  jal         func_2CD6E0
    ctx->pc = 0x2D3C98u;
    SET_GPR_U32(ctx, 31, 0x2D3CA0u);
    ctx->pc = 0x2D3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C98u;
    // 0x2d3c9c: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD6E0u, 0x2D3C98u, 0x2D3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CA0u;
label_2d3ca0:
    // 0x2d3ca0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d3ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3ca4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d3ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3ca8:
    // 0x2d3ca8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d3ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3cac: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d3cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d3cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3cb4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d3cb8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d3cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3cbc: 0x8c431914  lw          $v1, 0x1914($v0)
    ctx->pc = 0x2d3cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d3cc0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2d3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d3cc4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d3cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3cc8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3ccc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3cd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d3cd4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3cd8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2d3cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2d3cdc: 0x8c431994  lw          $v1, 0x1994($v0)
    ctx->pc = 0x2d3cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6548)));
    // 0x2d3ce0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2D3CE0u;
    {
        const bool branch_taken_0x2d3ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3ce0) {
            ctx->pc = 0x2D3D28u;
            goto label_2d3d28;
        }
    }
    ctx->pc = 0x2D3CE8u;
    // 0x2d3ce8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d3ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d3cec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D3CECu;
    {
        const bool branch_taken_0x2d3cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3cec) {
            ctx->pc = 0x2D3D08u;
            goto label_2d3d08;
        }
    }
    ctx->pc = 0x2D3CF4u;
    // 0x2d3cf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3cf8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3CF8u;
    {
        const bool branch_taken_0x2d3cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3cf8) {
            ctx->pc = 0x2D3D08u;
            goto label_2d3d08;
        }
    }
    ctx->pc = 0x2D3D00u;
    // 0x2d3d00: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D3D00u;
    {
        const bool branch_taken_0x2d3d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d00) {
            ctx->pc = 0x2D3D40u;
            goto label_2d3d40;
        }
    }
    ctx->pc = 0x2D3D08u;
label_2d3d08:
    // 0x2d3d08: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3d0c: 0xc0b3610  jal         func_2CD840
    ctx->pc = 0x2D3D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D3D14u);
    ctx->pc = 0x2D3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D0Cu;
    // 0x2d3d10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD840u, 0x2D3D0Cu, 0x2D3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D14u;
label_2d3d14:
    // 0x2d3d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3d18: 0xc0b3710  jal         func_2CDC40
    ctx->pc = 0x2D3D18u;
    SET_GPR_U32(ctx, 31, 0x2D3D20u);
    ctx->pc = 0x2D3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D18u;
    // 0x2d3d1c: 0x2605004c  addiu       $a1, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDC40u, 0x2D3D18u, 0x2D3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D20u;
label_2d3d20:
    // 0x2d3d20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D3D20u;
    {
        const bool branch_taken_0x2d3d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d20) {
            ctx->pc = 0x2D3D40u;
            goto label_2d3d40;
        }
    }
    ctx->pc = 0x2D3D28u;
label_2d3d28:
    // 0x2d3d28: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3d2c: 0xc0b3610  jal         func_2CD840
    ctx->pc = 0x2D3D2Cu;
    SET_GPR_U32(ctx, 31, 0x2D3D34u);
    ctx->pc = 0x2D3D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D2Cu;
    // 0x2d3d30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD840u, 0x2D3D2Cu, 0x2D3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D34u;
label_2d3d34:
    // 0x2d3d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3d38: 0xc0b3710  jal         func_2CDC40
    ctx->pc = 0x2D3D38u;
    SET_GPR_U32(ctx, 31, 0x2D3D40u);
    ctx->pc = 0x2D3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D38u;
    // 0x2d3d3c: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDC40u, 0x2D3D38u, 0x2D3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D40u;
label_2d3d40:
    // 0x2d3d40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d3d40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d3d44: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x2d3d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d3d48: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2D3D48u;
    {
        const bool branch_taken_0x2d3d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D48u;
        // 0x2d3d4c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d48) {
            ctx->pc = 0x2D3CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3ca8;
        }
    }
    ctx->pc = 0x2D3D50u;
    // 0x2d3d50: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d3d54: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3d58: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D3D58u;
    SET_GPR_U32(ctx, 31, 0x2D3D60u);
    ctx->pc = 0x2D3D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D58u;
    // 0x2d3d5c: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D3D58u, 0x2D3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D60u;
label_2d3d60:
    // 0x2d3d60: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d3d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d3d64: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d3d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3d68: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3d6c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d3d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d3d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d3d78: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d3d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d3d7c: 0x8c431914  lw          $v1, 0x1914($v0)
    ctx->pc = 0x2d3d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d3d80: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2d3d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d3d84: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3d88: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3d8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3d90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d3d94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d3d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d3d98: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x2D3D98u;
    SET_GPR_U32(ctx, 31, 0x2D3DA0u);
    ctx->pc = 0x2D3D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D98u;
    // 0x2d3d9c: 0x244519e4  addiu       $a1, $v0, 0x19E4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x2D3D98u, 0x2D3DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DA0u;
label_2d3da0:
    // 0x2d3da0: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x2d3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2d3da4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2D3DA4u;
    {
        const bool branch_taken_0x2d3da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3da4) {
            ctx->pc = 0x2D3E18u;
            goto label_2d3e18;
        }
    }
    ctx->pc = 0x2D3DACu;
    // 0x2d3dac: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d3dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d3db0: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D3DB0u;
    SET_GPR_U32(ctx, 31, 0x2D3DB8u);
    ctx->pc = 0x2D3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DB0u;
    // 0x2d3db4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D3DB0u, 0x2D3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DB8u;
label_2d3db8:
    // 0x2d3db8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d3dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d3dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3dc4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d3dc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3dcc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d3dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d3dd0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d3dd4: 0x8c441914  lw          $a0, 0x1914($v0)
    ctx->pc = 0x2d3dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d3dd8: 0x8c421910  lw          $v0, 0x1910($v0)
    ctx->pc = 0x2d3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6416)));
    // 0x2d3ddc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2d3ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2d3de0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2d3de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d3de4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d3de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d3de8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d3de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d3dec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d3decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d3df0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d3df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d3df4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d3df8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d3dfc: 0x94441944  lhu         $a0, 0x1944($v0)
    ctx->pc = 0x2d3dfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6468)));
    // 0x2d3e00: 0xc085818  jal         func_216060
    ctx->pc = 0x2D3E00u;
    SET_GPR_U32(ctx, 31, 0x2D3E08u);
    ctx->pc = 0x2D3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E00u;
    // 0x2d3e04: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x2D3E00u, 0x2D3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E08u;
label_2d3e08:
    // 0x2d3e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d3e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e0c: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x2d3e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2d3e10: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x2D3E10u;
    SET_GPR_U32(ctx, 31, 0x2D3E18u);
    ctx->pc = 0x2D3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E10u;
    // 0x2d3e14: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x2D3E10u, 0x2D3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E18u;
label_2d3e18:
    // 0x2d3e18: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2d3e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d3e1c: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3E1Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E24u);
    ctx->pc = 0x2D3E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E1Cu;
    // 0x2d3e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3E1Cu, 0x2D3E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E24u;
label_2d3e24:
    // 0x2d3e24: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3e28: 0x8e061910  lw          $a2, 0x1910($s0)
    ctx->pc = 0x2d3e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6416)));
    // 0x2d3e2c: 0xc0b3484  jal         func_2CD210
    ctx->pc = 0x2D3E2Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E34u);
    ctx->pc = 0x2D3E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E2Cu;
    // 0x2d3e30: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD210u, 0x2D3E2Cu, 0x2D3E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E34u;
label_2d3e34:
    // 0x2d3e34: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x2d3e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2d3e38: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2D3E38u;
    SET_GPR_U32(ctx, 31, 0x2D3E40u);
    ctx->pc = 0x2D3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E38u;
    // 0x2d3e3c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2D3E38u, 0x2D3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E40u;
label_2d3e40:
    // 0x2d3e40: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x2d3e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d3e44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d3e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d3e48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d3e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3e4c: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x2d3e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2d3e50: 0xc0b2690  jal         func_2C9A40
    ctx->pc = 0x2D3E50u;
    SET_GPR_U32(ctx, 31, 0x2D3E58u);
    ctx->pc = 0x2D3E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E50u;
    // 0x2d3e54: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A40u, 0x2D3E50u, 0x2D3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E58u;
label_2d3e58:
    // 0x2d3e58: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x2d3e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d3e5c: 0x8e061928  lw          $a2, 0x1928($s0)
    ctx->pc = 0x2d3e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6440)));
    // 0x2d3e60: 0xc0b3484  jal         func_2CD210
    ctx->pc = 0x2D3E60u;
    SET_GPR_U32(ctx, 31, 0x2D3E68u);
    ctx->pc = 0x2D3E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E60u;
    // 0x2d3e64: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD210u, 0x2D3E60u, 0x2D3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E68u;
label_2d3e68:
    // 0x2d3e68: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x2d3e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x2d3e6c: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2D3E6Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E74u);
    ctx->pc = 0x2D3E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E6Cu;
    // 0x2d3e70: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2D3E6Cu, 0x2D3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E74u;
label_2d3e74:
    // 0x2d3e74: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x2d3e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d3e78: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d3e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d3e7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d3e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3e80: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x2d3e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x2d3e84: 0xc0b2690  jal         func_2C9A40
    ctx->pc = 0x2D3E84u;
    SET_GPR_U32(ctx, 31, 0x2D3E8Cu);
    ctx->pc = 0x2D3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E84u;
    // 0x2d3e88: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A40u, 0x2D3E84u, 0x2D3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E8Cu;
label_2d3e8c:
    // 0x2d3e8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d3e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e90: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2d3e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e94: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2d3e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e98: 0x27b10078  addiu       $s1, $sp, 0x78
    ctx->pc = 0x2d3e98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_2d3e9c:
    // 0x2d3e9c: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d3e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d3ea0: 0x8e821914  lw          $v0, 0x1914($s4)
    ctx->pc = 0x2d3ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6420)));
    // 0x2d3ea4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d3ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d3ea8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d3ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d3eac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d3eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3eb0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d3eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d3eb4: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d3eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d3eb8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D3EB8u;
    {
        const bool branch_taken_0x2d3eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3eb8) {
            ctx->pc = 0x2D3F08u;
            goto label_2d3f08;
        }
    }
    ctx->pc = 0x2D3EC0u;
    // 0x2d3ec0: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x2d3ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x2d3ec4: 0xc0b24d8  jal         func_2C9360
    ctx->pc = 0x2D3EC4u;
    SET_GPR_U32(ctx, 31, 0x2D3ECCu);
    ctx->pc = 0x2D3EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3EC4u;
    // 0x2d3ec8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9360u, 0x2D3EC4u, 0x2D3ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3ECCu;
label_2d3ecc:
    // 0x2d3ecc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2d3eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d3ed0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2d3ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d3ed4: 0x0  nop
    ctx->pc = 0x2d3ed4u;
    // NOP
    // 0x2d3ed8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2d3ed8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3edc: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x2D3EDCu;
    {
        const bool branch_taken_0x2d3edc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d3edc) {
            ctx->pc = 0x2D3FFCu;
            goto label_2d3ffc;
        }
    }
    ctx->pc = 0x2D3EE4u;
    // 0x2d3ee4: 0x8e831918  lw          $v1, 0x1918($s4)
    ctx->pc = 0x2d3ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6424)));
    // 0x2d3ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3eec: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D3EECu;
    {
        const bool branch_taken_0x2d3eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d3eec) {
            ctx->pc = 0x2D3FFCu;
            goto label_2d3ffc;
        }
    }
    ctx->pc = 0x2D3EF4u;
    // 0x2d3ef4: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x2d3ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x2d3ef8: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3EF8u;
    SET_GPR_U32(ctx, 31, 0x2D3F00u);
    ctx->pc = 0x2D3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3EF8u;
    // 0x2d3efc: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3EF8u, 0x2D3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F00u;
label_2d3f00:
    // 0x2d3f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3F00u;
    {
        const bool branch_taken_0x2d3f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3f00) {
            ctx->pc = 0x2D3F18u;
            goto label_2d3f18;
        }
    }
    ctx->pc = 0x2D3F08u;
label_2d3f08:
    // 0x2d3f08: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x2d3f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x2d3f0c: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D3F0Cu;
    SET_GPR_U32(ctx, 31, 0x2D3F14u);
    ctx->pc = 0x2D3F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3F0Cu;
    // 0x2d3f10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D3F0Cu, 0x2D3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F14u;
label_2d3f14:
    // 0x2d3f14: 0x0  nop
    ctx->pc = 0x2d3f14u;
    // NOP
label_2d3f18:
    // 0x2d3f18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d3f18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d3f1c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d3f1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d3f20: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x2d3f20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x2d3f24: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2D3F24u;
    {
        const bool branch_taken_0x2d3f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F24u;
        // 0x2d3f28: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3f24) {
            ctx->pc = 0x2D3E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3e9c;
        }
    }
    ctx->pc = 0x2D3F2Cu;
    // 0x2d3f2c: 0x0  nop
    ctx->pc = 0x2d3f2cu;
    // NOP
label_2d3f30:
    // 0x2d3f30: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2d3f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2d3f34: 0x8e0b0000  lw          $t3, 0x0($s0)
    ctx->pc = 0x2d3f34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3f38: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x2d3f38u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f3c: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x2d3f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f40: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2d3f40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f44: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2d3f44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f48: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2d3f48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f4c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2d3f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f50: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d3f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d3f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d3f58: 0x254a53c0  addiu       $t2, $t2, 0x53C0
    ctx->pc = 0x2d3f58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 21440));
    // 0x2d3f5c: 0x252953e0  addiu       $t1, $t1, 0x53E0
    ctx->pc = 0x2d3f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21472));
    // 0x2d3f60: 0x25085400  addiu       $t0, $t0, 0x5400
    ctx->pc = 0x2d3f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21504));
    // 0x2d3f64: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x2d3f64u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2d3f68: 0x24e75420  addiu       $a3, $a3, 0x5420
    ctx->pc = 0x2d3f68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21536));
    // 0x2d3f6c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x2d3f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x2d3f70: 0x24c65440  addiu       $a2, $a2, 0x5440
    ctx->pc = 0x2d3f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21568));
    // 0x2d3f74: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x2d3f74u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x2d3f78: 0x24a55460  addiu       $a1, $a1, 0x5460
    ctx->pc = 0x2d3f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21600));
    // 0x2d3f7c: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x2d3f7cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3f80: 0x24845480  addiu       $a0, $a0, 0x5480
    ctx->pc = 0x2d3f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21632));
    // 0x2d3f84: 0x246354a0  addiu       $v1, $v1, 0x54A0
    ctx->pc = 0x2d3f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21664));
    // 0x2d3f88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d3f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3f8c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x2d3f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2d3f90: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2d3f90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2d3f94: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x2d3f94u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x2d3f98: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x2d3f98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3f9c: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x2d3f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2d3fa0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2d3fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2d3fa4: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x2d3fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x2d3fa8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2d3fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3fac: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2d3facu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d3fb0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d3fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d3fb4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2d3fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x2d3fb8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2d3fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3fbc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d3fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d3fc0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d3fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d3fc4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2d3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2d3fc8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2d3fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3fcc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d3fccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d3fd0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d3fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d3fd4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2d3fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2d3fd8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d3fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3fdc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d3fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d3fe0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d3fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d3fe4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d3fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2d3fe8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d3fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3fec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d3fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d3ff0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d3ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d3ff4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D3FF4u;
    {
        const bool branch_taken_0x2d3ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3FF4u;
        // 0x2d3ff8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3ff4) {
            ctx->pc = 0x2D4010u;
            goto label_2d4010;
        }
    }
    ctx->pc = 0x2D3FFCu;
label_2d3ffc:
    // 0x2d3ffc: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x2d3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x2d4000: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D4000u;
    SET_GPR_U32(ctx, 31, 0x2D4008u);
    ctx->pc = 0x2D4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4000u;
    // 0x2d4004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D4000u, 0x2D4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4008u;
label_2d4008:
    // 0x2d4008: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2D4008u;
    {
        const bool branch_taken_0x2d4008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4008) {
            ctx->pc = 0x2D3F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3f18;
        }
    }
    ctx->pc = 0x2D4010u;
label_2d4010:
    // 0x2d4010: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2d4010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4014: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d4014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d4018: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2d4018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2d401c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d401cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d4020: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d4020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d4024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d4024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d4028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d402c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D402Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D402Cu;
        // 0x2d4030: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D402Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4034u;
    // 0x2d4034: 0x0  nop
    ctx->pc = 0x2d4034u;
    // NOP
    // 0x2d4038: 0x0  nop
    ctx->pc = 0x2d4038u;
    // NOP
    // 0x2d403c: 0x0  nop
    ctx->pc = 0x2d403cu;
    // NOP
    ctx->pc = 0x2d4040u;
}
