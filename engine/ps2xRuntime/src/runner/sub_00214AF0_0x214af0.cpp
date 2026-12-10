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

// Function: sub_00214AF0
// Address: 0x214af0 - 0x214e30
void sub_00214AF0_0x214af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214AF0_0x214af0");
#endif

    switch (ctx->pc) {
        case 0x214b5cu: goto label_214b5c;
        case 0x214b70u: goto label_214b70;
        case 0x214b94u: goto label_214b94;
        case 0x214ba0u: goto label_214ba0;
        case 0x214bb8u: goto label_214bb8;
        case 0x214bf8u: goto label_214bf8;
        case 0x214c08u: goto label_214c08;
        case 0x214c1cu: goto label_214c1c;
        case 0x214c30u: goto label_214c30;
        case 0x214c44u: goto label_214c44;
        case 0x214d00u: goto label_214d00;
        case 0x214d0cu: goto label_214d0c;
        case 0x214d14u: goto label_214d14;
        case 0x214d20u: goto label_214d20;
        case 0x214d98u: goto label_214d98;
        case 0x214dacu: goto label_214dac;
        case 0x214db8u: goto label_214db8;
        case 0x214de8u: goto label_214de8;
        case 0x214e08u: goto label_214e08;
        case 0x214e14u: goto label_214e14;
        case 0x214c80u: goto label_214c80;
        case 0x214ca0u: goto label_214ca0;
        case 0x214cc0u: goto label_214cc0;
        case 0x214d40u: goto label_214d40;
        default: break;
    }

    ctx->pc = 0x214af0u;

    // 0x214af0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x214af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x214af4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x214af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x214af8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x214af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x214afc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x214afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x214b00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x214b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x214b04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x214b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x214b08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x214b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x214b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x214b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214b14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214b18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x214b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x214b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b20: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x214b20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b24: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x214B24u;
    {
        const bool branch_taken_0x214b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b24) {
            ctx->pc = 0x214B94u;
            goto label_214b94;
        }
    }
    ctx->pc = 0x214B2Cu;
    // 0x214b2c: 0x8e320018  lw          $s2, 0x18($s1)
    ctx->pc = 0x214b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x214b30: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x214b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x214b34: 0x8c55b8e0  lw          $s5, -0x4720($v0)
    ctx->pc = 0x214b34u;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x38B8E0u));
    // 0x214b38: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x214b38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b3c: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x214B3Cu;
    {
        const bool branch_taken_0x214b3c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b3c) {
            ctx->pc = 0x214BA4u;
            goto label_214ba4;
        }
    }
    ctx->pc = 0x214B44u;
    // 0x214b44: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x214B44u;
    {
        const bool branch_taken_0x214b44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b44) {
            ctx->pc = 0x214BA4u;
            goto label_214ba4;
        }
    }
    ctx->pc = 0x214B4Cu;
    // 0x214b4c: 0x8e34001c  lw          $s4, 0x1C($s1)
    ctx->pc = 0x214b4cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x214b50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x214b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x214B54u;
    {
        const bool branch_taken_0x214b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b54) {
            ctx->pc = 0x214B80u;
            goto label_214b80;
        }
    }
    ctx->pc = 0x214B5Cu;
label_214b5c:
    // 0x214b5c: 0x131140  sll         $v0, $s3, 5
    ctx->pc = 0x214b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x214b60: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x214b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x214b64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x214b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b68: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x214B68u;
    SET_GPR_U32(ctx, 31, 0x214B70u);
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x214B68u, 0x214B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214B70u;
label_214b70:
    // 0x214b70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x214B70u;
    {
        const bool branch_taken_0x214b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b70) {
            ctx->pc = 0x214BA0u;
            goto label_214ba0;
        }
    }
    ctx->pc = 0x214B78u;
    // 0x214b78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x214b78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x214b7c: 0x26940020  addiu       $s4, $s4, 0x20
    ctx->pc = 0x214b7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
label_214b80:
    // 0x214b80: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x214b80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x214b84: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x214B84u;
    {
        const bool branch_taken_0x214b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214b84) {
            ctx->pc = 0x214B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b5c;
        }
    }
    ctx->pc = 0x214B8Cu;
    // 0x214b8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x214B8Cu;
    {
        const bool branch_taken_0x214b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b8c) {
            ctx->pc = 0x214BA4u;
            goto label_214ba4;
        }
    }
    ctx->pc = 0x214B94u;
label_214b94:
    // 0x214b94: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x214b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214b98: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x214B98u;
    {
        const bool branch_taken_0x214b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b98) {
            ctx->pc = 0x214C44u;
            goto label_214c44;
        }
    }
    ctx->pc = 0x214BA0u;
label_214ba0:
    // 0x214ba0: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x214ba0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_214ba4:
    // 0x214ba4: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x214BA4u;
    {
        const bool branch_taken_0x214ba4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ba4) {
            ctx->pc = 0x214BB8u;
            goto label_214bb8;
        }
    }
    ctx->pc = 0x214BACu;
    // 0x214bac: 0x8ee30018  lw          $v1, 0x18($s7)
    ctx->pc = 0x214bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x214bb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x214BB0u;
    {
        const bool branch_taken_0x214bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214bb0) {
            ctx->pc = 0x214BBCu;
            goto label_214bbc;
        }
    }
    ctx->pc = 0x214BB8u;
label_214bb8:
    // 0x214bb8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x214bb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214bbc:
    // 0x214bbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x214bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x214bc0: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x214BC0u;
    {
        const bool branch_taken_0x214bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x214bc0) {
            ctx->pc = 0x214C30u;
            goto label_214c30;
        }
    }
    ctx->pc = 0x214BC8u;
    // 0x214bc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x214bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214bcc: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x214BCCu;
    {
        const bool branch_taken_0x214bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x214bcc) {
            ctx->pc = 0x214C1Cu;
            goto label_214c1c;
        }
    }
    ctx->pc = 0x214BD4u;
    // 0x214bd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x214bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214bd8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x214BD8u;
    {
        const bool branch_taken_0x214bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x214bd8) {
            ctx->pc = 0x214C08u;
            goto label_214c08;
        }
    }
    ctx->pc = 0x214BE0u;
    // 0x214be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214be4: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214BE4u;
    {
        const bool branch_taken_0x214be4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x214be4) {
            ctx->pc = 0x214BF8u;
            goto label_214bf8;
        }
    }
    ctx->pc = 0x214BECu;
    // 0x214bec: 0x230b00a  movz        $s6, $s1, $s0
    ctx->pc = 0x214becu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 17));
    // 0x214bf0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x214BF0u;
    {
        const bool branch_taken_0x214bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214bf0) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214BF8u;
label_214bf8:
    // 0x214bf8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x214bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x214bfc: 0x8c56b8e0  lw          $s6, -0x4720($v0)
    ctx->pc = 0x214bfcu;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x38B8E0u));
    // 0x214c00: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x214C00u;
    {
        const bool branch_taken_0x214c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c00) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C08u;
label_214c08:
    // 0x214c08: 0x1060ffe2  beqz        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x214C08u;
    {
        const bool branch_taken_0x214c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c08) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C10u;
    // 0x214c10: 0x24760104  addiu       $s6, $v1, 0x104
    ctx->pc = 0x214c10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 260));
    // 0x214c14: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x214C14u;
    {
        const bool branch_taken_0x214c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c14) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C1Cu;
label_214c1c:
    // 0x214c1c: 0x1060ffdd  beqz        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x214C1Cu;
    {
        const bool branch_taken_0x214c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c1c) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C24u;
    // 0x214c24: 0x24760144  addiu       $s6, $v1, 0x144
    ctx->pc = 0x214c24u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 324));
    // 0x214c28: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x214C28u;
    {
        const bool branch_taken_0x214c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c28) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C30u;
label_214c30:
    // 0x214c30: 0x1060ffd8  beqz        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x214C30u;
    {
        const bool branch_taken_0x214c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c30) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C38u;
    // 0x214c38: 0x24760184  addiu       $s6, $v1, 0x184
    ctx->pc = 0x214c38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 388));
    // 0x214c3c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x214C3Cu;
    {
        const bool branch_taken_0x214c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214c3c) {
            ctx->pc = 0x214B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214b94;
        }
    }
    ctx->pc = 0x214C44u;
label_214c44:
    // 0x214c44: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x214c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x214c48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x214c48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x214c4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x214c4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214c50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x214c50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214c54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x214c54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214c58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x214c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214c5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214c60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214c64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214c68: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x214c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x214c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x214C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214C74u;
    // 0x214c74: 0x0  nop
    ctx->pc = 0x214c74u;
    // NOP
    // 0x214c78: 0x0  nop
    ctx->pc = 0x214c78u;
    // NOP
    // 0x214c7c: 0x0  nop
    ctx->pc = 0x214c7cu;
    // NOP
label_214c80:
    // 0x214c80: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x214c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x214c84: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x214C84u;
    {
        const bool branch_taken_0x214c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C84u;
        // 0x214c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214c84) {
            ctx->pc = 0x214C90u;
            goto label_214c90;
        }
    }
    ctx->pc = 0x214C8Cu;
    // 0x214c8c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x214c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_214c90:
    // 0x214c90: 0x3e00008  jr          $ra
    ctx->pc = 0x214C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214C98u;
    // 0x214c98: 0x0  nop
    ctx->pc = 0x214c98u;
    // NOP
    // 0x214c9c: 0x0  nop
    ctx->pc = 0x214c9cu;
    // NOP
label_214ca0:
    // 0x214ca0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x214ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x214ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214ca8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214CA8u;
    {
        const bool branch_taken_0x214ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214ca8) {
            ctx->pc = 0x214CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214CA8u;
            // 0x214cac: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214CB4u;
            goto label_214cb4;
        }
    }
    ctx->pc = 0x214CB0u;
    // 0x214cb0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x214cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_214cb4:
    // 0x214cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x214CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214CBCu;
    // 0x214cbc: 0x0  nop
    ctx->pc = 0x214cbcu;
    // NOP
label_214cc0:
    // 0x214cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214cc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214cc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214ccc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214cd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x214cd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214cd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214cd8: 0x2623000c  addiu       $v1, $s1, 0xC
    ctx->pc = 0x214cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x214cdc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x214CDCu;
    {
        const bool branch_taken_0x214cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CDCu;
        // 0x214ce0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214cdc) {
            ctx->pc = 0x214CE8u;
            goto label_214ce8;
        }
    }
    ctx->pc = 0x214CE4u;
    // 0x214ce4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x214ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_214ce8:
    // 0x214ce8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x214CE8u;
    {
        const bool branch_taken_0x214ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ce8) {
            ctx->pc = 0x214D20u;
            goto label_214d20;
        }
    }
    ctx->pc = 0x214CF0u;
    // 0x214cf0: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x214cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x214cf4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x214cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x214cf8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214CF8u;
    {
        const bool branch_taken_0x214cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214cf8) {
            ctx->pc = 0x214D0Cu;
            goto label_214d0c;
        }
    }
    ctx->pc = 0x214D00u;
label_214d00:
    // 0x214d00: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x214d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x214d04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x214D04u;
    {
        const bool branch_taken_0x214d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D04u;
        // 0x214d08: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d04) {
            ctx->pc = 0x214D24u;
            goto label_214d24;
        }
    }
    ctx->pc = 0x214D0Cu;
label_214d0c:
    // 0x214d0c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x214D0Cu;
    SET_GPR_U32(ctx, 31, 0x214D14u);
    ctx->pc = 0x214D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214D0Cu;
    // 0x214d10: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x214D0Cu, 0x214D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D14u;
label_214d14:
    // 0x214d14: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x214d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x214d18: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x214D18u;
    {
        const bool branch_taken_0x214d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D18u;
        // 0x214d1c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d18) {
            ctx->pc = 0x214D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214d00;
        }
    }
    ctx->pc = 0x214D20u;
label_214d20:
    // 0x214d20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_214d24:
    // 0x214d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214d28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x214D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D2Cu;
        // 0x214d30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214D34u;
    // 0x214d34: 0x0  nop
    ctx->pc = 0x214d34u;
    // NOP
    // 0x214d38: 0x0  nop
    ctx->pc = 0x214d38u;
    // NOP
    // 0x214d3c: 0x0  nop
    ctx->pc = 0x214d3cu;
    // NOP
label_214d40:
    // 0x214d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x214d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x214d44: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214d48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x214d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x214d4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x214d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x214d50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x214d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214d54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214d58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214d5c: 0x8c517c04  lw          $s1, 0x7C04($v0)
    ctx->pc = 0x214d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x517C04u));
    // 0x214d60: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x214D60u;
    {
        const bool branch_taken_0x214d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D60u;
        // 0x214d64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d60) {
            ctx->pc = 0x214DA4u;
            goto label_214da4;
        }
    }
    ctx->pc = 0x214D68u;
    // 0x214d68: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214d6c: 0x84850020  lh          $a1, 0x20($a0)
    ctx->pc = 0x214d6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x214d70: 0x8c507c00  lw          $s0, 0x7C00($v0)
    ctx->pc = 0x214d70u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x517C00u));
    // 0x214d74: 0x3c120051  lui         $s2, 0x51
    ctx->pc = 0x214d74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)81 << 16));
    // 0x214d78: 0x84830022  lh          $v1, 0x22($a0)
    ctx->pc = 0x214d78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x214d7c: 0x26527c50  addiu       $s2, $s2, 0x7C50
    ctx->pc = 0x214d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 31824));
    // 0x214d80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x214d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214d84: 0xa7a5005c  sh          $a1, 0x5C($sp)
    ctx->pc = 0x214d84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 5));
    // 0x214d88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x214d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x214d8c: 0x8c427c50  lw          $v0, 0x7C50($v0)
    ctx->pc = 0x214d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C50u));
    // 0x214d90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x214D90u;
    {
        const bool branch_taken_0x214d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D90u;
        // 0x214d94: 0xa7a3005e  sh          $v1, 0x5E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d90) {
            ctx->pc = 0x214DACu;
            goto label_214dac;
        }
    }
    ctx->pc = 0x214D98u;
label_214d98:
    // 0x214d98: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x214D98u;
    {
        const bool branch_taken_0x214d98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d98) {
            ctx->pc = 0x214DA4u;
            goto label_214da4;
        }
    }
    ctx->pc = 0x214DA0u;
    // 0x214da0: 0x2413ff81  addiu       $s3, $zero, -0x7F
    ctx->pc = 0x214da0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_214da4:
    // 0x214da4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x214DA4u;
    {
        const bool branch_taken_0x214da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DA4u;
        // 0x214da8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214da4) {
            ctx->pc = 0x214E14u;
            goto label_214e14;
        }
    }
    ctx->pc = 0x214DACu;
label_214dac:
    // 0x214dac: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x214dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x214db0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x214DB0u;
    {
        const bool branch_taken_0x214db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214db0) {
            ctx->pc = 0x214DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214DB0u;
            // 0x214db4: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214E08u;
            goto label_214e08;
        }
    }
    ctx->pc = 0x214DB8u;
label_214db8:
    // 0x214db8: 0xc78080e0  lwc1        $f0, -0x7F20($gp)
    ctx->pc = 0x214db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x214dbc: 0x2486000c  addiu       $a2, $a0, 0xC
    ctx->pc = 0x214dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x214dc0: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x214dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x214dc4: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x214dc4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x214dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x214dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214dcc: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x214dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x214dd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x214dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214dd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x214dd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214dd8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x214dd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x214ddc: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x214ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x214de0: 0xc085264  jal         func_214990
    ctx->pc = 0x214DE0u;
    SET_GPR_U32(ctx, 31, 0x214DE8u);
    ctx->pc = 0x214DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214DE0u;
    // 0x214de4: 0x254ab930  addiu       $t2, $t2, -0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294949168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x214DE0u, 0x214DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DE8u;
label_214de8:
    // 0x214de8: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x214de8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x214dec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x214decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214df0: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x214df0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x214df4: 0xae5000c4  sw          $s0, 0xC4($s2)
    ctx->pc = 0x214df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 16));
    // 0x214df8: 0xae5100bc  sw          $s1, 0xBC($s2)
    ctx->pc = 0x214df8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 17));
    // 0x214dfc: 0xa64300b4  sh          $v1, 0xB4($s2)
    ctx->pc = 0x214dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 180), (uint16_t)GPR_U32(ctx, 3));
    // 0x214e00: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x214E00u;
    {
        const bool branch_taken_0x214e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E00u;
        // 0x214e04: 0xa64200b6  sh          $v0, 0xB6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 182), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e00) {
            ctx->pc = 0x214D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214d98;
        }
    }
    ctx->pc = 0x214E08u;
label_214e08:
    // 0x214e08: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x214e08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x214e0c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x214E0Cu;
    {
        const bool branch_taken_0x214e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E0Cu;
        // 0x214e10: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214e0c) {
            ctx->pc = 0x214DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214db8;
        }
    }
    ctx->pc = 0x214E14u;
label_214e14:
    // 0x214e14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x214e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214e18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x214e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x214e1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x214e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214e20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214e24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214e28: 0x3e00008  jr          $ra
    ctx->pc = 0x214E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214E28u;
        // 0x214e2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214E30u;
}
