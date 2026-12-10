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

// Function: sub_00247EE0
// Address: 0x247ee0 - 0x2481d0
void sub_00247EE0_0x247ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247EE0_0x247ee0");
#endif

    switch (ctx->pc) {
        case 0x247f80u: goto label_247f80;
        case 0x247fe0u: goto label_247fe0;
        case 0x248118u: goto label_248118;
        case 0x248180u: goto label_248180;
        case 0x24819cu: goto label_24819c;
        case 0x2481b8u: goto label_2481b8;
        case 0x2481c0u: goto label_2481c0;
        default: break;
    }

    ctx->pc = 0x247ee0u;

    // 0x247ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x247ee4: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x247ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x247ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247eec: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x247eecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x247ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x247ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x247ef4: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x247ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x247ef8: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x247ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247efc: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x247efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247f00: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x247f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x247f04: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247f08: 0x25084af0  addiu       $t0, $t0, 0x4AF0
    ctx->pc = 0x247f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 19184));
    // 0x247f0c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x247f0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247f10: 0x24e74aec  addiu       $a3, $a3, 0x4AEC
    ctx->pc = 0x247f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19180));
    // 0x247f14: 0x24c64af4  addiu       $a2, $a2, 0x4AF4
    ctx->pc = 0x247f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19188));
    // 0x247f18: 0x24a54b28  addiu       $a1, $a1, 0x4B28
    ctx->pc = 0x247f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19240));
    // 0x247f1c: 0x24634b2c  addiu       $v1, $v1, 0x4B2C
    ctx->pc = 0x247f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19244));
    // 0x247f20: 0x1224818  mult        $t1, $t1, $v0
    ctx->pc = 0x247f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x247f24: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x247f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x247f28: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x247f28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x247f2c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x247f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247f30: 0x71024018  mult1       $t0, $t0, $v0
    ctx->pc = 0x247f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x247f34: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x247f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x247f38: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x247f38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x247f3c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x247f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247f40: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x247f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x247f44: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x247f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x247f48: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x247f48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x247f4c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x247f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247f50: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x247f50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x247f54: 0x70c23018  mult1       $a2, $a2, $v0
    ctx->pc = 0x247f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x247f58: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x247f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x247f5c: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x247f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x247f60: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x247f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247f64: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x247f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x247f68: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x247f68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x247f6c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x247f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x247f70: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x247f70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x247f74: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x247f74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x247f78: 0x14a00081  bnez        $a1, . + 4 + (0x81 << 2)
    ctx->pc = 0x247F78u;
    {
        const bool branch_taken_0x247f78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x247F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F78u;
        // 0x247f7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247f78) {
            ctx->pc = 0x248180u;
            goto label_248180;
        }
    }
    ctx->pc = 0x247F80u;
label_247f80:
    // 0x247f80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x247f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x247f84: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x247f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247f88: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247f8c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247f90: 0x24634ae4  addiu       $v1, $v1, 0x4AE4
    ctx->pc = 0x247f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19172));
    // 0x247f94: 0x24424b34  addiu       $v0, $v0, 0x4B34
    ctx->pc = 0x247f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19252));
    // 0x247f98: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x247f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247f9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247fa0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x247fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x247fa4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x247fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x247fa8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x247fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x247fac: 0x70661818  mult1       $v1, $v1, $a2
    ctx->pc = 0x247facu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247fb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x247fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x247fb4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x247fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x247fb8: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x247fb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x247fbc: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x247FBCu;
    {
        const bool branch_taken_0x247fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247fbc) {
            ctx->pc = 0x247FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247FBCu;
            // 0x247fc0: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24819Cu;
            goto label_24819c;
        }
    }
    ctx->pc = 0x247FC4u;
    // 0x247fc4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x247fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x247fc8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247fcc: 0x24424b38  addiu       $v0, $v0, 0x4B38
    ctx->pc = 0x247fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19256));
    // 0x247fd0: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x247fd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x247fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x247fd8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x247fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x247fdc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x247fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_247fe0:
    // 0x247fe0: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x247fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247fe4: 0x3c0d0056  lui         $t5, 0x56
    ctx->pc = 0x247fe4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)86 << 16));
    // 0x247fe8: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x247fe8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x247fec: 0x3c0b0056  lui         $t3, 0x56
    ctx->pc = 0x247fecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)86 << 16));
    // 0x247ff0: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x247ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x247ff4: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x247ff4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x247ff8: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x247ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x247ffc: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x247ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x248000: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x248000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x248004: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248008: 0x25ad4b78  addiu       $t5, $t5, 0x4B78
    ctx->pc = 0x248008u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 19320));
    // 0x24800c: 0xc27018  mult        $t6, $a2, $v0
    ctx->pc = 0x24800cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x248010: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248014: 0x258c4b7c  addiu       $t4, $t4, 0x4B7C
    ctx->pc = 0x248014u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 19324));
    // 0x248018: 0x256b4b80  addiu       $t3, $t3, 0x4B80
    ctx->pc = 0x248018u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 19328));
    // 0x24801c: 0x254a4b84  addiu       $t2, $t2, 0x4B84
    ctx->pc = 0x24801cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 19332));
    // 0x248020: 0x25294b88  addiu       $t1, $t1, 0x4B88
    ctx->pc = 0x248020u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 19336));
    // 0x248024: 0x25084b8c  addiu       $t0, $t0, 0x4B8C
    ctx->pc = 0x248024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 19340));
    // 0x248028: 0x24e74b90  addiu       $a3, $a3, 0x4B90
    ctx->pc = 0x248028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19344));
    // 0x24802c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x24802cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x248030: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x248030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x248034: 0xada30000  sw          $v1, 0x0($t5)
    ctx->pc = 0x248034u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
    // 0x248038: 0x24a54b94  addiu       $a1, $a1, 0x4B94
    ctx->pc = 0x248038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19348));
    // 0x24803c: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x24803cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248040: 0x24844ba8  addiu       $a0, $a0, 0x4BA8
    ctx->pc = 0x248040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19368));
    // 0x248044: 0x24c64b24  addiu       $a2, $a2, 0x4B24
    ctx->pc = 0x248044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19236));
    // 0x248048: 0x71a26818  mult1       $t5, $t5, $v0
    ctx->pc = 0x248048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x24804c: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x24804cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x248050: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x248050u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x248054: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x248054u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248058: 0x1826018  mult        $t4, $t4, $v0
    ctx->pc = 0x248058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x24805c: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x24805cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x248060: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x248060u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x248064: 0x8e0b0008  lw          $t3, 0x8($s0)
    ctx->pc = 0x248064u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248068: 0x71625818  mult1       $t3, $t3, $v0
    ctx->pc = 0x248068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x24806c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x24806cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x248070: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x248070u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x248074: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x248074u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248078: 0x1425018  mult        $t2, $t2, $v0
    ctx->pc = 0x248078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x24807c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x24807cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x248080: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x248080u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x248084: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x248084u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248088: 0x8e0a006c  lw          $t2, 0x6C($s0)
    ctx->pc = 0x248088u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x24808c: 0x71224818  mult1       $t1, $t1, $v0
    ctx->pc = 0x24808cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x248090: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x248090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x248094: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x248094u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x248098: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x248098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24809c: 0x8e090070  lw          $t1, 0x70($s0)
    ctx->pc = 0x24809cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2480a0: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x2480a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2480a4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2480a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2480a8: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x2480a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x2480ac: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x2480acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2480b0: 0x8e080074  lw          $t0, 0x74($s0)
    ctx->pc = 0x2480b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x2480b4: 0x70e23818  mult1       $a3, $a3, $v0
    ctx->pc = 0x2480b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2480b8: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2480b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2480bc: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x2480bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x2480c0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2480c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2480c4: 0x8e070088  lw          $a3, 0x88($s0)
    ctx->pc = 0x2480c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2480c8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x2480c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2480cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2480ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2480d0: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x2480d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x2480d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2480d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2480d8: 0x70823818  mult1       $a3, $a0, $v0
    ctx->pc = 0x2480d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2480dc: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x2480dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2480e0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2480e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2480e4: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2480E4u;
    {
        const bool branch_taken_0x2480e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2480e4) {
            ctx->pc = 0x248118u;
            goto label_248118;
        }
    }
    ctx->pc = 0x2480ECu;
    // 0x2480ec: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2480ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2480f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2480f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2480f4: 0x24634ae8  addiu       $v1, $v1, 0x4AE8
    ctx->pc = 0x2480f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19176));
    // 0x2480f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2480f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2480fc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2480fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x248100: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x248100u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x248104: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x248104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248108: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x248108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x24810c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x24810cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x248110: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x248110u;
    {
        const bool branch_taken_0x248110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248110u;
        // 0x248114: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248110) {
            ctx->pc = 0x24813Cu;
            goto label_24813c;
        }
    }
    ctx->pc = 0x248118u;
label_248118:
    // 0x248118: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24811c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24811cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248120: 0x24634ae8  addiu       $v1, $v1, 0x4AE8
    ctx->pc = 0x248120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19176));
    // 0x248124: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x248124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x248128: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x248128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x24812c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x24812cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248130: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x248130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x248134: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x248134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x248138: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x248138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_24813c:
    // 0x24813c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x24813cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248140: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x248140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x248144: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x248144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x248148: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24814c: 0x8e07008c  lw          $a3, 0x8C($s0)
    ctx->pc = 0x24814cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x248150: 0x24844bac  addiu       $a0, $a0, 0x4BAC
    ctx->pc = 0x248150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19372));
    // 0x248154: 0x24634bb0  addiu       $v1, $v1, 0x4BB0
    ctx->pc = 0x248154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19376));
    // 0x248158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24815c: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x24815cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x248160: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x248160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x248164: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x248164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x248168: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x248168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24816c: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x24816cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x248170: 0x70862018  mult1       $a0, $a0, $a2
    ctx->pc = 0x248170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x248174: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x248174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248178: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x248178u;
    {
        const bool branch_taken_0x248178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248178u;
        // 0x24817c: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248178) {
            ctx->pc = 0x2481C0u;
            goto label_2481c0;
        }
    }
    ctx->pc = 0x248180u;
label_248180:
    // 0x248180: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x248180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x248184: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248188: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x248188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x24818c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x24818cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x248190: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x248190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x248194: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x248194u;
    {
        const bool branch_taken_0x248194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248194u;
        // 0x248198: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248194) {
            ctx->pc = 0x247F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247f80;
        }
    }
    ctx->pc = 0x24819Cu;
label_24819c:
    // 0x24819c: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x24819cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2481a0: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x2481a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x2481a4: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x2481a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x2481a8: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x2481a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2481ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2481acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2481b0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2481B0u;
    SET_GPR_U32(ctx, 31, 0x2481B8u);
    ctx->pc = 0x2481B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481B0u;
    // 0x2481b4: 0x24440058  addiu       $a0, $v0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2481B0u, 0x2481B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481B8u;
label_2481b8:
    // 0x2481b8: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x2481B8u;
    {
        const bool branch_taken_0x2481b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481B8u;
        // 0x2481bc: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2481b8) {
            ctx->pc = 0x247FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247fe0;
        }
    }
    ctx->pc = 0x2481C0u;
label_2481c0:
    // 0x2481c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2481c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2481c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2481c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2481c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2481C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2481CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481C8u;
        // 0x2481cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2481C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2481D0u;
}
