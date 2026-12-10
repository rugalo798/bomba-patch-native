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

// Function: sub_001A9B30
// Address: 0x1a9b30 - 0x1aa4a0
void sub_001A9B30_0x1a9b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9B30_0x1a9b30");
#endif

    switch (ctx->pc) {
        case 0x1a9bb8u: goto label_1a9bb8;
        case 0x1a9bc4u: goto label_1a9bc4;
        case 0x1a9c1cu: goto label_1a9c1c;
        case 0x1a9c28u: goto label_1a9c28;
        case 0x1a9c34u: goto label_1a9c34;
        case 0x1a9c40u: goto label_1a9c40;
        case 0x1a9c4cu: goto label_1a9c4c;
        case 0x1a9c58u: goto label_1a9c58;
        case 0x1a9cbcu: goto label_1a9cbc;
        case 0x1a9d08u: goto label_1a9d08;
        case 0x1a9d20u: goto label_1a9d20;
        case 0x1a9d30u: goto label_1a9d30;
        case 0x1a9d50u: goto label_1a9d50;
        case 0x1a9d70u: goto label_1a9d70;
        case 0x1a9e50u: goto label_1a9e50;
        case 0x1a9e80u: goto label_1a9e80;
        case 0x1a9eb8u: goto label_1a9eb8;
        case 0x1a9f00u: goto label_1a9f00;
        case 0x1a9f38u: goto label_1a9f38;
        case 0x1a9f90u: goto label_1a9f90;
        case 0x1a9fb0u: goto label_1a9fb0;
        case 0x1aa17cu: goto label_1aa17c;
        case 0x1aa298u: goto label_1aa298;
        case 0x1aa2e8u: goto label_1aa2e8;
        case 0x1aa320u: goto label_1aa320;
        case 0x1aa390u: goto label_1aa390;
        case 0x1aa3a4u: goto label_1aa3a4;
        case 0x1aa418u: goto label_1aa418;
        case 0x1aa424u: goto label_1aa424;
        case 0x1aa42cu: goto label_1aa42c;
        case 0x1aa434u: goto label_1aa434;
        default: break;
    }

    ctx->pc = 0x1a9b30u;

    // 0x1a9b30: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1a9b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1a9b34: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1a9b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1a9b38: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1a9b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1a9b3c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1a9b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1a9b40: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1a9b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1a9b44: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1a9b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1a9b48: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1a9b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1a9b4c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1a9b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1a9b50: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a9b50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b54: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1a9b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1a9b58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a9b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1a9b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a9b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a9b60: 0xe7be0028  swc1        $f30, 0x28($sp)
    ctx->pc = 0x1a9b60u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1a9b64: 0xafa4012c  sw          $a0, 0x12C($sp)
    ctx->pc = 0x1a9b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 4));
    // 0x1a9b68: 0xe7bd0024  swc1        $f29, 0x24($sp)
    ctx->pc = 0x1a9b68u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1a9b6c: 0xafa50128  sw          $a1, 0x128($sp)
    ctx->pc = 0x1a9b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
    // 0x1a9b70: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x1a9b70u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1a9b74: 0xafa70124  sw          $a3, 0x124($sp)
    ctx->pc = 0x1a9b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 7));
    // 0x1a9b78: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1a9b78u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1a9b7c: 0xafa80120  sw          $t0, 0x120($sp)
    ctx->pc = 0x1a9b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 8));
    // 0x1a9b80: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x1a9b80u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1a9b84: 0xafa9011c  sw          $t1, 0x11C($sp)
    ctx->pc = 0x1a9b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 9));
    // 0x1a9b88: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1a9b88u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1a9b8c: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x1a9b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x1a9b90: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1a9b90u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1a9b94: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1a9b94u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1a9b98: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1a9b98u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a9b9c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1a9b9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1a9ba0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1a9ba0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1a9ba4: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x1a9ba4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a9ba8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9BA8u;
    {
        const bool branch_taken_0x1a9ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BA8u;
        // 0x1a9bac: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ba8) {
            ctx->pc = 0x1A9BB8u;
            goto label_1a9bb8;
        }
    }
    ctx->pc = 0x1A9BB0u;
    // 0x1a9bb0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A9BB0u;
    {
        const bool branch_taken_0x1a9bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BB0u;
        // 0x1a9bb4: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bb0) {
            ctx->pc = 0x1A9C14u;
            goto label_1a9c14;
        }
    }
    ctx->pc = 0x1A9BB8u;
label_1a9bb8:
    // 0x1a9bb8: 0x82820001  lb          $v0, 0x1($s4)
    ctx->pc = 0x1a9bb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x1a9bbc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A9BBCu;
    {
        const bool branch_taken_0x1a9bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BBCu;
        // 0x1a9bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bbc) {
            ctx->pc = 0x1A9C10u;
            goto label_1a9c10;
        }
    }
    ctx->pc = 0x1A9BC4u;
label_1a9bc4:
    // 0x1a9bc4: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x1a9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1a9bc8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1a9bc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9bcc: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x1a9bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1a9bd0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9BD0u;
    {
        const bool branch_taken_0x1a9bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9bd0) {
            ctx->pc = 0x1A9BE8u;
            goto label_1a9be8;
        }
    }
    ctx->pc = 0x1A9BD8u;
    // 0x1a9bd8: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x1a9bd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1a9bdc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9BDCu;
    {
        const bool branch_taken_0x1a9bdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9bdc) {
            ctx->pc = 0x1A9BF8u;
            goto label_1a9bf8;
        }
    }
    ctx->pc = 0x1A9BE4u;
    // 0x1a9be4: 0x0  nop
    ctx->pc = 0x1a9be4u;
    // NOP
label_1a9be8:
    // 0x1a9be8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1a9be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a9bec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9bf0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1a9bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1a9bf4: 0x0  nop
    ctx->pc = 0x1a9bf4u;
    // NOP
label_1a9bf8:
    // 0x1a9bf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a9bfc: 0x2841021  addu        $v0, $s4, $a0
    ctx->pc = 0x1a9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1a9c00: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1a9c00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9c04: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A9C04u;
    {
        const bool branch_taken_0x1a9c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c04) {
            ctx->pc = 0x1A9BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9bc4;
        }
    }
    ctx->pc = 0x1A9C0Cu;
    // 0x1a9c0c: 0x0  nop
    ctx->pc = 0x1a9c0cu;
    // NOP
label_1a9c10:
    // 0x1a9c10: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1a9c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_1a9c14:
    // 0x1a9c14: 0xc050250  jal         func_140940
    ctx->pc = 0x1A9C14u;
    SET_GPR_U32(ctx, 31, 0x1A9C1Cu);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A9C14u, 0x1A9C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C1Cu;
label_1a9c1c:
    // 0x1a9c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c20: 0xc05024c  jal         func_140930
    ctx->pc = 0x1A9C20u;
    SET_GPR_U32(ctx, 31, 0x1A9C28u);
    ctx->pc = 0x1A9C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C20u;
    // 0x1a9c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1A9C20u, 0x1A9C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C28u;
label_1a9c28:
    // 0x1a9c28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a9c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c2c: 0xc050248  jal         func_140920
    ctx->pc = 0x1A9C2Cu;
    SET_GPR_U32(ctx, 31, 0x1A9C34u);
    ctx->pc = 0x1A9C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C2Cu;
    // 0x1a9c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1A9C2Cu, 0x1A9C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C34u;
label_1a9c34:
    // 0x1a9c34: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1a9c34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c38: 0xc05024c  jal         func_140930
    ctx->pc = 0x1A9C38u;
    SET_GPR_U32(ctx, 31, 0x1A9C40u);
    ctx->pc = 0x1A9C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C38u;
    // 0x1a9c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1A9C38u, 0x1A9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C40u;
label_1a9c40:
    // 0x1a9c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c44: 0xc050248  jal         func_140920
    ctx->pc = 0x1A9C44u;
    SET_GPR_U32(ctx, 31, 0x1A9C4Cu);
    ctx->pc = 0x1A9C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C44u;
    // 0x1a9c48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1A9C44u, 0x1A9C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C4Cu;
label_1a9c4c:
    // 0x1a9c4c: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x1a9c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a9c50: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A9C50u;
    SET_GPR_U32(ctx, 31, 0x1A9C58u);
    ctx->pc = 0x1A9C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C50u;
    // 0x1a9c54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A9C50u, 0x1A9C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C58u;
label_1a9c58:
    // 0x1a9c58: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x1a9c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x1a9c5c: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1a9c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1a9c60: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1a9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1a9c64: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x1a9c64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1a9c68: 0x142001e9  bnez        $at, . + 4 + (0x1E9 << 2)
    ctx->pc = 0x1A9C68u;
    {
        const bool branch_taken_0x1a9c68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C68u;
        // 0x1a9c6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c68) {
            ctx->pc = 0x1AA410u;
            goto label_1aa410;
        }
    }
    ctx->pc = 0x1A9C70u;
    // 0x1a9c70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a9c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a9c74: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x1a9c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x1a9c78: 0x4482e000  mtc1        $v0, $f28
    ctx->pc = 0x1a9c78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x1a9c7c: 0x27be018c  addiu       $fp, $sp, 0x18C
    ctx->pc = 0x1a9c7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1a9c80: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x1a9c80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1a9c84: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1a9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1a9c88: 0x4482d800  mtc1        $v0, $f27
    ctx->pc = 0x1a9c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x1a9c8c: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x1a9c8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1a9c90: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1a9c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1a9c94: 0x4482d000  mtc1        $v0, $f26
    ctx->pc = 0x1a9c94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x1a9c98: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a9c9c: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x1a9c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1a9ca0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a9ca4: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x1a9ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1a9ca8: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x1a9ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x1a9cac: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x1a9cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x1a9cb0: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1a9cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1a9cb4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1a9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1a9cb8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1a9cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a9cbc:
    // 0x1a9cbc: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x1a9cbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a9cc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a9cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9cc4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1a9cc4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9cc8: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1A9CC8u;
    {
        const bool branch_taken_0x1a9cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9CC8u;
        // 0x1a9ccc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9cc8) {
            ctx->pc = 0x1A9EA8u;
            goto label_1a9ea8;
        }
    }
    ctx->pc = 0x1A9CD0u;
    // 0x1a9cd0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a9cd4: 0x135e3c  dsll32      $t3, $s3, 24
    ctx->pc = 0x1a9cd4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1a9cd8: 0x8045a730  lb          $a1, -0x58D0($v0)
    ctx->pc = 0x1a9cd8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294944560)));
    // 0x1a9cdc: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1a9cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1a9ce0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1a9ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1a9ce4: 0xb5e3f  dsra32      $t3, $t3, 24
    ctx->pc = 0x1a9ce4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 24));
    // 0x1a9ce8: 0x2409002e  addiu       $t1, $zero, 0x2E
    ctx->pc = 0x1a9ce8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a9cec: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x1a9cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a9cf0: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x1a9cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1a9cf4: 0x240a001b  addiu       $t2, $zero, 0x1B
    ctx->pc = 0x1a9cf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1a9cf8: 0x24c6a790  addiu       $a2, $a2, -0x5870
    ctx->pc = 0x1a9cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944656));
    // 0x1a9cfc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1a9cfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9d00: 0x2484a730  addiu       $a0, $a0, -0x58D0
    ctx->pc = 0x1a9d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944560));
    // 0x1a9d04: 0x2418005f  addiu       $t8, $zero, 0x5F
    ctx->pc = 0x1a9d04u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_1a9d08:
    // 0x1a9d08: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1a9d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1a9d0c: 0x804c0000  lb          $t4, 0x0($v0)
    ctx->pc = 0x1a9d0cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9d10: 0x15980003  bne         $t4, $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9D10u;
    {
        const bool branch_taken_0x1a9d10 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 24));
        if (branch_taken_0x1a9d10) {
            ctx->pc = 0x1A9D20u;
            goto label_1a9d20;
        }
    }
    ctx->pc = 0x1A9D18u;
    // 0x1a9d18: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A9D18u;
    {
        const bool branch_taken_0x1a9d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D18u;
        // 0x1a9d1c: 0x140182d  daddu       $v1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d18) {
            ctx->pc = 0x1A9D78u;
            goto label_1a9d78;
        }
    }
    ctx->pc = 0x1A9D20u;
label_1a9d20:
    // 0x1a9d20: 0x15890003  bne         $t4, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9D20u;
    {
        const bool branch_taken_0x1a9d20 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 9));
        if (branch_taken_0x1a9d20) {
            ctx->pc = 0x1A9D30u;
            goto label_1a9d30;
        }
    }
    ctx->pc = 0x1A9D28u;
    // 0x1a9d28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A9D28u;
    {
        const bool branch_taken_0x1a9d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D28u;
        // 0x1a9d2c: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d28) {
            ctx->pc = 0x1A9D78u;
            goto label_1a9d78;
        }
    }
    ctx->pc = 0x1A9D30u;
label_1a9d30:
    // 0x1a9d30: 0x29830041  slti        $v1, $t4, 0x41
    ctx->pc = 0x1a9d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a9d34: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9D34u;
    {
        const bool branch_taken_0x1a9d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d34) {
            ctx->pc = 0x1A9D50u;
            goto label_1a9d50;
        }
    }
    ctx->pc = 0x1A9D3Cu;
    // 0x1a9d3c: 0x2981005b  slti        $at, $t4, 0x5B
    ctx->pc = 0x1a9d3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1a9d40: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9D40u;
    {
        const bool branch_taken_0x1a9d40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d40) {
            ctx->pc = 0x1A9D50u;
            goto label_1a9d50;
        }
    }
    ctx->pc = 0x1A9D48u;
    // 0x1a9d48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A9D48u;
    {
        const bool branch_taken_0x1a9d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D48u;
        // 0x1a9d4c: 0x2583ffbf  addiu       $v1, $t4, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d48) {
            ctx->pc = 0x1A9D78u;
            goto label_1a9d78;
        }
    }
    ctx->pc = 0x1A9D50u;
label_1a9d50:
    // 0x1a9d50: 0x29830030  slti        $v1, $t4, 0x30
    ctx->pc = 0x1a9d50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1a9d54: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9D54u;
    {
        const bool branch_taken_0x1a9d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d54) {
            ctx->pc = 0x1A9D70u;
            goto label_1a9d70;
        }
    }
    ctx->pc = 0x1A9D5Cu;
    // 0x1a9d5c: 0x2981003a  slti        $at, $t4, 0x3A
    ctx->pc = 0x1a9d5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1a9d60: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9D60u;
    {
        const bool branch_taken_0x1a9d60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d60) {
            ctx->pc = 0x1A9D70u;
            goto label_1a9d70;
        }
    }
    ctx->pc = 0x1A9D68u;
    // 0x1a9d68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9D68u;
    {
        const bool branch_taken_0x1a9d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D68u;
        // 0x1a9d6c: 0x2583ffed  addiu       $v1, $t4, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d68) {
            ctx->pc = 0x1A9D78u;
            goto label_1a9d78;
        }
    }
    ctx->pc = 0x1A9D70u;
label_1a9d70:
    // 0x1a9d70: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x1a9d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9d74: 0x0  nop
    ctx->pc = 0x1a9d74u;
    // NOP
label_1a9d78:
    // 0x1a9d78: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a9d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a9d7c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1a9d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1a9d80: 0x846e0000  lh          $t6, 0x0($v1)
    ctx->pc = 0x1a9d80u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9d84: 0x846d0002  lh          $t5, 0x2($v1)
    ctx->pc = 0x1a9d84u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a9d88: 0x846c0004  lh          $t4, 0x4($v1)
    ctx->pc = 0x1a9d88u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a9d8c: 0xa7ae0180  sh          $t6, 0x180($sp)
    ctx->pc = 0x1a9d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 384), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a9d90: 0xa7ad0182  sh          $t5, 0x182($sp)
    ctx->pc = 0x1a9d90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 386), (uint16_t)GPR_U32(ctx, 13));
    // 0x1a9d94: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x1a9d94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1a9d98: 0xa7ac0184  sh          $t4, 0x184($sp)
    ctx->pc = 0x1a9d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 388), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a9d9c: 0x15760020  bne         $t3, $s6, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A9D9Cu;
    {
        const bool branch_taken_0x1a9d9c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 22));
        ctx->pc = 0x1A9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D9Cu;
        // 0x1a9da0: 0xa7a30186  sh          $v1, 0x186($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 390), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d9c) {
            ctx->pc = 0x1A9E20u;
            goto label_1a9e20;
        }
    }
    ctx->pc = 0x1A9DA4u;
    // 0x1a9da4: 0x87ac0180  lh          $t4, 0x180($sp)
    ctx->pc = 0x1a9da4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a9da8: 0x5810003  bgez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9DA8u;
    {
        const bool branch_taken_0x1a9da8 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1A9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DA8u;
        // 0x1a9dac: 0xc1843  sra         $v1, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9da8) {
            ctx->pc = 0x1A9DB8u;
            goto label_1a9db8;
        }
    }
    ctx->pc = 0x1A9DB0u;
    // 0x1a9db0: 0x25830001  addiu       $v1, $t4, 0x1
    ctx->pc = 0x1a9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a9db4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1a9db4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1a9db8:
    // 0x1a9db8: 0xa7a30180  sh          $v1, 0x180($sp)
    ctx->pc = 0x1a9db8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 384), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a9dbc: 0x27a30182  addiu       $v1, $sp, 0x182
    ctx->pc = 0x1a9dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 386));
    // 0x1a9dc0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1a9dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9dc4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9DC4u;
    {
        const bool branch_taken_0x1a9dc4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DC4u;
        // 0x1a9dc8: 0x36043  sra         $t4, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9dc4) {
            ctx->pc = 0x1A9DD4u;
            goto label_1a9dd4;
        }
    }
    ctx->pc = 0x1A9DCCu;
    // 0x1a9dcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a9dd0: 0x36043  sra         $t4, $v1, 1
    ctx->pc = 0x1a9dd0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
label_1a9dd4:
    // 0x1a9dd4: 0x27a30182  addiu       $v1, $sp, 0x182
    ctx->pc = 0x1a9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 386));
    // 0x1a9dd8: 0xa46c0000  sh          $t4, 0x0($v1)
    ctx->pc = 0x1a9dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a9ddc: 0x27a30184  addiu       $v1, $sp, 0x184
    ctx->pc = 0x1a9ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1a9de0: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1a9de0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9de4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9DE4u;
    {
        const bool branch_taken_0x1a9de4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DE4u;
        // 0x1a9de8: 0x36043  sra         $t4, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9de4) {
            ctx->pc = 0x1A9DF4u;
            goto label_1a9df4;
        }
    }
    ctx->pc = 0x1A9DECu;
    // 0x1a9dec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a9df0: 0x36043  sra         $t4, $v1, 1
    ctx->pc = 0x1a9df0u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
label_1a9df4:
    // 0x1a9df4: 0x27a30184  addiu       $v1, $sp, 0x184
    ctx->pc = 0x1a9df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1a9df8: 0xa46c0000  sh          $t4, 0x0($v1)
    ctx->pc = 0x1a9df8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a9dfc: 0x27a30186  addiu       $v1, $sp, 0x186
    ctx->pc = 0x1a9dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 390));
    // 0x1a9e00: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1a9e00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9e04: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9E04u;
    {
        const bool branch_taken_0x1a9e04 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E04u;
        // 0x1a9e08: 0x36043  sra         $t4, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e04) {
            ctx->pc = 0x1A9E14u;
            goto label_1a9e14;
        }
    }
    ctx->pc = 0x1A9E0Cu;
    // 0x1a9e0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a9e10: 0x36043  sra         $t4, $v1, 1
    ctx->pc = 0x1a9e10u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 1));
label_1a9e14:
    // 0x1a9e14: 0x27a30186  addiu       $v1, $sp, 0x186
    ctx->pc = 0x1a9e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 390));
    // 0x1a9e18: 0xa46c0000  sh          $t4, 0x0($v1)
    ctx->pc = 0x1a9e18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a9e1c: 0x0  nop
    ctx->pc = 0x1a9e1cu;
    // NOP
label_1a9e20:
    // 0x1a9e20: 0x804c0001  lb          $t4, 0x1($v0)
    ctx->pc = 0x1a9e20u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a9e24: 0x27a30184  addiu       $v1, $sp, 0x184
    ctx->pc = 0x1a9e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1a9e28: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1a9e28u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e2c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1a9e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a9e30: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1a9e30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9e34: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A9E34u;
    {
        const bool branch_taken_0x1a9e34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E34u;
        // 0x1a9e38: 0x2637007  srav        $t6, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e34) {
            ctx->pc = 0x1A9E90u;
            goto label_1a9e90;
        }
    }
    ctx->pc = 0x1A9E3Cu;
    // 0x1a9e3c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1a9e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1a9e40: 0xc163c  dsll32      $v0, $t4, 24
    ctx->pc = 0x1a9e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) << (32 + 24));
    // 0x1a9e44: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1a9e44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1a9e48: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1a9e48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1a9e4c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1a9e4cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a9e50:
    // 0x1a9e50: 0x81950000  lb          $s5, 0x0($t4)
    ctx->pc = 0x1a9e50u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1a9e54: 0x1475000a  bne         $v1, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x1A9E54u;
    {
        const bool branch_taken_0x1a9e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x1a9e54) {
            ctx->pc = 0x1A9E80u;
            goto label_1a9e80;
        }
    }
    ctx->pc = 0x1A9E5Cu;
    // 0x1a9e5c: 0x81950001  lb          $s5, 0x1($t4)
    ctx->pc = 0x1a9e5cu;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x1a9e60: 0x14550007  bne         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9E60u;
    {
        const bool branch_taken_0x1a9e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1a9e60) {
            ctx->pc = 0x1A9E80u;
            goto label_1a9e80;
        }
    }
    ctx->pc = 0x1A9E68u;
    // 0x1a9e68: 0xd1040  sll         $v0, $t5, 1
    ctx->pc = 0x1a9e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1a9e6c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1a9e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1a9e70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a9e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a9e74: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1a9e74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a9e78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9E78u;
    {
        const bool branch_taken_0x1a9e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E78u;
        // 0x1a9e7c: 0x2627007  srav        $t6, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e78) {
            ctx->pc = 0x1A9E90u;
            goto label_1a9e90;
        }
    }
    ctx->pc = 0x1A9E80u;
label_1a9e80:
    // 0x1a9e80: 0x258c0003  addiu       $t4, $t4, 0x3
    ctx->pc = 0x1a9e80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3));
    // 0x1a9e84: 0x81950000  lb          $s5, 0x0($t4)
    ctx->pc = 0x1a9e84u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1a9e88: 0x16a0fff1  bnez        $s5, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A9E88u;
    {
        const bool branch_taken_0x1a9e88 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E88u;
        // 0x1a9e8c: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e88) {
            ctx->pc = 0x1A9E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9e50;
        }
    }
    ctx->pc = 0x1A9E90u;
label_1a9e90:
    // 0x1a9e90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9e94: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1a9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1a9e98: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1a9e98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9e9c: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x1A9E9Cu;
    {
        const bool branch_taken_0x1a9e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E9Cu;
        // 0x1a9ea0: 0x1ee7821  addu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e9c) {
            ctx->pc = 0x1A9D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9d08;
        }
    }
    ctx->pc = 0x1A9EA4u;
    // 0x1a9ea4: 0x0  nop
    ctx->pc = 0x1a9ea4u;
    // NOP
label_1a9ea8:
    // 0x1a9ea8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1a9ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a9eac: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x1a9eacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a9eb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9EB0u;
    {
        const bool branch_taken_0x1a9eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9EB0u;
        // 0x1a9eb4: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9eb0) {
            ctx->pc = 0x1A9EC8u;
            goto label_1a9ec8;
        }
    }
    ctx->pc = 0x1A9EB8u;
label_1a9eb8:
    // 0x1a9eb8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1a9eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a9ebc: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1a9ebcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1a9ec0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1a9ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a9ec4: 0x0  nop
    ctx->pc = 0x1a9ec4u;
    // NOP
label_1a9ec8:
    // 0x1a9ec8: 0x2aa10002  slti        $at, $s5, 0x2
    ctx->pc = 0x1a9ec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a9ecc: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9ECCu;
    {
        const bool branch_taken_0x1a9ecc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ecc) {
            ctx->pc = 0x1A9EE8u;
            goto label_1a9ee8;
        }
    }
    ctx->pc = 0x1A9ED4u;
    // 0x1a9ed4: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1a9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1a9ed8: 0x1e41821  addu        $v1, $t7, $a0
    ctx->pc = 0x1a9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1a9edc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a9edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a9ee0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A9EE0u;
    {
        const bool branch_taken_0x1a9ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ee0) {
            ctx->pc = 0x1A9EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9eb8;
        }
    }
    ctx->pc = 0x1A9EE8u;
label_1a9ee8:
    // 0x1a9ee8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1a9ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a9eec: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x1a9eecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9ef0: 0x1e2b021  addu        $s6, $t7, $v0
    ctx->pc = 0x1a9ef0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1a9ef4: 0x72572818  mult1       $a1, $s2, $s7
    ctx->pc = 0x1a9ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1a9ef8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A9EF8u;
    SET_GPR_U32(ctx, 31, 0x1A9F00u);
    ctx->pc = 0x1A9EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9EF8u;
    // 0x1a9efc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A9EF8u, 0x1A9F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F00u;
label_1a9f00:
    // 0x1a9f00: 0x2d2001a  div         $zero, $s6, $s2
    ctx->pc = 0x1a9f00u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a9f04: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1a9f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1a9f08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a9f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9f0c: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x1a9f0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a9f10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a9f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9f14: 0x461a0018  adda.s      $f0, $f26
    ctx->pc = 0x1a9f14u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[26]));
    // 0x1a9f18: 0x1812  mflo        $v1
    ctx->pc = 0x1a9f18u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a9f1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a9f1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9f20: 0x0  nop
    ctx->pc = 0x1a9f20u;
    // NOP
    // 0x1a9f24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9f28: 0x4600e001  sub.s       $f0, $f28, $f0
    ctx->pc = 0x1a9f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[28], ctx->f[0]);
    // 0x1a9f2c: 0x10400112  beqz        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x1A9F2Cu;
    {
        const bool branch_taken_0x1a9f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F2Cu;
        // 0x1a9f30: 0x4600df9c  madd.s      $f30, $f27, $f0 (Delay Slot)
        ctx->f[30] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[27], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f2c) {
            ctx->pc = 0x1AA378u;
            goto label_1aa378;
        }
    }
    ctx->pc = 0x1A9F34u;
    // 0x1a9f34: 0x0  nop
    ctx->pc = 0x1a9f34u;
    // NOP
label_1a9f38:
    // 0x1a9f38: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1a9f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1a9f3c: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x1a9f3cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9f40: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x1a9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1a9f44: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9F44u;
    {
        const bool branch_taken_0x1a9f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a9f44) {
            ctx->pc = 0x1A9F58u;
            goto label_1a9f58;
        }
    }
    ctx->pc = 0x1A9F4Cu;
    // 0x1a9f4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1A9F4Cu;
    {
        const bool branch_taken_0x1a9f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F4Cu;
        // 0x1a9f50: 0x2403001b  addiu       $v1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f4c) {
            ctx->pc = 0x1A9FB8u;
            goto label_1a9fb8;
        }
    }
    ctx->pc = 0x1A9F54u;
    // 0x1a9f54: 0x0  nop
    ctx->pc = 0x1a9f54u;
    // NOP
label_1a9f58:
    // 0x1a9f58: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x1a9f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a9f5c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9F5Cu;
    {
        const bool branch_taken_0x1a9f5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a9f5c) {
            ctx->pc = 0x1A9F70u;
            goto label_1a9f70;
        }
    }
    ctx->pc = 0x1A9F64u;
    // 0x1a9f64: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A9F64u;
    {
        const bool branch_taken_0x1a9f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F64u;
        // 0x1a9f68: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f64) {
            ctx->pc = 0x1A9FB8u;
            goto label_1a9fb8;
        }
    }
    ctx->pc = 0x1A9F6Cu;
    // 0x1a9f6c: 0x0  nop
    ctx->pc = 0x1a9f6cu;
    // NOP
label_1a9f70:
    // 0x1a9f70: 0x28830041  slti        $v1, $a0, 0x41
    ctx->pc = 0x1a9f70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a9f74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9F74u;
    {
        const bool branch_taken_0x1a9f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f74) {
            ctx->pc = 0x1A9F90u;
            goto label_1a9f90;
        }
    }
    ctx->pc = 0x1A9F7Cu;
    // 0x1a9f7c: 0x2881005b  slti        $at, $a0, 0x5B
    ctx->pc = 0x1a9f7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1a9f80: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9F80u;
    {
        const bool branch_taken_0x1a9f80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f80) {
            ctx->pc = 0x1A9F90u;
            goto label_1a9f90;
        }
    }
    ctx->pc = 0x1A9F88u;
    // 0x1a9f88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A9F88u;
    {
        const bool branch_taken_0x1a9f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9F88u;
        // 0x1a9f8c: 0x2483ffbf  addiu       $v1, $a0, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9f88) {
            ctx->pc = 0x1A9FB8u;
            goto label_1a9fb8;
        }
    }
    ctx->pc = 0x1A9F90u;
label_1a9f90:
    // 0x1a9f90: 0x28830030  slti        $v1, $a0, 0x30
    ctx->pc = 0x1a9f90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1a9f94: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9F94u;
    {
        const bool branch_taken_0x1a9f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9f94) {
            ctx->pc = 0x1A9FB0u;
            goto label_1a9fb0;
        }
    }
    ctx->pc = 0x1A9F9Cu;
    // 0x1a9f9c: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x1a9f9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1a9fa0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FA0u;
    {
        const bool branch_taken_0x1a9fa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9fa0) {
            ctx->pc = 0x1A9FB0u;
            goto label_1a9fb0;
        }
    }
    ctx->pc = 0x1A9FA8u;
    // 0x1a9fa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FA8u;
    {
        const bool branch_taken_0x1a9fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FA8u;
        // 0x1a9fac: 0x2483ffed  addiu       $v1, $a0, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fa8) {
            ctx->pc = 0x1A9FB8u;
            goto label_1a9fb8;
        }
    }
    ctx->pc = 0x1A9FB0u;
label_1a9fb0:
    // 0x1a9fb0: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1a9fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a9fb4: 0x0  nop
    ctx->pc = 0x1a9fb4u;
    // NOP
label_1a9fb8:
    // 0x1a9fb8: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1a9fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a9fbc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a9fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a9fc0: 0x13263c  dsll32      $a0, $s3, 24
    ctx->pc = 0x1a9fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 24));
    // 0x1a9fc4: 0x2463a790  addiu       $v1, $v1, -0x5870
    ctx->pc = 0x1a9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944656));
    // 0x1a9fc8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1a9fc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1a9fcc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a9fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a9fd0: 0x84a80000  lh          $t0, 0x0($a1)
    ctx->pc = 0x1a9fd0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a9fd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9fd8: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x1a9fd8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1a9fdc: 0x84a60004  lh          $a2, 0x4($a1)
    ctx->pc = 0x1a9fdcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a9fe0: 0xa7a80188  sh          $t0, 0x188($sp)
    ctx->pc = 0x1a9fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 392), (uint16_t)GPR_U32(ctx, 8));
    // 0x1a9fe4: 0xa7a7018a  sh          $a3, 0x18A($sp)
    ctx->pc = 0x1a9fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 394), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a9fe8: 0x84a50006  lh          $a1, 0x6($a1)
    ctx->pc = 0x1a9fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1a9fec: 0xa7a6018c  sh          $a2, 0x18C($sp)
    ctx->pc = 0x1a9fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 396), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a9ff0: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A9FF0u;
    {
        const bool branch_taken_0x1a9ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FF0u;
        // 0x1a9ff4: 0xa7a5018e  sh          $a1, 0x18E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 398), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ff0) {
            ctx->pc = 0x1AA068u;
            goto label_1aa068;
        }
    }
    ctx->pc = 0x1A9FF8u;
    // 0x1a9ff8: 0x87a40188  lh          $a0, 0x188($sp)
    ctx->pc = 0x1a9ff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1a9ffc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9FFCu;
    {
        const bool branch_taken_0x1a9ffc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1AA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FFCu;
        // 0x1aa000: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ffc) {
            ctx->pc = 0x1AA00Cu;
            goto label_1aa00c;
        }
    }
    ctx->pc = 0x1AA004u;
    // 0x1aa004: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1aa004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1aa008: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1aa008u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1aa00c:
    // 0x1aa00c: 0xa7a30188  sh          $v1, 0x188($sp)
    ctx->pc = 0x1aa00cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 392), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aa010: 0x27a3018a  addiu       $v1, $sp, 0x18A
    ctx->pc = 0x1aa010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 394));
    // 0x1aa014: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1aa014u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aa018: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA018u;
    {
        const bool branch_taken_0x1aa018 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AA01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA018u;
        // 0x1aa01c: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa018) {
            ctx->pc = 0x1AA028u;
            goto label_1aa028;
        }
    }
    ctx->pc = 0x1AA020u;
    // 0x1aa020: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1aa020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa024: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1aa024u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1aa028:
    // 0x1aa028: 0x27a3018a  addiu       $v1, $sp, 0x18A
    ctx->pc = 0x1aa028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 394));
    // 0x1aa02c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1aa02cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1aa030: 0x87c40000  lh          $a0, 0x0($fp)
    ctx->pc = 0x1aa030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aa034: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA034u;
    {
        const bool branch_taken_0x1aa034 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1AA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA034u;
        // 0x1aa038: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa034) {
            ctx->pc = 0x1AA044u;
            goto label_1aa044;
        }
    }
    ctx->pc = 0x1AA03Cu;
    // 0x1aa03c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1aa03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1aa040: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1aa040u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1aa044:
    // 0x1aa044: 0xa7c30000  sh          $v1, 0x0($fp)
    ctx->pc = 0x1aa044u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aa048: 0x27a3018e  addiu       $v1, $sp, 0x18E
    ctx->pc = 0x1aa048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 398));
    // 0x1aa04c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1aa04cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aa050: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA050u;
    {
        const bool branch_taken_0x1aa050 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA050u;
        // 0x1aa054: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa050) {
            ctx->pc = 0x1AA060u;
            goto label_1aa060;
        }
    }
    ctx->pc = 0x1AA058u;
    // 0x1aa058: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1aa058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa05c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1aa05cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1aa060:
    // 0x1aa060: 0x27a3018e  addiu       $v1, $sp, 0x18E
    ctx->pc = 0x1aa060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 398));
    // 0x1aa064: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1aa064u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1aa068:
    // 0x1aa068: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1aa068u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa06c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1aa06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aa070: 0x1062008d  beq         $v1, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1AA070u;
    {
        const bool branch_taken_0x1aa070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa070) {
            ctx->pc = 0x1AA2A8u;
            goto label_1aa2a8;
        }
    }
    ctx->pc = 0x1AA078u;
    // 0x1aa078: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa07c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1aa07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1aa080: 0xc442a904  lwc1        $f2, -0x56FC($v0)
    ctx->pc = 0x1aa080u;
    { uint32_t bits = FAST_READ32(0x37A904u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aa084: 0x87c40000  lh          $a0, 0x0($fp)
    ctx->pc = 0x1aa084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aa088: 0xc463a900  lwc1        $f3, -0x5700($v1)
    ctx->pc = 0x1aa088u;
    { uint32_t bits = FAST_READ32(0x37A900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1aa08c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa090: 0xc440a90c  lwc1        $f0, -0x56F4($v0)
    ctx->pc = 0x1aa090u;
    { uint32_t bits = FAST_READ32(0x37A90Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa094: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1aa094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1aa098: 0xc461a908  lwc1        $f1, -0x56F8($v1)
    ctx->pc = 0x1aa098u;
    { uint32_t bits = FAST_READ32(0x37A908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa09c: 0xe7a30170  swc1        $f3, 0x170($sp)
    ctx->pc = 0x1aa09cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1aa0a0: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x1aa0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1aa0a4: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1aa0a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1aa0a8: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1aa0a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1aa0ac: 0x27a20178  addiu       $v0, $sp, 0x178
    ctx->pc = 0x1aa0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1aa0b0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1aa0b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1aa0b4: 0x27a2017c  addiu       $v0, $sp, 0x17C
    ctx->pc = 0x1aa0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1aa0b8: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA0B8u;
    {
        const bool branch_taken_0x1aa0b8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1AA0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0B8u;
        // 0x1aa0bc: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0b8) {
            ctx->pc = 0x1AA0C8u;
            goto label_1aa0c8;
        }
    }
    ctx->pc = 0x1AA0C0u;
    // 0x1aa0c0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1aa0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1aa0c4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1aa0c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1aa0c8:
    // 0x1aa0c8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1aa0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1aa0cc: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA0CCu;
    {
        const bool branch_taken_0x1aa0cc = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x1AA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0CCu;
        // 0x1aa0d0: 0x161043  sra         $v0, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0cc) {
            ctx->pc = 0x1AA0DCu;
            goto label_1aa0dc;
        }
    }
    ctx->pc = 0x1AA0D4u;
    // 0x1aa0d4: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x1aa0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1aa0d8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa0d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa0dc:
    // 0x1aa0dc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1aa0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aa0e0: 0x122043  sra         $a0, $s2, 1
    ctx->pc = 0x1aa0e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 1));
    // 0x1aa0e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa0e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa0e8: 0x0  nop
    ctx->pc = 0x1aa0e8u;
    // NOP
    // 0x1aa0ec: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1aa0ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa0f0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA0F0u;
    {
        const bool branch_taken_0x1aa0f0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1AA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA0F0u;
        // 0x1aa0f4: 0xe7a20170  swc1        $f2, 0x170($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa0f0) {
            ctx->pc = 0x1AA100u;
            goto label_1aa100;
        }
    }
    ctx->pc = 0x1AA0F8u;
    // 0x1aa0f8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aa0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1aa0fc: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x1aa0fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_1aa100:
    // 0x1aa100: 0x27828088  addiu       $v0, $gp, -0x7F78
    ctx->pc = 0x1aa100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934664));
    // 0x1aa104: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1aa104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1aa108: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x1aa108u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa10c: 0x4602c032  c.eq.s      $f24, $f2
    ctx->pc = 0x1aa10cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa110: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1aa110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1aa114: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa118: 0x0  nop
    ctx->pc = 0x1aa118u;
    // NOP
    // 0x1aa11c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa11cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa120: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1aa120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1aa124: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1aa124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1aa128: 0x46190003  div.s       $f0, $f0, $f25
    ctx->pc = 0x1aa128u;
    { if (ctx->f[25] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[25]); }
    // 0x1aa12c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa12cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa130: 0x0  nop
    ctx->pc = 0x1aa130u;
    // NOP
    // 0x1aa134: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aa134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aa138: 0x0  nop
    ctx->pc = 0x1aa138u;
    // NOP
    // 0x1aa13c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1aa13cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1aa140: 0x0  nop
    ctx->pc = 0x1aa140u;
    // NOP
    // 0x1aa144: 0x0  nop
    ctx->pc = 0x1aa144u;
    // NOP
    // 0x1aa148: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x1AA148u;
    {
        const bool branch_taken_0x1aa148 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA148u;
        // 0x1aa14c: 0x4600f742  mul.s       $f29, $f30, $f0 (Delay Slot)
        ctx->f[29] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa148) {
            ctx->pc = 0x1AA1F0u;
            goto label_1aa1f0;
        }
    }
    ctx->pc = 0x1AA150u;
    // 0x1aa150: 0x461dc032  c.eq.s      $f24, $f29
    ctx->pc = 0x1aa150u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[29])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa154: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x1AA154u;
    {
        const bool branch_taken_0x1aa154 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa154) {
            ctx->pc = 0x1AA1F0u;
            goto label_1aa1f0;
        }
    }
    ctx->pc = 0x1AA15Cu;
    // 0x1aa15c: 0x0  nop
    ctx->pc = 0x1aa15cu;
    // NOP
    // 0x1aa160: 0x0  nop
    ctx->pc = 0x1aa160u;
    // NOP
    // 0x1aa164: 0x4617e803  div.s       $f0, $f29, $f23
    ctx->pc = 0x1aa164u;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[29], ctx->f[23]); }
    // 0x1aa168: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1aa168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1aa16c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1aa16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1aa170: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x1aa170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x1aa174: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x1AA174u;
    SET_GPR_U32(ctx, 31, 0x1AA17Cu);
    ctx->pc = 0x1AA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA174u;
    // 0x1aa178: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x1AA174u, 0x1AA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA17Cu;
label_1aa17c:
    // 0x1aa17c: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x1aa17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1aa180: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1aa180u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1aa184: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x1aa184u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa188: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1aa188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1aa18c: 0x7bab0130  lq          $t3, 0x130($sp)
    ctx->pc = 0x1aa18cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1aa190: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1aa190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1aa194: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1aa194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1aa198: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1aa198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1aa19c: 0x24c6aaa0  addiu       $a2, $a2, -0x5560
    ctx->pc = 0x1aa19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945440));
    // 0x1aa1a0: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x1aa1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1aa1a4: 0x7c8aaab0  sq          $t2, -0x5550($a0)
    ctx->pc = 0x1aa1a4u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1aa1a8: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x1aa1a8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa1ac: 0x7cabaaa0  sq          $t3, -0x5560($a1)
    ctx->pc = 0x1aa1acu;
    do { __m128i _value = (GPR_VEC(ctx, 11)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1aa1b0: 0x27a20160  addiu       $v0, $sp, 0x160
    ctx->pc = 0x1aa1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1aa1b4: 0x7c69aac0  sq          $t1, -0x5540($v1)
    ctx->pc = 0x1aa1b4u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1aa1b8: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1aa1b8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa1bc: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1aa1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1aa1c0: 0x7c48aad0  sq          $t0, -0x5530($v0)
    ctx->pc = 0x1aa1c0u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x1aa1c4: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->pc = 0x1aa1c4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1aa1c8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1aa1c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x1aa1cc: 0xd8c50010  lqc2        $vf5, 0x10($a2)
    ctx->pc = 0x1aa1ccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x1aa1d0: 0xd8c60020  lqc2        $vf6, 0x20($a2)
    ctx->pc = 0x1aa1d0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x1aa1d4: 0xd8c70030  lqc2        $vf7, 0x30($a2)
    ctx->pc = 0x1aa1d4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x1aa1d8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1aa1d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aa1dc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1aa1dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aa1e0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1aa1e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aa1e4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1aa1e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1aa1e8: 0xf8e80000  sqc2        $vf8, 0x0($a3)
    ctx->pc = 0x1aa1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1aa1ec: 0x0  nop
    ctx->pc = 0x1aa1ecu;
    // NOP
label_1aa1f0:
    // 0x1aa1f0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1aa1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1aa1f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1AA1F4u;
    {
        const bool branch_taken_0x1aa1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa1f4) {
            ctx->pc = 0x1AA228u;
            goto label_1aa228;
        }
    }
    ctx->pc = 0x1AA1FCu;
    // 0x1aa1fc: 0xc7a00170  lwc1        $f0, 0x170($sp)
    ctx->pc = 0x1aa1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa200: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1aa200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa204: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA204u;
    {
        const bool branch_taken_0x1aa204 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa204) {
            ctx->pc = 0x1AA218u;
            goto label_1aa218;
        }
    }
    ctx->pc = 0x1AA20Cu;
    // 0x1aa20c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa20cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa210: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA210u;
    {
        const bool branch_taken_0x1aa210 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa210) {
            ctx->pc = 0x1AA228u;
            goto label_1aa228;
        }
    }
    ctx->pc = 0x1AA218u;
label_1aa218:
    // 0x1aa218: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x1aa218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1aa21c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1aa21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa220: 0x461c0000  add.s       $f0, $f0, $f28
    ctx->pc = 0x1aa220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[28]);
    // 0x1aa224: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1aa224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1aa228:
    // 0x1aa228: 0x87c20000  lh          $v0, 0x0($fp)
    ctx->pc = 0x1aa228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aa22c: 0x2421823  subu        $v1, $s2, $v0
    ctx->pc = 0x1aa22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1aa230: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA230u;
    {
        const bool branch_taken_0x1aa230 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA230u;
        // 0x1aa234: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa230) {
            ctx->pc = 0x1AA240u;
            goto label_1aa240;
        }
    }
    ctx->pc = 0x1AA238u;
    // 0x1aa238: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1aa238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa23c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa23cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa240:
    // 0x1aa240: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa244: 0x8faa00ec  lw          $t2, 0xEC($sp)
    ctx->pc = 0x1aa244u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1aa248: 0xc7a10170  lwc1        $f1, 0x170($sp)
    ctx->pc = 0x1aa248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa24c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1aa24cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa250: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa254: 0x27a20174  addiu       $v0, $sp, 0x174
    ctx->pc = 0x1aa254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1aa258: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1aa258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa25c: 0x27a90188  addiu       $t1, $sp, 0x188
    ctx->pc = 0x1aa25cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1aa260: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1aa260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa264: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1aa264u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1aa268: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa268u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa26c: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x1aa26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1aa270: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1aa270u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1aa274: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa274u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aa278: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1aa278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1aa27c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1aa27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1aa280: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1aa280u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1aa284: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1aa284u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1aa288: 0x4600eb06  mov.s       $f12, $f29
    ctx->pc = 0x1aa288u;
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    // 0x1aa28c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1aa28cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1aa290: 0xc06a98c  jal         func_1AA630
    ctx->pc = 0x1AA290u;
    SET_GPR_U32(ctx, 31, 0x1AA298u);
    ctx->pc = 0x1AA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA290u;
    // 0x1aa294: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA630u, 0x1AA290u, 0x1AA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA298u;
label_1aa298:
    // 0x1aa298: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1aa298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1aa29c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aa29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aa2a0: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x1aa2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x1aa2a4: 0x0  nop
    ctx->pc = 0x1aa2a4u;
    // NOP
label_1aa2a8:
    // 0x1aa2a8: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1aa2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1aa2ac: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x1aa2acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1aa2b0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1aa2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1aa2b4: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x1aa2b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1aa2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa2bc: 0x80a5a730  lb          $a1, -0x58D0($a1)
    ctx->pc = 0x1aa2bcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x37A730u));
    // 0x1aa2c0: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1aa2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa2c4: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AA2C4u;
    {
        const bool branch_taken_0x1aa2c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2C4u;
        // 0x1aa2c8: 0x2664807  srav        $t1, $a2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 6), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2c4) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA2CCu;
    // 0x1aa2cc: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x1aa2ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
    // 0x1aa2d0: 0x23e3c  dsll32      $a3, $v0, 24
    ctx->pc = 0x1aa2d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aa2d4: 0x3363c  dsll32      $a2, $v1, 24
    ctx->pc = 0x1aa2d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1aa2d8: 0x2508a730  addiu       $t0, $t0, -0x58D0
    ctx->pc = 0x1aa2d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944560));
    // 0x1aa2dc: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x1aa2dcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
    // 0x1aa2e0: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x1aa2e0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x1aa2e4: 0x0  nop
    ctx->pc = 0x1aa2e4u;
    // NOP
label_1aa2e8:
    // 0x1aa2e8: 0x81050000  lb          $a1, 0x0($t0)
    ctx->pc = 0x1aa2e8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1aa2ec: 0x14e5000c  bne         $a3, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1AA2ECu;
    {
        const bool branch_taken_0x1aa2ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x1aa2ec) {
            ctx->pc = 0x1AA320u;
            goto label_1aa320;
        }
    }
    ctx->pc = 0x1AA2F4u;
    // 0x1aa2f4: 0x81050001  lb          $a1, 0x1($t0)
    ctx->pc = 0x1aa2f4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1aa2f8: 0x14c50009  bne         $a2, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA2F8u;
    {
        const bool branch_taken_0x1aa2f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x1aa2f8) {
            ctx->pc = 0x1AA320u;
            goto label_1aa320;
        }
    }
    ctx->pc = 0x1AA300u;
    // 0x1aa300: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x1aa300u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1aa304: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1aa304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1aa308: 0x24a5a730  addiu       $a1, $a1, -0x58D0
    ctx->pc = 0x1aa308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944560));
    // 0x1aa30c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1aa30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1aa310: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1aa310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1aa314: 0x80840002  lb          $a0, 0x2($a0)
    ctx->pc = 0x1aa314u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1aa318: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA318u;
    {
        const bool branch_taken_0x1aa318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA318u;
        // 0x1aa31c: 0x2644807  srav        $t1, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 19) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa318) {
            ctx->pc = 0x1AA330u;
            goto label_1aa330;
        }
    }
    ctx->pc = 0x1AA320u;
label_1aa320:
    // 0x1aa320: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x1aa320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1aa324: 0x81050000  lb          $a1, 0x0($t0)
    ctx->pc = 0x1aa324u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1aa328: 0x14a0ffef  bnez        $a1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1AA328u;
    {
        const bool branch_taken_0x1aa328 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA328u;
        // 0x1aa32c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa328) {
            ctx->pc = 0x1AA2E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa2e8;
        }
    }
    ctx->pc = 0x1AA330u;
label_1aa330:
    // 0x1aa330: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA330u;
    {
        const bool branch_taken_0x1aa330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA330u;
        // 0x1aa334: 0x2098021  addu        $s0, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa330) {
            ctx->pc = 0x1AA360u;
            goto label_1aa360;
        }
    }
    ctx->pc = 0x1AA338u;
    // 0x1aa338: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1aa338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aa33c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1aa33cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1aa340: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x1aa340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1aa344: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA344u;
    {
        const bool branch_taken_0x1aa344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa344) {
            ctx->pc = 0x1AA358u;
            goto label_1aa358;
        }
    }
    ctx->pc = 0x1AA34Cu;
    // 0x1aa34c: 0x2861003a  slti        $at, $v1, 0x3A
    ctx->pc = 0x1aa34cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1aa350: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA350u;
    {
        const bool branch_taken_0x1aa350 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa350) {
            ctx->pc = 0x1AA360u;
            goto label_1aa360;
        }
    }
    ctx->pc = 0x1AA358u;
label_1aa358:
    // 0x1aa358: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x1aa358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1aa35c: 0x0  nop
    ctx->pc = 0x1aa35cu;
    // NOP
label_1aa360:
    // 0x1aa360: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1aa360u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aa364: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1aa364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1aa368: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1aa368u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa36c: 0x1440fef2  bnez        $v0, . + 4 + (-0x10E << 2)
    ctx->pc = 0x1AA36Cu;
    {
        const bool branch_taken_0x1aa36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa36c) {
            ctx->pc = 0x1A9F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9f38;
        }
    }
    ctx->pc = 0x1AA374u;
    // 0x1aa374: 0x0  nop
    ctx->pc = 0x1aa374u;
    // NOP
label_1aa378:
    // 0x1aa378: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x1aa378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1aa37c: 0x8fa50124  lw          $a1, 0x124($sp)
    ctx->pc = 0x1aa37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1aa380: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1aa380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa384: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x1aa384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1aa388: 0xc06a928  jal         func_1AA4A0
    ctx->pc = 0x1AA388u;
    SET_GPR_U32(ctx, 31, 0x1AA390u);
    ctx->pc = 0x1AA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA388u;
    // 0x1aa38c: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA4A0u, 0x1AA388u, 0x1AA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA390u;
label_1aa390:
    // 0x1aa390: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1aa390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1aa394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA394u;
    {
        const bool branch_taken_0x1aa394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa394) {
            ctx->pc = 0x1AA3A8u;
            goto label_1aa3a8;
        }
    }
    ctx->pc = 0x1AA39Cu;
    // 0x1aa39c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AA39Cu;
    SET_GPR_U32(ctx, 31, 0x1AA3A4u);
    ctx->pc = 0x1AA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA39Cu;
    // 0x1aa3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AA39Cu, 0x1AA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3A4u;
label_1aa3a4:
    // 0x1aa3a4: 0x0  nop
    ctx->pc = 0x1aa3a4u;
    // NOP
label_1aa3a8:
    // 0x1aa3a8: 0x2571018  mult        $v0, $s2, $s7
    ctx->pc = 0x1aa3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1aa3ac: 0x121843  sra         $v1, $s2, 1
    ctx->pc = 0x1aa3acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
    // 0x1aa3b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa3b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa3b4: 0x0  nop
    ctx->pc = 0x1aa3b4u;
    // NOP
    // 0x1aa3b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa3b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa3bc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1aa3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1aa3c0: 0x46190003  div.s       $f0, $f0, $f25
    ctx->pc = 0x1aa3c0u;
    { if (ctx->f[25] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[25]); }
    // 0x1aa3c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa3c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aa3c8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1aa3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1aa3cc: 0x0  nop
    ctx->pc = 0x1aa3ccu;
    // NOP
    // 0x1aa3d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1aa3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aa3d4: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA3D4u;
    {
        const bool branch_taken_0x1aa3d4 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1AA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA3D4u;
        // 0x1aa3d8: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa3d4) {
            ctx->pc = 0x1AA3E4u;
            goto label_1aa3e4;
        }
    }
    ctx->pc = 0x1AA3DCu;
    // 0x1aa3dc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aa3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1aa3e0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1aa3e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1aa3e4:
    // 0x1aa3e4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x1aa3e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3e8: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA3E8u;
    {
        const bool branch_taken_0x1aa3e8 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x1AA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA3E8u;
        // 0x1aa3ec: 0x171043  sra         $v0, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa3e8) {
            ctx->pc = 0x1AA3F8u;
            goto label_1aa3f8;
        }
    }
    ctx->pc = 0x1AA3F0u;
    // 0x1aa3f0: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x1aa3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1aa3f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa3f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa3f8:
    // 0x1aa3f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1aa3f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1aa3fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1aa400: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1aa400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1aa404: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x1aa404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1aa408: 0x1020fe2c  beqz        $at, . + 4 + (-0x1D4 << 2)
    ctx->pc = 0x1AA408u;
    {
        const bool branch_taken_0x1aa408 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa408) {
            ctx->pc = 0x1A9CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9cbc;
        }
    }
    ctx->pc = 0x1AA410u;
label_1aa410:
    // 0x1aa410: 0xc050250  jal         func_140940
    ctx->pc = 0x1AA410u;
    SET_GPR_U32(ctx, 31, 0x1AA418u);
    ctx->pc = 0x1AA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA410u;
    // 0x1aa414: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AA410u, 0x1AA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA418u;
label_1aa418:
    // 0x1aa418: 0x8fa50118  lw          $a1, 0x118($sp)
    ctx->pc = 0x1aa418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1aa41c: 0xc053140  jal         func_14C500
    ctx->pc = 0x1AA41Cu;
    SET_GPR_U32(ctx, 31, 0x1AA424u);
    ctx->pc = 0x1AA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA41Cu;
    // 0x1aa420: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1AA41Cu, 0x1AA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA424u;
label_1aa424:
    // 0x1aa424: 0xc050218  jal         func_140860
    ctx->pc = 0x1AA424u;
    SET_GPR_U32(ctx, 31, 0x1AA42Cu);
    ctx->pc = 0x1AA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA424u;
    // 0x1aa428: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x1AA424u, 0x1AA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA42Cu;
label_1aa42c:
    // 0x1aa42c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AA42Cu;
    SET_GPR_U32(ctx, 31, 0x1AA434u);
    ctx->pc = 0x1AA430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA42Cu;
    // 0x1aa430: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AA42Cu, 0x1AA434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA434u;
label_1aa434:
    // 0x1aa434: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1aa434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1aa438: 0xc7be0028  lwc1        $f30, 0x28($sp)
    ctx->pc = 0x1aa438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1aa43c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1aa43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1aa440: 0xc7bd0024  lwc1        $f29, 0x24($sp)
    ctx->pc = 0x1aa440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1aa444: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1aa444u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1aa448: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1aa448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1aa44c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1aa44cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aa450: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1aa450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1aa454: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1aa454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa458: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1aa458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1aa45c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1aa45cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa460: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1aa460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1aa464: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1aa464u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa468: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1aa468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1aa46c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1aa46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aa470: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1aa470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1aa474: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1aa474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aa478: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1aa478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1aa47c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1aa47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aa480: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1aa480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aa484: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1aa484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa488: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1aa488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aa48c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA48Cu;
        // 0x1aa490: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA494u;
    // 0x1aa494: 0x0  nop
    ctx->pc = 0x1aa494u;
    // NOP
    // 0x1aa498: 0x0  nop
    ctx->pc = 0x1aa498u;
    // NOP
    // 0x1aa49c: 0x0  nop
    ctx->pc = 0x1aa49cu;
    // NOP
    ctx->pc = 0x1aa4a0u;
}
