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

// Function: sub_00178F40
// Address: 0x178f40 - 0x179110
void sub_00178F40_0x178f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178F40_0x178f40");
#endif

    switch (ctx->pc) {
        case 0x178f84u: goto label_178f84;
        case 0x178f94u: goto label_178f94;
        case 0x178fa4u: goto label_178fa4;
        case 0x178fb4u: goto label_178fb4;
        case 0x178fd4u: goto label_178fd4;
        case 0x179008u: goto label_179008;
        case 0x17900cu: goto label_17900c;
        case 0x179024u: goto label_179024;
        case 0x179054u: goto label_179054;
        case 0x179058u: goto label_179058;
        case 0x179070u: goto label_179070;
        case 0x17909cu: goto label_17909c;
        case 0x1790a0u: goto label_1790a0;
        case 0x1790b8u: goto label_1790b8;
        case 0x1790e4u: goto label_1790e4;
        default: break;
    }

    ctx->pc = 0x178f40u;

    // 0x178f40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x178f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x178f44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x178f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x178f48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x178f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x178f4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x178f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x178f50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x178f50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x178f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x178f58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x178f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x178f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x178f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x178f60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x178f64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x178f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f68: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x178f68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x178f6c: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x178f6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x178f70: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x178f70u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x178f74: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x178f74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178f78: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x178F78u;
    {
        const bool branch_taken_0x178f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F78u;
        // 0x178f7c: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f78) {
            ctx->pc = 0x179008u;
            goto label_179008;
        }
    }
    ctx->pc = 0x178F80u;
    // 0x178f80: 0x82230005  lb          $v1, 0x5($s1)
    ctx->pc = 0x178f80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_178f84:
    // 0x178f84: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x178f84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178f88: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x178F88u;
    {
        const bool branch_taken_0x178f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F88u;
        // 0x178f8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f88) {
            ctx->pc = 0x179054u;
            goto label_179054;
        }
    }
    ctx->pc = 0x178F90u;
    // 0x178f90: 0x82230006  lb          $v1, 0x6($s1)
    ctx->pc = 0x178f90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
label_178f94:
    // 0x178f94: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x178f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178f98: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x178F98u;
    {
        const bool branch_taken_0x178f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F98u;
        // 0x178f9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f98) {
            ctx->pc = 0x17909Cu;
            goto label_17909c;
        }
    }
    ctx->pc = 0x178FA0u;
    // 0x178fa0: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x178fa0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
label_178fa4:
    // 0x178fa4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x178fa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178fa8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x178FA8u;
    {
        const bool branch_taken_0x178fa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FA8u;
        // 0x178fac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178fa8) {
            ctx->pc = 0x179000u;
            goto label_179000;
        }
    }
    ctx->pc = 0x178FB0u;
    // 0x178fb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x178fb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178fb4:
    // 0x178fb4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x178fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x178fb8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x178fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x178fbc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x178fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x178fc0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178FC0u;
    {
        const bool branch_taken_0x178fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x178fc0) {
            ctx->pc = 0x178FE8u;
            goto label_178fe8;
        }
    }
    ctx->pc = 0x178FC8u;
    // 0x178fc8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x178fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178fcc: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x178FCCu;
    SET_GPR_U32(ctx, 31, 0x178FD4u);
    ctx->pc = 0x178FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178FCCu;
    // 0x178fd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x178FCCu, 0x178FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178FD4u;
label_178fd4:
    // 0x178fd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x178FD4u;
    {
        const bool branch_taken_0x178fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178fd4) {
            ctx->pc = 0x178FE8u;
            goto label_178fe8;
        }
    }
    ctx->pc = 0x178FDCu;
    // 0x178fdc: 0xe4550030  swc1        $f21, 0x30($v0)
    ctx->pc = 0x178fdcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x178fe0: 0xe4540034  swc1        $f20, 0x34($v0)
    ctx->pc = 0x178fe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x178fe4: 0x0  nop
    ctx->pc = 0x178fe4u;
    // NOP
label_178fe8:
    // 0x178fe8: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x178fe8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x178fec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x178fecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x178ff0: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x178ff0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178ff4: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x178FF4u;
    {
        const bool branch_taken_0x178ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FF4u;
        // 0x178ff8: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ff4) {
            ctx->pc = 0x178FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178fb4;
        }
    }
    ctx->pc = 0x178FFCu;
    // 0x178ffc: 0x0  nop
    ctx->pc = 0x178ffcu;
    // NOP
label_179000:
    // 0x179000: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x179000u;
    {
        const bool branch_taken_0x179000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179000u;
        // 0x179004: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179000) {
            ctx->pc = 0x1790E4u;
            goto label_1790e4;
        }
    }
    ctx->pc = 0x179008u;
label_179008:
    // 0x179008: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x179008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17900c:
    // 0x17900c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x17900cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x179010: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x179010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x179014: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x179014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179018: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x179018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x17901c: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x17901Cu;
    SET_GPR_U32(ctx, 31, 0x179024u);
    ctx->pc = 0x179020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17901Cu;
    // 0x179020: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x17901Cu, 0x179024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179024u;
label_179024:
    // 0x179024: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x179024u;
    {
        const bool branch_taken_0x179024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179024) {
            ctx->pc = 0x179038u;
            goto label_179038;
        }
    }
    ctx->pc = 0x17902Cu;
    // 0x17902c: 0xe4550030  swc1        $f21, 0x30($v0)
    ctx->pc = 0x17902cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x179030: 0xe4540034  swc1        $f20, 0x34($v0)
    ctx->pc = 0x179030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x179034: 0x0  nop
    ctx->pc = 0x179034u;
    // NOP
label_179038:
    // 0x179038: 0x82230004  lb          $v1, 0x4($s1)
    ctx->pc = 0x179038u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17903c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17903cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x179040: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x179040u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179044: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x179044u;
    {
        const bool branch_taken_0x179044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179044u;
        // 0x179048: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179044) {
            ctx->pc = 0x17900Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17900c;
        }
    }
    ctx->pc = 0x17904Cu;
    // 0x17904c: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x17904Cu;
    {
        const bool branch_taken_0x17904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17904Cu;
        // 0x179050: 0x82230005  lb          $v1, 0x5($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17904c) {
            ctx->pc = 0x178F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178f84;
        }
    }
    ctx->pc = 0x179054u;
label_179054:
    // 0x179054: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x179054u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179058:
    // 0x179058: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x179058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x17905c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x17905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x179060: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x179060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x179064: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x179064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179068: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x179068u;
    SET_GPR_U32(ctx, 31, 0x179070u);
    ctx->pc = 0x17906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179068u;
    // 0x17906c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x179068u, 0x179070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179070u;
label_179070:
    // 0x179070: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179070u;
    {
        const bool branch_taken_0x179070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179070) {
            ctx->pc = 0x179080u;
            goto label_179080;
        }
    }
    ctx->pc = 0x179078u;
    // 0x179078: 0xe4550030  swc1        $f21, 0x30($v0)
    ctx->pc = 0x179078u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x17907c: 0xe4540034  swc1        $f20, 0x34($v0)
    ctx->pc = 0x17907cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_179080:
    // 0x179080: 0x82230005  lb          $v1, 0x5($s1)
    ctx->pc = 0x179080u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x179084: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x179084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179088: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x179088u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17908c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x17908Cu;
    {
        const bool branch_taken_0x17908c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17908Cu;
        // 0x179090: 0x2673001c  addiu       $s3, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17908c) {
            ctx->pc = 0x179058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179058;
        }
    }
    ctx->pc = 0x179094u;
    // 0x179094: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x179094u;
    {
        const bool branch_taken_0x179094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179094u;
        // 0x179098: 0x82230006  lb          $v1, 0x6($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179094) {
            ctx->pc = 0x178F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178f94;
        }
    }
    ctx->pc = 0x17909Cu;
label_17909c:
    // 0x17909c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x17909cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1790a0:
    // 0x1790a0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x1790a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1790a4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1790a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1790a8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1790a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1790ac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1790acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1790b0: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x1790B0u;
    SET_GPR_U32(ctx, 31, 0x1790B8u);
    ctx->pc = 0x1790B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1790B0u;
    // 0x1790b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x1790B0u, 0x1790B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790B8u;
label_1790b8:
    // 0x1790b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1790B8u;
    {
        const bool branch_taken_0x1790b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1790b8) {
            ctx->pc = 0x1790C8u;
            goto label_1790c8;
        }
    }
    ctx->pc = 0x1790C0u;
    // 0x1790c0: 0xe4550030  swc1        $f21, 0x30($v0)
    ctx->pc = 0x1790c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1790c4: 0xe4540034  swc1        $f20, 0x34($v0)
    ctx->pc = 0x1790c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_1790c8:
    // 0x1790c8: 0x82230006  lb          $v1, 0x6($s1)
    ctx->pc = 0x1790c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1790cc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1790ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1790d0: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x1790d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1790d4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1790D4u;
    {
        const bool branch_taken_0x1790d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1790D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790D4u;
        // 0x1790d8: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1790d4) {
            ctx->pc = 0x1790A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1790a0;
        }
    }
    ctx->pc = 0x1790DCu;
    // 0x1790dc: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1790DCu;
    {
        const bool branch_taken_0x1790dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1790E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790DCu;
        // 0x1790e0: 0x82230007  lb          $v1, 0x7($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1790dc) {
            ctx->pc = 0x178FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178fa4;
        }
    }
    ctx->pc = 0x1790E4u;
label_1790e4:
    // 0x1790e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1790e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1790e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1790e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1790ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1790ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1790f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1790f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1790f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1790f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1790f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1790f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1790fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1790FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790FCu;
        // 0x179100: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1790FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179104u;
    // 0x179104: 0x0  nop
    ctx->pc = 0x179104u;
    // NOP
    // 0x179108: 0x0  nop
    ctx->pc = 0x179108u;
    // NOP
    // 0x17910c: 0x0  nop
    ctx->pc = 0x17910cu;
    // NOP
    ctx->pc = 0x179110u;
}
